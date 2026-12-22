import pefile, sys, os
for path in sys.argv[1:]:
    print("="*80)
    print(path, os.path.getsize(path))
    pe = pefile.PE(path, fast_load=False)
    print("Machine", hex(pe.FILE_HEADER.Machine), "Timestamp", pe.FILE_HEADER.TimeDateStamp, "Characteristics", hex(pe.FILE_HEADER.Characteristics))
    print("ImageBase", hex(pe.OPTIONAL_HEADER.ImageBase), "Entry", hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint), "SizeOfImage", hex(pe.OPTIONAL_HEADER.SizeOfImage), "Subsystem", pe.OPTIONAL_HEADER.Subsystem)
    print("DllCharacteristics", hex(pe.OPTIONAL_HEADER.DllCharacteristics))
    for s in pe.sections:
        print("  SEC", s.Name.rstrip(b'\0').decode('latin1'), "VA", hex(s.VirtualAddress), "VS", hex(s.Misc_VirtualSize), "RAW", hex(s.PointerToRawData), hex(s.SizeOfRawData), "chars", hex(s.Characteristics), "entropy", round(s.get_entropy(),2))
    if hasattr(pe, 'DIRECTORY_ENTRY_EXPORT'):
        print("  EXPORTS:")
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            print("   ", e.ordinal, e.name, hex(e.address))
    if hasattr(pe, 'DIRECTORY_ENTRY_IMPORT'):
        print("  IMPORTS:")
        for entry in pe.DIRECTORY_ENTRY_IMPORT:
            names = [ (imp.name.decode() if imp.name else f"ord{imp.ordinal}") for imp in entry.imports]
            print("   ", entry.dll.decode(), len(names), names[:25])
    if hasattr(pe, 'DIRECTORY_ENTRY_DELAY_IMPORT'):
        print("  DELAY IMPORTS:")
        for entry in pe.DIRECTORY_ENTRY_DELAY_IMPORT:
            names = [ (imp.name.decode() if imp.name else f"ord{imp.ordinal}") for imp in entry.imports]
            print("   ", entry.dll.decode(), len(names), names[:25])
    if hasattr(pe, 'FileInfo'):
        for fi in pe.FileInfo:
            for entry in fi:
                if hasattr(entry, 'StringTable'):
                    for st in entry.StringTable:
                        for k,v in st.entries.items():
                            print("  VER", k.decode(errors='replace'), "=", v.decode(errors='replace'))
    if hasattr(pe, 'DIRECTORY_ENTRY_RESOURCE'):
        print("  RESOURCES:")
        def walk(depth, res, prefix=""):
            for e in res:
                name = str(e.name) if e.name else str(e.struct.Id)
                if hasattr(e, 'directory'):
                    walk(depth+1, e.directory.entries, prefix+name+"/")
                else:
                    d = e.data.struct
                    print("   ", prefix+name, hex(d.OffsetToData), d.Size)
        walk(0, pe.DIRECTORY_ENTRY_RESOURCE.entries)
    print("  TLS:", hasattr(pe, 'DIRECTORY_ENTRY_TLS'))
    if hasattr(pe, 'DIRECTORY_ENTRY_TLS'):
        tls = pe.DIRECTORY_ENTRY_TLS.struct
        print("   callbacks", hex(tls.AddressOfCallBacks))
        if tls.AddressOfCallBacks:
            arr = pe.get_data(tls.AddressOfCallBacks - pe.OPTIONAL_HEADER.ImageBase, 64)
            import struct
            print("   callbacks:", [hex(x) for x in struct.unpack('<16I', arr[:64]) if x])
