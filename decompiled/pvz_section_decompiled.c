// ===== FUNC 00794100 FUN_00794100 =====

/* WARNING: Removing unreachable block (ram,0x0079416b) */
/* WARNING: Removing unreachable block (ram,0x00794150) */
/* WARNING: Removing unreachable block (ram,0x00794186) */
/* WARNING: Removing unreachable block (ram,0x00794135) */

void FUN_00794100(void)

{
  undefined4 unaff_ESI;
  
  SetWindowTextA(*(HWND *)(DAT_006a9ec0 + 0x350),
                 "PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155");
  FUN_00538020(unaff_ESI);
  return;
}



// ===== FUNC 007949DC FUN_007949dc =====

void FUN_007949dc(void)

{
  int unaff_EBP;
  
  if ((*(int *)(unaff_EBP + 0x24) == 8) || (*(int *)(unaff_EBP + 0x24) == 0xd)) {
    FUN_005af400();
  }
  FUN_00798bb0();
  return;
}



// ===== FUNC 00794AAB thunk_FUN_004672aa =====

void thunk_FUN_004672aa(void)

{
  FUN_004672aa();
  return;
}



// ===== FUNC 00794AC2 FUN_00794ac2 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00794ac2(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  float10 fVar4;
  
  unaff_EDI[0x31] = 3;
  unaff_EDI[0x34] = 0x6a4;
  unaff_EDI[0x10] = 6;
  *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
  unaff_EDI[0x36] = 1;
  unaff_EDI[0x37] = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar4 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 00794B0B FUN_00794b0b =====

void FUN_00794b0b(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x24) == 0xd) {
    *(undefined4 *)(unaff_EBX + 0x40) = 4000;
    *(undefined4 *)(unaff_EBX + 0x40) = 0x1964;
    FUN_0045dc59();
    return;
  }
  FUN_007993f3();
  return;
}



// ===== FUNC 00794B18 thunk_FUN_0045dc59 =====

void thunk_FUN_0045dc59(void)

{
  FUN_0045dc59();
  return;
}



// ===== FUNC 00794B4F FUN_00794b4f =====

void __fastcall FUN_00794b4f(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  if ((param_1 == 0x19) || (param_1 == 0x16)) {
    Plant__UpdateTorchwood();
  }
  else if (param_1 == 4) {
    Plant__UpdatePotato();
  }
  else if ((param_1 == 0x15) || (param_1 == 0x2e)) {
    Plant__UpdateSpikeweed();
  }
  else if (param_1 == 0x13) {
    Plant__UpdateTanglekelp(unaff_EDI);
  }
  else if (param_1 == 0xd) {
    Plant__UpdateScaredyShroom(unaff_EDI);
  }
  if (*(int *)(unaff_EDI + 0x48) == 1) {
    Plant__UpdateShooter();
  }
  if ((0 < *(int *)(unaff_EDI + 0x50)) &&
     (iVar1 = *(int *)(unaff_EDI + 0x50) + -1, *(int *)(unaff_EDI + 0x50) = iVar1, iVar1 == 0)) {
    Plant__DoSpecial(unaff_EDI);
  }
  return;
}



// ===== FUNC 00794B66 FUN_00794b66 =====

void FUN_00794b66(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_cone",unaff_EBX);
  }
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
  }
  unaff_EDI[0x31] = 1;
  unaff_EDI[0x34] = 0x172;
  thunk_FUN_006518e1();
  return;
}



// ===== FUNC 00794BF6 FUN_00794bf6 =====

void FUN_00794bf6(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x24) == 0x19) {
    uVar1 = 0x50;
  }
  else {
    if (*(int *)(in_EAX + 0x24) != 0x17) {
      FUN_00651d8b();
      return;
    }
    uVar1 = 0x19;
  }
  Zombie__TakeDamage(uVar1);
  FUN_007d0422();
  return;
}



// ===== FUNC 00795E00 FUN_00795e00 =====

void __fastcall FUN_00795e00(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_EBP;
  
  if ((param_1 == 0xd) || (param_1 == 9)) {
    iVar2 = Projectile__FindCollisionTargetPlant(unaff_EBP);
    if (iVar2 != 0) {
      FUN_00797a78();
      return;
    }
  }
  else {
    iVar2 = Projectile__FindCollisionTarget(unaff_EBP);
    if ((iVar2 != 0) &&
       ((*(char *)(iVar2 + 0xbe) == '\0' || (cVar1 = Projectile__CantHitHighGround(), cVar1 == '\0')
        ))) {
      Projectile__DoImpact();
      return;
    }
  }
  return;
}



// ===== FUNC 00795E18 FUN_00795e18 =====

void FUN_00795e18(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x5c) = 0xd;
  if (DAT_00740000 == 1) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 9;
    DAT_00740000 = 0;
  }
  FUN_0052798f();
  return;
}



// ===== FUNC 00795E3E FUN_00795e3e =====

void FUN_00795e3e(void)

{
  FUN_0079e29d();
  return;
}



// ===== FUNC 00796000 FUN_00796000 =====

void FUN_00796000(void)

{
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBX + 0xbc) = unaff_EDI;
  FUN_007e20ef();
  return;
}



// ===== FUNC 0079600C FUN_0079600c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079600c(int param_1,size_t param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_EAX;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  int *unaff_EBX;
  int *piVar6;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  undefined1 uVar8;
  char cVar9;
  char cVar10;
  float10 fVar11;
  undefined8 uVar12;
  void *unaff_retaddr;
  undefined1 auStack_a [10];
  
  if (unaff_EBX[9] == 0x2d) {
    DAT_00700000 = unaff_EBX[7];
    DAT_00700004 = 5;
    DAT_00700008 = 0;
    DAT_00700010 = 1;
    DAT_00700014 = unaff_EBX[2];
    DAT_00700018 = 1;
    FUN_007d0000();
    DAT_00700020 = 0x58;
    _DAT_00700024 = unaff_EBX[3];
    _DAT_00700028 = unaff_EBX[2];
    FUN_007d01a0();
    DAT_00700020 = 0x46;
    _DAT_00700024 = unaff_EBX[3];
    _DAT_00700028 = unaff_EBX[2];
    FUN_007d01a0();
    DAT_00700020 = 0x1d;
    _DAT_00700024 = unaff_EBX[3];
    _DAT_00700028 = unaff_EBX[2];
    FUN_007d01a0();
    uVar12 = FUN_007d00b0();
    uVar5 = extraout_ECX;
    piVar6 = unaff_EBX;
    iVar2 = unaff_EBP;
    iVar4 = unaff_ESI;
    iVar7 = unaff_EDI;
    do {
      cVar1 = *(char *)(iVar4 + 0xec);
      cVar10 = SBORROW1(cVar1,'\x01');
      cVar9 = (char)(cVar1 + -1) < '\0';
      uVar8 = cVar1 == '\x01';
      if (!(bool)uVar8) {
        cVar1 = *(char *)(iVar4 + 0xb8);
        cVar10 = SBORROW1(cVar1,'\x01');
        cVar9 = (char)(cVar1 + -1) < '\0';
        uVar8 = cVar1 == '\x01';
        if (!(bool)uVar8) {
          DAT_00700020 = 0x47;
          _DAT_00700024 = *(int *)(iVar4 + 0xc);
          _DAT_00700028 = *(int *)(iVar4 + 8);
          FUN_007d01a0(iVar7,iVar4,iVar2,auStack_a + -0x16,piVar6,(int)((ulonglong)uVar12 >> 0x20),
                       uVar5,(int)uVar12);
        }
      }
      uVar12 = FUN_007d00d0();
      uVar5 = extraout_ECX_00;
    } while (!(bool)uVar8 && cVar10 == cVar9);
    FUN_00404450("[DIO]");
    iVar2 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x140);
    MessageWidget__SetLabel();
    *(undefined4 *)(iVar2 + 0x88) = 700;
    *(undefined4 *)(iVar2 + 0x8c) = 1;
  }
  unaff_EBX[4] = in_EAX;
  unaff_EBX[5] = in_EAX;
  _memset(unaff_retaddr,param_1,param_2);
  *(undefined1 *)((int)unaff_EBX + 0x143) = 0;
  unaff_EBX[0x4c] = unaff_EDI;
  unaff_EBX[0x4d] = unaff_EDI;
  unaff_EBX[0x4f] = -1;
  unaff_EBX[0x17] = *(int *)(&DAT_0069f2cc + unaff_ESI * 0x24);
  unaff_EBX[0x12] = *(int *)(&DAT_0069f2c8 + unaff_ESI * 0x24);
  iVar2 = Plant__CalcRenderOrder();
  unaff_EBX[8] = iVar2;
  if ((&DAT_0069f2b8)[unaff_ESI * 9] != -1) {
    PlantDrawHeightOffset();
    unaff_EBX = *(int **)(unaff_EBP + 8);
    unaff_EDI = LawnApp__AddReanimation();
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
    fVar11 = (float10)FUN_005af410();
    *(float *)(unaff_EDI + 8) = (float)(fVar11 + (float10)_DAT_00679358);
    cVar1 = Reanimation__TrackExists();
    if (cVar1 != '\0') {
      Reanimation__SetFramesForLayer();
    }
    iVar2 = *unaff_EBX;
    if ((*(int *)(iVar2 + 0x768) != 0) &&
       ((((iVar4 = *(int *)(iVar2 + 0x7f8), iVar4 == 0x11 || (iVar4 == 0x21)) ||
         ((iVar4 == 0 && (*(int *)(*(int *)(iVar2 + 0x82c) + 0x24) == 5)))) &&
        (cVar1 = Reanimation__TrackExists(), cVar1 != '\0')))) {
      Reanimation__SetFramesForLayer();
      iVar2 = unaff_EBX[9];
      if (((iVar2 == 3) || (iVar2 == 0x31)) || (iVar2 == 0x32)) {
        fVar11 = (float10)RandRangeFloat();
        *(float *)(unaff_EDI + 8) = (float)fVar11;
      }
    }
    *(undefined1 *)(unaff_EDI + 100) = 1;
    unaff_EBX[0x25] = *(int *)(unaff_EDI + 0x9c);
    iVar2 = FUN_005af400();
    unaff_EBX[0x2c] = iVar2 + 400;
  }
  iVar2 = unaff_EBX[9];
  if (((((iVar2 == 8) || (iVar2 == 0x18)) ||
       (((iVar2 == 0xc || ((iVar2 == 0xe || (iVar2 == 0x1f)))) || (iVar2 == 0xd)))) ||
      (iVar2 == 0x2a)) &&
     (((((unaff_EBX[1] != 0 && (iVar2 = *(int *)(unaff_EBX[1] + 0x554c), iVar2 != 1)) &&
        (iVar2 != 3)) && ((iVar2 != 5 && (iVar2 != 6)))) && (iVar2 != 8)))) {
    Plant__SetSleeping();
  }
  if (unaff_EBX[0x17] < 1) {
    unaff_EBX[0x16] = 0;
  }
  else {
    iVar2 = unaff_EBX[9];
    if (((iVar2 == 1) || (iVar2 == 0x29)) || (iVar2 == 9)) {
      iVar2 = FUN_005af400();
      unaff_EBX[0x16] = iVar2 + 300;
    }
    else {
      iVar2 = FUN_005af400();
      unaff_EBX[0x16] = iVar2;
    }
  }
  iVar2 = *(int *)(unaff_EBP + 0xc);
  if (iVar2 == 0x1b) {
    unaff_EBX[0x14] = 0x32;
    if ((((char)unaff_EBX[0x51] == '\0') || (*(int *)(*unaff_EBX + 0x7f8) == 0x2b)) ||
       (*(int *)(*unaff_EBX + 0x7f8) == 0x32)) {
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 8) = _DAT_00679678;
    }
    else {
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 8) = _DAT_00679508;
      *(undefined4 *)(unaff_EDI + 0x10) = 3;
    }
    goto LAB_0045e736;
  }
  if (((iVar2 == 0) || (iVar2 == 5)) || ((iVar2 == 7 || ((iVar2 == 0x34 || (iVar2 == 0x28)))))) {
    if (unaff_EDI == 0) goto LAB_0045e736;
    fVar11 = (float10)FUN_005af410();
    *(float *)(unaff_EDI + 8) = (float)(fVar11 + (float10)_DAT_00679360);
    iVar2 = LawnApp__AddReanimation();
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
    Reanimation__SetFramesForLayer();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar2 + 0x9c);
    cVar1 = Reanimation__TrackExists();
    if ((cVar1 != '\0') || (cVar1 = Reanimation__TrackExists(), cVar1 != '\0')) {
      Reanimation__AttachToAnotherReanimation();
    }
LAB_0045e733:
    unaff_EBX = *(int **)(unaff_EBP + 8);
  }
  else {
    if (iVar2 == 0x1c) {
      fVar11 = (float10)RandRangeFloat();
      *(float *)(unaff_EDI + 8) = (float)fVar11;
      iVar2 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar2 + 0x9c);
      iVar2 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      unaff_EBX = *(int **)(unaff_EBP + 8);
      unaff_EBX[0x27] = *(int *)(iVar2 + 0x9c);
      goto LAB_0045e736;
    }
    if (iVar2 == 0x12) {
      fVar11 = (float10)RandRangeFloat();
      *(float *)(unaff_EDI + 8) = (float)fVar11;
      iVar2 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar2 + 0x9c);
      iVar2 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
      iVar2 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      unaff_EBX = *(int **)(unaff_EBP + 8);
      unaff_EBX[0x28] = *(int *)(iVar2 + 0x9c);
      goto LAB_0045e736;
    }
    if (iVar2 == 3) {
      unaff_EBX[0x10] = 8000;
      FUN_0045e220();
      return;
    }
    if (iVar2 == 0x31) {
      unaff_EBX[0x10] = 12000;
      iVar2 = FUN_005af400();
      unaff_EBX[0x2c] = iVar2 + 1000;
      puVar3 = (undefined4 *)FUN_005643d0();
      *(undefined4 *)(unaff_EDI + 0x48) = *puVar3;
      *(undefined4 *)(unaff_EDI + 0x4c) = puVar3[1];
      *(undefined4 *)(unaff_EDI + 0x50) = puVar3[2];
      *(undefined4 *)(unaff_EDI + 0x54) = puVar3[3];
      goto LAB_0045e736;
    }
    if (iVar2 == 0x32) {
      FUN_007a147c();
      return;
    }
    if (iVar2 == 0x17) {
      unaff_EBX[0x10] = 12000;
      unaff_EBX[5] = 0x50;
      iVar2 = FUN_005af400();
      unaff_EBX[0x2c] = iVar2 + 1000;
      goto LAB_0045e736;
    }
    if (iVar2 == 0x24) {
      unaff_EBX[0x10] = 900;
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
        iVar4 = 0;
        do {
          *(undefined1 *)(iVar4 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0x60;
        } while (iVar2 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
      }
      goto LAB_0045e736;
    }
    if (iVar2 == 0x2d) {
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
        iVar4 = 0;
        do {
          *(undefined1 *)(iVar4 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0x60;
        } while (iVar2 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
      }
      goto LAB_0045e736;
    }
    if (iVar2 != 2) {
      if (iVar2 == 0x30) {
        fVar11 = (float10)RandRangeFloat();
        *(float *)(unaff_EDI + 8) = (float)fVar11;
        unaff_EBX[0x15] = 200;
        goto LAB_0045e736;
      }
      if (iVar2 != 0x14) {
        if (iVar2 == 4) {
          *(undefined4 *)(unaff_EDI + 8) = _DAT_00679388;
          cVar1 = Plant__IsInPlay();
          if (cVar1 == '\0') {
            Reanimation__SetFramesForLayer();
            unaff_EBX[0xf] = 0x10;
          }
          else {
            Reanimation__AssignRenderGroupToTrack();
            unaff_EBX = *(int **)(unaff_EBP + 8);
            unaff_EBX[0x15] = 500;
          }
          goto LAB_0045e736;
        }
        if (iVar2 == 0xb) {
          cVar1 = Plant__IsInPlay();
          if (cVar1 != '\0') {
            Reanimation__SetFramesForLayer();
            *(undefined4 *)(unaff_EDI + 0x10) = 3;
            unaff_EBX[0xf] = 8;
            LawnApp__PlayFoley();
          }
          goto LAB_0045e736;
        }
        if (iVar2 == 9) {
          *(undefined4 *)(unaff_EDI + 0x20) = 6;
          cVar1 = Plant__IsInPlay();
          if (cVar1 == '\0') {
            Reanimation__SetFramesForLayer();
            unaff_EBX[0xf] = 0x17;
            unaff_EBX[0x15] = 12000;
          }
          else {
            iVar2 = FUN_005af400();
            unaff_EBX[2] = unaff_EBX[2] + iVar2 + -5;
            iVar2 = FUN_005af400();
            unaff_EBX[3] = unaff_EBX[3] + iVar2 + -5;
            unaff_EBX[0xf] = 0x17;
            unaff_EBX[0x15] = (int)&DAT_00002710;
          }
          goto LAB_0045e736;
        }
        if ((iVar2 == 8) || (iVar2 == 0x18)) {
          cVar1 = Plant__IsInPlay();
          if (cVar1 != '\0') {
            iVar2 = FUN_005af400();
            unaff_EBX[2] = unaff_EBX[2] + iVar2 + -5;
            iVar2 = FUN_005af400();
            unaff_EBX[3] = unaff_EBX[3] + iVar2 + -3;
          }
          goto LAB_0045e736;
        }
        if (iVar2 != 0x1e) {
          if (iVar2 == 6) {
            unaff_EBX[0xf] = 1;
          }
          else if (iVar2 == 0x19) {
            unaff_EBX[0x15] = 0x32;
            if (((char)unaff_EBX[0x51] == '\0') || (*(int *)(*unaff_EBX + 0x7f8) != 0x2b)) {
              Plant__AddAttachedParticle();
            }
            cVar1 = Plant__IsInPlay();
            if (cVar1 != '\0') {
              (**(code **)(*(int *)*unaff_EBX + 0xd8))();
            }
          }
          else if (iVar2 != 0x16) {
            if (iVar2 == 0x26) {
              fVar11 = (float10)RandRangeFloat();
              *(float *)(unaff_EDI + 8) = (float)fVar11;
            }
            else if (iVar2 == 0x1a) {
              unaff_EBX[0xf] = 0x1e;
            }
            else if (iVar2 == 0x23) {
              unaff_EBX[0x14] = 0x1e;
            }
            else if (iVar2 == 0xd) {
              unaff_EBX[0xf] = 1;
            }
            else if (iVar2 == 0x2f) {
              cVar1 = Plant__IsInPlay();
              if (cVar1 != '\0') {
                unaff_EBX[0xf] = 0x23;
                unaff_EBX[0x15] = 500;
                Reanimation__SetFramesForLayer();
              }
            }
            else if (iVar2 == 0x22) {
              Reanimation__AssignRenderGroupToPrefix();
            }
            else if (iVar2 == 0x1f) {
              iVar2 = 0;
              if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
                iVar4 = 0;
                do {
                  *(undefined1 *)(iVar4 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
                  iVar2 = iVar2 + 1;
                  iVar4 = iVar4 + 0x60;
                } while (iVar2 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
              }
            }
            else if (iVar2 == 0x2e) {
              unaff_EBX[0x10] = 800;
            }
            else if (iVar2 != 0x33) {
              if (iVar2 == 0x21) {
                cVar1 = Plant__IsInPlay();
                if (cVar1 != '\0') {
                  unaff_EBX[0xf] = 0x2f;
                  unaff_EBX[0x15] = 100;
                }
              }
              else if (iVar2 == 0x10) {
                cVar1 = Plant__IsInPlay();
                if (cVar1 != '\0') {
                  unaff_EBX[0xf] = 0x30;
                  unaff_EBX[0x15] = 100;
                }
              }
              else if ((iVar2 == 0x13) && (iVar2 = 0, 0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)))
              {
                iVar4 = 0;
                do {
                  *(undefined1 *)(iVar4 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
                  iVar2 = iVar2 + 1;
                  iVar4 = iVar4 + 0x60;
                } while (iVar2 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
              }
            }
          }
          goto LAB_0045e736;
        }
        unaff_EBX[0x10] = 25000;
        unaff_EBX[4] = 0x78;
        Reanimation__AssignRenderGroupToTrack();
        goto LAB_0045e733;
      }
    }
    cVar1 = Plant__IsInPlay();
    if (cVar1 != '\0') {
      unaff_EBX[0x14] = 0x46;
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 0x10) = 3;
      LawnApp__PlayFoley();
    }
  }
LAB_0045e736:
  if ((*(int *)(*unaff_EBX + 0x7f8) == 0x27) &&
     (((iVar2 = unaff_EBX[9], iVar2 == 3 || (iVar2 == 1)) || (iVar2 == 0x26)))) {
    unaff_EBX[0x10] = unaff_EBX[0x10] * 2;
  }
  unaff_EBX[0x11] = unaff_EBX[0x10];
  if ((unaff_EBX[9] != 0x21) && ((char)unaff_EBX[0x51] != '\0')) {
    piVar6 = *(int **)(unaff_EBP + 8);
    iVar2 = Board__GetFlowerPotAt();
    if (iVar2 != 0) {
      *(undefined4 *)
       (**(int **)(*(int *)(*piVar6 + 0x820) + 8) + 8 + (*(uint *)(iVar2 + 0x94) & 0xffff) * 0xa0) =
           0;
    }
  }
  return;
}



// ===== FUNC 007961F0 FUN_007961f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007961f0(void)

{
  float fVar1;
  char cVar2;
  char in_AL;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (0 < *(int *)(unaff_ESI + 0x148)) {
    *(int *)(unaff_ESI + 0x148) = *(int *)(unaff_ESI + 0x148) + -1;
    Zombie__ApplyAnimRate(0);
    return;
  }
  if (*(char *)(unaff_ESI + 0x51) != in_AL) {
    FUN_0052f105();
    return;
  }
  cVar2 = Zombie__ZombieNotWalking();
  if ((((cVar2 != '\0') || (iVar3 = Zombie__GetBobsledPosition(), iVar3 != -1)) ||
      (*(int *)(unaff_ESI + 0x24) == 0x16)) || ((unaff_EDI == 0x35 || (unaff_EDI == 0x3b)))) {
    Zombie__ApplyAnimRate(*(undefined4 *)(unaff_ESI + 0x124));
    return;
  }
  cVar2 = Reanimation__TrackExists("_ground");
  if (cVar2 != '\0') {
    iVar3 = Reanimation__FindTrackIndex("_ground");
    iVar3 = *(int *)(**(int **)(unaff_EBX + 0xc) + iVar3 * 0xc + 4);
    fVar1 = *(float *)((*(int *)(unaff_EBX + 0x1c) + *(int *)(unaff_EBX + 0x18)) * 0x2c + -0x2c +
                      iVar3) - *(float *)(*(int *)(unaff_EBX + 0x18) * 0x2c + iVar3);
    if (_DAT_006794b0 <= fVar1) {
      Zombie__ApplyAnimRate
                ((((float)*(int *)(unaff_EBX + 0x1c) / fVar1) * *(float *)(unaff_ESI + 0x34) *
                 (float)_DAT_00679550) / *(float *)(unaff_ESI + 0x11c));
      return;
    }
  }
  return;
}



// ===== FUNC 00796225 FUN_00796225 =====

void FUN_00796225(void)

{
  int in_EAX;
  undefined1 unaff_BL;
  int unaff_ESI;
  
  *(undefined1 *)(in_EAX + 0x54e0) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54de) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54d5) = unaff_BL;
  thunk_FUN_00425d1d();
  return;
}



// ===== FUNC 00796250 FUN_00796250 =====

void FUN_00796250(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  char cVar4;
  char cVar5;
  
  Plant__UpdateShooting();
  if (*(int *)(unaff_EDI + 0x24) != 0x2d) {
    thunk_FUN_0079884f();
    return;
  }
  *(int *)(unaff_EDI + 0x54) = *(int *)(unaff_EDI + 0x54) + 1;
  if (*(int *)(unaff_EDI + 0x54) == 600) {
    *(undefined1 *)(unaff_EDI + 0x141) = 1;
    thunk_FUN_0079884f();
    return;
  }
  FUN_007d00b0();
  do {
    cVar1 = *(char *)(unaff_ESI + 0xb8);
    cVar5 = SBORROW1(cVar1,'\x01');
    cVar4 = (char)(cVar1 + -1) < '\0';
    bVar3 = cVar1 == '\x01';
    if (!bVar3) {
      *(undefined4 *)(unaff_ESI + 0x148) = 1;
    }
    FUN_007d00d0();
  } while (!bVar3 && cVar5 == cVar4);
  cVar1 = LawnApp__IsWallnutBowlingLevel();
  if (cVar1 != '\0') {
    Plant__UpdateBowling();
    return;
  }
  iVar2 = *(int *)(unaff_EDI + 0x24);
  if (iVar2 == 0x11) {
    Plant__UpdateSquash(unaff_EDI);
  }
  else if (iVar2 == 0xf) {
    Plant__UpdateDoomShroom();
  }
  else if (iVar2 == 0xe) {
    if ((*(char *)(unaff_EDI + 0x143) == '\0') && (*(int *)(unaff_EDI + 0x3c) != 2)) {
      *(undefined4 *)(unaff_EDI + 0x3c) = 2;
      *(undefined4 *)(unaff_EDI + 0x50) = 0x32;
    }
  }
  else if (iVar2 == 6) {
    Plant__UpdateChomper();
  }
  else if (iVar2 == 0x1b) {
    Plant__UpdateBlover();
  }
  else {
    if (iVar2 == 0x21) {
      bVar3 = *(int *)(unaff_EDI + 0x3c) == 0x2f;
    }
    else {
      if (iVar2 != 0x10) {
        if (iVar2 == 0x30) {
          Plant__UpdateImitater();
        }
        else if (iVar2 == 0x23) {
          Plant__UpdateCoffeeBean();
        }
        else if (iVar2 == 0x25) {
          Plant__UpdateUmbrella();
        }
        else if (iVar2 == 0x2f) {
          Plant__UpdateCobCannon();
        }
        else if (iVar2 == 0x1a) {
          Plant__UpdateCactus();
        }
        else if (iVar2 == 0x1f) {
          Plant__UpdateMagnetShroom(unaff_EDI);
        }
        else if (iVar2 == 0x2d) {
          Plant__UpdateGoldMagnetShroom();
        }
        else if (iVar2 == 9) {
          Plant__UpdateSunShroom();
        }
        else {
          cVar1 = Plant__MakesSun();
          if ((cVar1 == '\0') && (extraout_ECX != 0x26)) {
            if (extraout_ECX != 0xb) {
              FUN_00794b4f();
              return;
            }
            Plant__UpdateGraveBuster(unaff_EDI);
          }
          else {
            Plant__UpdateProductionPlant();
          }
        }
        goto LAB_004633ee;
      }
      bVar3 = *(int *)(unaff_EDI + 0x3c) == 0x30;
    }
    if ((bVar3) && (*(int *)(unaff_EDI + 0x54) == 0)) {
      *(undefined4 *)(unaff_EDI + 0x3c) = 0;
    }
  }
LAB_004633ee:
  if (*(int *)(unaff_EDI + 0x48) == 1) {
    Plant__UpdateShooter();
  }
  if ((0 < *(int *)(unaff_EDI + 0x50)) &&
     (iVar2 = *(int *)(unaff_EDI + 0x50) + -1, *(int *)(unaff_EDI + 0x50) = iVar2, iVar2 == 0)) {
    Plant__DoSpecial(unaff_EDI);
  }
  return;
}



// ===== FUNC 00796320 FUN_00796320 =====

void __fastcall FUN_00796320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x148) != 1) {
    *(int *)(unaff_ESI + 0x68) = param_1 + -1;
  }
  if (*(int *)(unaff_EBX + 0x7fc) == 4) {
    if (0x5dc < *(int *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x15c) + 8)) {
      Zombie__UpdateZombieChimney();
      Zombie__UpdateZombieWalking();
    }
  }
  else if ((*(int *)(unaff_ESI + 0x6c) != -2) && (*(int *)(unaff_ESI + 0x6c) != -3)) {
    Zombie__UpdatePlaying();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x14) {
    Zombie__UpdateZombieBungee();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x12) {
    Zombie__UpdateZombiePogo();
  }
  Zombie__Animate();
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar1 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar1, iVar1 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar2 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  uVar2 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar2;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 0079633E FUN_0079633e =====

void FUN_0079633e(void)

{
  int iVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x10c) != 1) {
    *(undefined4 *)(in_EAX + 0x10c) = 1;
    Board__AddPlant(*(undefined4 *)(*(int *)(*(int *)(DAT_006a9f38 + 0x768) + 0xac) + 4),
                    *(undefined4 *)(in_EAX + 0x28),2,0xffffffff);
  }
  if (((*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0x9c) == *(int *)(in_EAX + 0x28))
      && (*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0x8c) ==
          *(int *)(in_EAX + 0x1c))) && (*(int *)(in_EAX + 0x24) == 4)) {
    *(undefined4 *)(in_EAX + 0x54) = 0;
    iVar1 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
    *(undefined4 *)(iVar1 + 0x8c) = 0x99;
    *(undefined4 *)(iVar1 + 0x9c) = 0x99;
  }
  FUN_00416fc5();
  return;
}



// ===== FUNC 00796400 FUN_00796400 =====

void FUN_00796400(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x24) == 2) {
    Board__AddPlant(*(undefined4 *)(*(int *)(*(int *)(DAT_006a9f38 + 0x768) + 0xac) + 4),
                    *(undefined4 *)(unaff_EBP + 0x28),4,0xffffffff);
    uVar1 = *(undefined4 *)(unaff_EBP + 0x1c);
    iVar2 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(unaff_EBP + 0x28);
    *(undefined4 *)(iVar2 + 0x8c) = uVar1;
  }
  *(undefined1 *)(unaff_EBP + 0x141) = 1;
  FUN_00467a05();
  return;
}



// ===== FUNC 00796463 FUN_00796463 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00796463(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  int *piVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined1 uStack00000000;
  uint uVar9;
  undefined4 extraout_var;
  
  if (unaff_EDI[9] != 3) goto LAB_00523e4e;
  cVar2 = FUN_0079e23e();
  uVar8 = CONCAT44(param_2,in_EAX);
  uVar5 = extraout_var;
  if (cVar2 == '\0') {
    piVar6 = unaff_EDI;
    uVar5 = unaff_ESI;
    iVar3 = unaff_EBP;
    uVar9 = unaff_EBX;
    uVar8 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                         extraout_var,in_EAX);
    iVar4 = (int)uVar8;
    if (iVar4 == 0) goto LAB_007964db;
    if (iVar4 != 1) {
      uVar5 = extraout_ECX;
      if (iVar4 != 2) goto LAB_007964a7;
LAB_00796612:
      unaff_EBX = uVar9;
      unaff_EBP = iVar3;
      unaff_EDI = piVar6;
      goto LAB_00523e4e;
    }
LAB_0079660c:
    unaff_EBP = iVar3;
  }
  else {
LAB_007964a7:
    iVar4 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar8 >> 0x20),uVar5,(int)uVar8);
    piVar6 = unaff_EDI;
    uVar5 = unaff_ESI;
    iVar3 = unaff_EBP;
    if (iVar4 != 0) {
      if (iVar4 == 1) goto LAB_0079660c;
      uVar9 = unaff_EBX;
      if (iVar4 == 2) goto LAB_00796612;
      if ((iVar4 == 3) || (iVar4 == 4)) goto LAB_00523e4e;
    }
LAB_007964db:
    unaff_EBP = iVar3;
  }
  piVar6[0x3c] = 3;
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix("anim_hair",uVar5);
  Zombie__ReanimShowPrefix("anim_head2",uVar5);
  iVar3 = (piVar6[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar6 + 0x820) + 8);
  cVar2 = Zombie__IsOnBoard();
  if (cVar2 != '\0') {
    Reanimation__SetFramesForLayer("anim_run");
  }
  iVar4 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar4 * 0x60 + *(int *)(iVar3 + 0x58) + 0x44) = DAT_006a77bc;
  iVar4 = LawnApp__AddReanimation(0,0,0);
  unaff_EBX = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar4 + 0x9c);
  AttachReanim(0,0);
  uVar1 = _DAT_0067953c;
  uVar5 = _DAT_00679378;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00679778,_DAT_00679f94,uVar1,uVar5,0x3f800000);
  unaff_EDI = *(int **)(unaff_EBP + 8);
  unaff_EDI[0x1a] = 0x65;
  *(undefined1 *)(unaff_EDI + 0x14) = 0;
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar7 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar7 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar9 = unaff_EDI[0x46];
    piVar6 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar9 != unaff_EBX) && ((uVar9 & 0xffff) < (uint)piVar6[2])) &&
       (iVar3 = (uVar9 & 0xffff) * 0xa0 + *piVar6, *(uint *)(iVar3 + 0x9c) == uVar9)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079662E thunk_FUN_00798fb2 =====

void thunk_FUN_00798fb2(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) != 0xb) || (*(int *)(unaff_ESI + 0xf0) != 0xb)) &&
     (*(int *)(unaff_ESI + 0x24) != 7)) {
    FUN_00796638();
    return;
  }
  Zombie__UpdateZombiePeaHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1c) {
    Zombie__UpdateZombieJalapenoHead();
  }
  FUN_007e208f();
  return;
}



// ===== FUNC 00796638 FUN_00796638 =====

void FUN_00796638(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) == 0x1d) || (*(int *)(unaff_ESI + 0x24) == 0x1a)) ||
     ((*(int *)(unaff_ESI + 0x24) == 6 &&
      ((*(int *)(unaff_ESI + 0xf0) == 6 && (*(int *)(unaff_ESI + 0xd8) == 1)))))) {
    Zombie__UpdateZombiePeaHead();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x1c) {
    Zombie__UpdateZombieJalapenoHead();
  }
  FUN_007e208f();
  return;
}



// ===== FUNC 00796678 thunk_FUN_0079e2c5 =====

void thunk_FUN_0079e2c5(void)

{
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x24) == 0x17) || (*(int *)(unaff_ESI + 0x24) == 0x20)) {
    thunk_FUN_0079e284();
    return;
  }
  if (*(int *)(unaff_ESI + 0x24) != 0x12) {
    thunk_FUN_00798f90();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 00796682 thunk_FUN_00798f90 =====

void thunk_FUN_00798f90(void)

{
  FUN_00798f90();
  return;
}



// ===== FUNC 0079668C FUN_0079668c =====

void FUN_0079668c(void)

{
  int unaff_ESI;
  
  if ((((*(int *)(unaff_ESI + 0x24) == 7) || (*(int *)(unaff_ESI + 0x24) == 0x16)) ||
      (*(int *)(unaff_ESI + 0x24) == 0x1d)) ||
     (((*(int *)(unaff_ESI + 0x24) == 6 && (*(int *)(unaff_ESI + 0xf0) == 7)) &&
      (*(int *)(unaff_ESI + 0xd8) == 1)))) {
    Zombie__UpdateZombieGatlingHead();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 007966E0 thunk_FUN_007e20a3 =====

void thunk_FUN_007e20a3(void)

{
  FUN_007e20a3();
  return;
}



// ===== FUNC 007966E6 thunk_FUN_0079e929 =====

void thunk_FUN_0079e929(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x24) != 0x12) {
    if (*(int *)(unaff_ESI + 0x24) != 0x18) {
      thunk_FUN_007967ba();
      return;
    }
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xbb) == 0) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xba) == 0) {
        *(undefined4 *)(unaff_ESI + 200) = 0;
      }
    }
    FUN_007a1a1a();
    return;
  }
  *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
  if (*(int *)(unaff_ESI + 0x140) < 1) {
    *(undefined4 *)(unaff_ESI + 0x140) = 100;
    *(undefined4 *)(unaff_ESI + 0xbf) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007966EC thunk_FUN_007967ba =====

void thunk_FUN_007967ba(void)

{
  thunk_FUN_007a1702();
  return;
}



// ===== FUNC 00796730 FUN_00796730 =====

void __fastcall FUN_00796730(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF && in_OF == in_SF) {
    iVar2 = unaff_ESI;
    do {
      iVar3 = FUN_005af400();
    } while (iVar3 != 0x10);
    *(undefined4 *)(unaff_ESI + 0xdc) = 0x10;
    unaff_ESI = iVar2;
    uVar4 = FUN_005af400(unaff_EDI,iVar2,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,
                         in_EAX);
    *(undefined4 *)(iVar2 + 0xe4) = uVar4;
    Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),0xf);
  }
  *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
  if (*(int *)(unaff_ESI + 0x140) < 1) {
    *(undefined4 *)(unaff_ESI + 0x140) = 0x114;
    *(undefined4 *)(unaff_ESI + 0xbf) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar2 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar2 != -2) && (iVar2 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar3 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar3 == 0x47) || (iVar3 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar2 = *(int *)(unaff_ESI + 0x28);
  if (iVar2 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar2 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar2 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar2 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar2, iVar2 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007967BA FUN_007967ba =====

void FUN_007967ba(void)

{
  thunk_FUN_007a1702();
  return;
}



// ===== FUNC 00796806 FUN_00796806 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00796806(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  int iVar6;
  float10 in_ST0;
  
  if ((*(int *)(unaff_ESI + 0x24) != 9) && (*(int *)(unaff_ESI + 0x24) != 0xc)) {
    uVar2 = FUN_0079d2e4();
    return uVar2;
  }
  iVar6 = 0;
  uVar4 = *(uint *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
  uVar5 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xb0) * 0x14c + uVar4;
  do {
    if ((((*(char *)(uVar4 + 0x141) == '\0') &&
         (*(int *)(unaff_ESI + 0x1c) == *(int *)(uVar4 + 0x1c))) &&
        (uVar3 = *(int *)(unaff_ESI + 8) - *(int *)(uVar4 + 8), uVar3 < 0xa1)) && (-1 < (int)uVar3))
    {
      iVar6 = 1;
      *(int *)(uVar4 + 0x40) = *(int *)(uVar4 + 0x40) + -5;
      *(undefined4 *)(uVar4 + 0xb8) = 0x19;
    }
    uVar4 = uVar4 + 0x14c;
  } while (uVar4 < uVar5);
  if (*(int *)(unaff_ESI + 0x68) == 0) {
    if (iVar6 != 1) {
      *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
      if (*(int *)(unaff_ESI + 0x24) == 7) {
        uVar2 = FUN_0052ab44();
        return uVar2;
      }
      goto LAB_0052abe8;
    }
    *(undefined4 *)(unaff_ESI + 0x68) = 0x31;
    _DAT_0070002c = *(int *)(unaff_ESI + 0xc) + 0x23;
    DAT_00700020 = *(int *)(unaff_ESI + 8) + -0x35;
    TodParticleHolder__AllocParticleSystem((float)DAT_00700020,(float)_DAT_0070002c,400000,0x4b);
    in_ST0 = (float10)LawnApp__PlayFoley(iVar6);
  }
  _DAT_00700024 = (float)in_ST0;
LAB_0052abe8:
  if (*(int *)(unaff_ESI + 0x28) == 0xb) {
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
    }
    in_EAX = Reanimation__ShouldTriggerTimedEvent();
    if ((char)in_EAX != '\0') {
      uVar2 = LawnApp__AddTodParticle();
      return uVar2;
    }
  }
  return in_EAX;
}



// ===== FUNC 00797136 FUN_00797136 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00797136(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 uVar5;
  int *unaff_EDI;
  int *piVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined1 uStack00000000;
  uint uVar9;
  
  unaff_EDI[0x23] = 0x32;
  unaff_EDI[0x24] = unaff_EBX;
  unaff_EDI[0x25] = 0x39;
  unaff_EDI[0x26] = 0x73;
  uVar8 = Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  unaff_EDI[0x31] = 3;
  unaff_EDI[0x34] = 0x6a4;
  unaff_EDI[0x10] = 6;
  *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
  if (unaff_EDI[9] != 0x10) goto LAB_00523e4e;
  uVar4 = extraout_ECX;
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    piVar6 = unaff_EDI;
    uVar5 = unaff_ESI;
    iVar2 = unaff_EBP;
    uVar9 = unaff_EBX;
    uVar8 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar8 >> 0x20),uVar4,(int)uVar8);
    iVar3 = (int)uVar8;
    if (iVar3 == 0) goto LAB_007971fe;
    if (iVar3 != 1) {
      uVar4 = extraout_ECX_00;
      if (iVar3 != 2) goto LAB_007971ca;
LAB_00797335:
      unaff_EBX = uVar9;
      unaff_EBP = iVar2;
      unaff_EDI = piVar6;
      goto LAB_00523e4e;
    }
LAB_0079732f:
    unaff_EBP = iVar2;
  }
  else {
LAB_007971ca:
    iVar3 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar8 >> 0x20),uVar4,(int)uVar8);
    piVar6 = unaff_EDI;
    uVar5 = unaff_ESI;
    iVar2 = unaff_EBP;
    if (iVar3 != 0) {
      if (iVar3 == 1) goto LAB_0079732f;
      uVar9 = unaff_EBX;
      if (iVar3 == 2) goto LAB_00797335;
      if ((iVar3 == 3) || (iVar3 == 4)) goto LAB_00523e4e;
    }
LAB_007971fe:
    unaff_EBP = iVar2;
  }
  piVar6[0x3c] = 0x12;
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix("anim_hair",uVar5);
  Zombie__ReanimShowPrefix("anim_head2",uVar5);
  iVar2 = (piVar6[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar6 + 0x820) + 8);
  cVar1 = Zombie__IsOnBoard();
  if (cVar1 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk2");
  }
  iVar3 = Reanimation__FindTrackIndex(&DAT_00400500);
  *(undefined4 *)(iVar3 * 0x60 + *(int *)(iVar2 + 0x58) + 0x44) = DAT_006a77bc;
  iVar3 = LawnApp__AddReanimation(0,0,0);
  unaff_EBX = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar3 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400606,_DAT_00400550,uVar5,uVar4,0x3f800000);
  unaff_EDI = *(int **)(unaff_EBP + 8);
  unaff_EDI[0x1a] = 0x65;
  *(undefined1 *)(unaff_EDI + 0x14) = 0;
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar7 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar7 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar2 = FUN_005af400();
    unaff_EDI[0x45] = iVar2 + 200;
  }
  iVar2 = *unaff_EDI;
  if (((*(uint *)(iVar2 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar2 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar2 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar2 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar9 = unaff_EDI[0x46];
    piVar6 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar9 != unaff_EBX) && ((uVar9 & 0xffff) < (uint)piVar6[2])) &&
       (iVar2 = (uVar9 & 0xffff) * 0xa0 + *piVar6, *(uint *)(iVar2 + 0x9c) == uVar9)) {
      Reanimation__AssignRenderGroupToPrefix(iVar2,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079735E FUN_0079735e =====

void FUN_0079735e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xf0) != 0x12) {
    FUN_007a175e();
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
  *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 00797387 FUN_00797387 =====

void FUN_00797387(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) == 0x16) || (*(int *)(unaff_ESI + 0x24) == 0xc)) &&
     (*(int *)(unaff_ESI + 200) < 0x65)) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  else {
    if ((*(int *)(unaff_ESI + 0x24) != 0xf) || (*(int *)(unaff_ESI + 0x28) != 0x10)) {
      FUN_007994d6();
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007973E6 FUN_007973e6 =====

void FUN_007973e6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x28) == 7) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 0079758C FUN_0079758c =====

void FUN_0079758c(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if ((*(int *)(unaff_EBP + 0x24) == 0x12) || (*(int *)(unaff_EBP + 0x24) == 5)) {
    *(undefined4 *)(in_EAX + 0x80) = 1;
    *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
    if (*(int *)(unaff_EBP + 0x5c) == 0x32) {
      *(int *)(unaff_EBP + 0xcc) = *(int *)(unaff_EBP + 0xcc) + 1;
    }
    if (*(int *)(unaff_EBP + 200) == 0x14) {
      *(undefined4 *)(unaff_EBP + 200) = 0;
      *(undefined4 *)(unaff_EBP + 0x5c) = 100;
    }
    if (*(int *)(unaff_EBP + 0xcc) == 6) {
      *(undefined4 *)(unaff_EBP + 0xcc) = 0;
      *(undefined4 *)(unaff_EBP + 0x5c) = 100;
    }
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x28) {
    *(undefined4 *)(in_EAX + 0x80) = 2;
  }
  if (*(int *)(unaff_EBP + 0x24) == 7) {
    *(undefined4 *)(in_EAX + 0x80) = 3;
  }
  FUN_00799026();
  return;
}



// ===== FUNC 00797916 FUN_00797916 =====

void FUN_00797916(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x5c) == 6) {
    FUN_00798830();
    return;
  }
  if (*(int *)(unaff_ESI + 0x5c) != 8) {
    FUN_006512d7();
    return;
  }
  if (*(int *)(unaff_ESI + 0x18) < 0x40) {
    FUN_007e03a0();
    return;
  }
  FUN_007e1737();
  return;
}



// ===== FUNC 00797926 FUN_00797926 =====

void FUN_00797926(void)

{
  int unaff_ESI;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int *)(unaff_ESI + 0x5c) != 8)) {
    FUN_006512d7();
    return;
  }
  if (*(int *)(unaff_ESI + 0x18) < 0x40) {
    FUN_007e03a0();
    return;
  }
  FUN_007e1737();
  return;
}



// ===== FUNC 0079793B FUN_0079793b =====

void FUN_0079793b(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(int *)(in_EAX + 0x24) == 0x33) {
    DAT_00700000 = *(int *)(in_EAX + 0x1c);
    iVar1 = FUN_0041e120();
    LawnMower__LawnMowerInitialize(iVar1);
    *(float *)(iVar1 + 8) = (float)DAT_00700000;
    *(undefined4 *)(in_EAX + 0x142) = 1;
    *(undefined4 *)(in_EAX + 0x141) = 1;
    FUN_00416fc5();
    return;
  }
  if (*(int *)(in_EAX + 0x24) == 0x14) {
    FUN_0079633e();
    return;
  }
  if (((*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0x9c) == *(int *)(in_EAX + 0x28))
      && (*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0x8c) ==
          *(int *)(in_EAX + 0x1c))) && (*(int *)(in_EAX + 0x24) == 4)) {
    *(undefined4 *)(in_EAX + 0x54) = 0;
    iVar1 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
    *(undefined4 *)(iVar1 + 0x8c) = 0x99;
    *(undefined4 *)(iVar1 + 0x9c) = 0x99;
  }
  FUN_00416fc5();
  return;
}



// ===== FUNC 00797A18 FUN_00797a18 =====

bool FUN_00797a18(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EDI;
  bool bVar2;
  
  if (unaff_EBX == 0x30) {
LAB_00453c04:
    return 0 < *(int *)(*(int *)(unaff_EDI + 0x82c) + 0x1e0);
  }
  if (0x30 < unaff_EBX) {
    bVar2 = *(int *)(DAT_006a9ec0 + 0x768) == 0;
    if (!bVar2) {
      iVar1 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x160);
      *(undefined1 *)(iVar1 + 0x70) = 1;
      bVar2 = *(int *)(iVar1 + 0x70) == 1;
    }
    if (bVar2) goto LAB_00453c04;
  }
  iVar1 = LawnApp__GetSeedsAvailable();
  return unaff_EBX < iVar1;
}



// ===== FUNC 00797A78 FUN_00797a78 =====

void __fastcall FUN_00797a78(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBP;
  
  if (*(int *)(in_EAX + 0x24) == 0x25) {
    iVar1 = Board__AddProjectile
                      (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),1,
                       *(undefined4 *)(in_EAX + 0x1c),0);
    *(undefined1 *)(iVar1 + 0x74) = 1;
  }
  else {
    *(int *)(in_EAX + 0x40) = *(int *)(in_EAX + 0x40) - param_2;
  }
  FUN_0046cff1();
  return;
}



// ===== FUNC 00797AAE FUN_00797aae =====

void FUN_00797aae(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if (in_EAX == 2) {
    *(undefined4 *)(unaff_EBP + 0x24) = 0x14;
  }
  else if (in_EAX == 0x14) {
    *(undefined4 *)(unaff_EBP + 0x24) = 2;
  }
  else if (((in_EAX == 3) || (in_EAX == 0x1e)) || (in_EAX == 0x17)) {
    in_EAX = 2;
    *(undefined4 *)(unaff_EBP + 0x24) = 2;
  }
  else {
    if (in_EAX != 0x19) {
      thunk_FUN_007a1641();
      return;
    }
    in_EAX = 2;
    *(undefined4 *)(unaff_EBP + 0x24) = 0x14;
  }
  if (in_EAX == 2) {
    Plant__DoSpecial(unaff_EBP);
    return;
  }
  FUN_00462be3();
  return;
}



// ===== FUNC 00797B19 FUN_00797b19 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00797b19(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 in_EAX;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  float10 fVar7;
  undefined8 uVar8;
  undefined1 uStack00000000;
  int *piVar9;
  uint uVar10;
  undefined4 extraout_var;
  
  if (unaff_EDI[9] != 0xe) goto LAB_00523e4e;
  cVar2 = FUN_007e2040();
  uVar8 = CONCAT44(param_2,in_EAX);
  uVar6 = extraout_var;
  if (cVar2 == '\0') {
    piVar9 = unaff_EDI;
    iVar3 = unaff_ESI;
    iVar5 = unaff_EBP;
    uVar10 = unaff_EBX;
    uVar8 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                         extraout_var,in_EAX);
    iVar4 = (int)uVar8;
    if (iVar4 != 0) {
      if (iVar4 != 1) {
        uVar6 = extraout_ECX;
        if (iVar4 != 2) goto LAB_00797b5d;
LAB_00797dee:
        unaff_EBX = uVar10;
        unaff_EBP = iVar5;
        unaff_ESI = iVar3;
        unaff_EDI = piVar9;
        goto LAB_00523e4e;
      }
LAB_00797cc2:
      unaff_EBP = iVar5;
      piVar9[0x3c] = 0xe;
      Zombie__LoadPlainZombieReanim();
      Zombie__ReanimShowPrefix("anim_hair",iVar3);
      Zombie__ReanimShowPrefix("anim_head2",iVar3);
      iVar3 = (piVar9[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar9 + 0x820) + 8);
      cVar2 = Zombie__IsOnBoard();
      if (cVar2 != '\0') {
        Reanimation__SetFramesForLayer("anim_walk");
      }
      iVar5 = Reanimation__FindTrackIndex("anim_head1");
      *(undefined4 *)(iVar5 * 0x60 + *(int *)(iVar3 + 0x58) + 0x44) = DAT_006a77bc;
      iVar5 = LawnApp__AddReanimation(0,0,0);
      unaff_EBX = 0;
      Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar5 + 0x9c);
      iVar5 = AttachReanim(0,0);
      uVar1 = _DAT_0067953c;
      uVar6 = _DAT_00679378;
      unaff_ESI = iVar5 + 8;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      TodScaleRotateTransformMatrix(_DAT_004002cc,_DAT_004002b8,uVar1,uVar6,0x3f800000);
      unaff_EDI = *(int **)(unaff_EBP + 8);
      unaff_EDI[0x1a] = 0x65;
      *(undefined1 *)(unaff_EDI + 0x14) = 0;
      goto LAB_00523e4e;
    }
  }
  else {
LAB_00797b5d:
    iVar4 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar8 >> 0x20),uVar6,(int)uVar8);
    piVar9 = unaff_EDI;
    iVar3 = unaff_ESI;
    iVar5 = unaff_EBP;
    if (iVar4 != 0) {
      if (iVar4 == 1) goto LAB_00797cc2;
      uVar10 = unaff_EBX;
      if (iVar4 == 2) goto LAB_00797dee;
      if ((iVar4 == 3) || (iVar4 == 4)) goto LAB_00523e4e;
    }
  }
  unaff_EBP = iVar5;
  piVar9[0x3c] = 0xd;
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix("anim_hair",iVar3);
  Zombie__ReanimShowPrefix("anim_head2",iVar3);
  iVar3 = (piVar9[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar9 + 0x820) + 8);
  cVar2 = Zombie__IsOnBoard();
  if (cVar2 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk");
  }
  iVar5 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar5 * 0x60 + *(int *)(iVar3 + 0x58) + 0x44) = DAT_006a77bc;
  iVar5 = LawnApp__AddReanimation(0,0,0);
  unaff_EBX = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar5 + 0x9c);
  iVar5 = AttachReanim(0,0);
  uVar1 = _DAT_0067953c;
  uVar6 = _DAT_00679378;
  unaff_ESI = iVar5 + 8;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400300,_DAT_00679f94,uVar1,uVar6,0x3f800000);
  unaff_EDI = *(int **)(unaff_EBP + 8);
  unaff_EDI[0x1a] = 0x65;
  *(undefined1 *)(unaff_EDI + 0x14) = 0;
LAB_00523e4e:
  unaff_EDI[0x23] = 0x32;
  unaff_EDI[0x24] = unaff_EBX;
  unaff_EDI[0x25] = 0x39;
  unaff_EDI[0x26] = 0x73;
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  unaff_EDI[0x31] = 3;
  unaff_EDI[0x34] = 0x578;
  unaff_EDI[0x10] = 6;
  *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar7 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar7 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar10 = unaff_EDI[0x46];
    piVar9 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar10 != unaff_EBX) && ((uVar10 & 0xffff) < (uint)piVar9[2])) &&
       (iVar3 = (uVar10 & 0xffff) * 0xa0 + *piVar9, *(uint *)(iVar3 + 0x9c) == uVar10)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 00797E56 FUN_00797e56 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00797e56(void)

{
  float fVar1;
  int unaff_ESI;
  bool in_ZF;
  float10 fVar2;
  
  if (((!in_ZF) && ((*(int *)(unaff_ESI + 0x24) != 0xe || (*(int *)(unaff_ESI + 0xf0) != 0xd)))) &&
     ((*(int *)(unaff_ESI + 0x24) != 3 ||
      ((*(int *)(unaff_ESI + 0x28) != 0xc || (*(int *)(unaff_ESI + 0xf0) != 3)))))) {
    thunk_FUN_007ab1e3();
    return;
  }
  if (*(char *)(unaff_ESI + 0x78) == '\0') {
    Zombie__CheckSquish(unaff_ESI);
  }
  if ((*(char *)(unaff_ESI + 0xb9) != '\0') &&
     (*(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x2c) + (float)_DAT_00679358,
     0x352 < *(int *)(unaff_ESI + 8))) {
    Zombie__DieWithLoot();
    return;
  }
  if (*(int *)(unaff_ESI + 100) == 0) {
    fVar2 = (float10)Zombie__GetPosYBasedOnRow(*(undefined4 *)(unaff_ESI + 0x1c));
    fVar1 = (float)fVar2;
    if (*(float *)(unaff_ESI + 0x30) < fVar1) {
      fVar1 = fVar1 - *(float *)(unaff_ESI + 0x30);
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = fVar1 + *(float *)(unaff_ESI + 0x30);
        return;
      }
      *(float *)(unaff_ESI + 0x30) = (float)DAT_0065b8f8 + *(float *)(unaff_ESI + 0x30);
      return;
    }
    if (fVar1 < *(float *)(unaff_ESI + 0x30)) {
      fVar1 = *(float *)(unaff_ESI + 0x30) - fVar1;
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - fVar1;
        return;
      }
      *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - (float)DAT_0065b8f8;
      return;
    }
  }
  return;
}



// ===== FUNC 00797E92 FUN_00797e92 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00797e92(void)

{
  int in_EAX;
  int unaff_ESI;
  float10 in_ST0;
  
  if ((*(int *)(in_EAX + 0x24) == 0x18) || (*(int *)(in_EAX + 0x24) == 0x17)) {
    *(float *)(unaff_ESI + 8) = (float)(in_ST0 * (float10)_DAT_004002dc);
    FUN_0052f026();
    return;
  }
  FUN_007a16db();
  return;
}



// ===== FUNC 00797EC9 FUN_00797ec9 =====

void FUN_00797ec9(void)

{
  int unaff_ESI;
  
  if ((((*(int *)(unaff_ESI + 0x24) == 0xe) && (*(int *)(unaff_ESI + 0xf0) == 0xe)) &&
      (*(int *)(unaff_ESI + 0x28) == 0x36)) || (*(int *)(unaff_ESI + 0x24) != 0x10)) {
    FUN_007ab000();
    return;
  }
  FUN_007a19c7();
  return;
}



// ===== FUNC 00797F1A FUN_00797f1a =====

void FUN_00797f1a(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x24) == 0xe) && (*(int *)(in_EAX + 0xf0) == 0xe)) {
    FUN_0079daef();
    return;
  }
  if (*(int *)(in_EAX + 0x24) == 2) {
    FUN_0079daef();
    return;
  }
  FUN_007d0250();
  return;
}



// ===== FUNC 00797F47 FUN_00797f47 =====

void FUN_00797f47(void)

{
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x28) = 0x37;
  if (*(int *)(unaff_EDI + 0xf0) == 0xe) {
    *(undefined4 *)(unaff_EDI + 0xbf) = 1;
    *(undefined4 *)(unaff_EDI + 0xc0) = 0;
  }
  FUN_005266a8();
  return;
}



// ===== FUNC 00797F70 FUN_00797f70 =====

void FUN_00797f70(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) == 3) && (*(int *)(unaff_ESI + 0x28) != 0xb)) &&
     ((*(int *)(unaff_ESI + 0x28) == 0xc || (*(int *)(unaff_ESI + 0x28) == 0xd)))) {
    FUN_007ab000();
    return;
  }
  FUN_00797ec9();
  return;
}



// ===== FUNC 00797F9D FUN_00797f9d =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00797f9d(void)

{
  char cVar1;
  int unaff_ESI;
  bool in_ZF;
  float10 in_ST0;
  
  if ((in_ZF) && (*(int *)(unaff_ESI + 0x28) == 0xd)) {
    FUN_0079d2ee();
    return;
  }
  *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
  if (*(int *)(unaff_ESI + 0x24) == 7) {
    FUN_0052ab44();
    return;
  }
  if (*(int *)(unaff_ESI + 0x28) == 0xb) {
    cVar1 = Reanimation__ShouldTriggerTimedEvent(_DAT_00679914);
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle
                ((float)(*(int *)(unaff_ESI + 8) + 0x51),(float)(*(int *)(unaff_ESI + 0xc) + 0x6a));
    }
    cVar1 = Reanimation__ShouldTriggerTimedEvent(_DAT_00679910);
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle
                ((float)(*(int *)(unaff_ESI + 8) + 0x57),(float)(*(int *)(unaff_ESI + 0xc) + 0x6e));
      return;
    }
  }
  return;
}



// ===== FUNC 00797FB2 FUN_00797fb2 =====

void FUN_00797fb2(void)

{
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x24) = 4;
  *(undefined4 *)(unaff_EDI + 0x3c) = 0x10;
  FUN_004600ee();
  return;
}



// ===== FUNC 007980A4 FUN_007980a4 =====

void FUN_007980a4(void)

{
  FUN_0041cd29();
  return;
}



// ===== FUNC 007980B4 FUN_007980b4 =====

void FUN_007980b4(void)

{
  char cVar1;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x5c) == 6) {
    FUN_007e2229();
    return;
  }
  Zombie__TakeDamage();
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash();
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 007980C7 FUN_007980c7 =====

void FUN_007980c7(void)

{
  char cVar1;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    FUN_007e2213();
    return;
  }
  Zombie__TakeDamage();
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash();
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 007980D7 FUN_007980d7 =====

void FUN_007980d7(void)

{
  char cVar1;
  int unaff_EDI;
  bool in_ZF;
  
  if (((!in_ZF) && (*(int *)(unaff_EDI + 0x80) != 6)) && (*(int *)(unaff_EDI + 0x80) != 7)) {
    FUN_007e2240();
    return;
  }
  Zombie__TakeDamage();
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash();
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 00798119 FUN_00798119 =====

void FUN_00798119(void)

{
  char cVar1;
  
  Zombie__TakeDamage();
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash();
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 00798132 FUN_00798132 =====

void FUN_00798132(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  if (unaff_EBX == 6) {
    if (*(int *)(unaff_ESI + 0x38) != *(int *)(unaff_ESI + 0x88)) {
      *(undefined4 *)(unaff_ESI + 0x38) = *(undefined4 *)(unaff_ESI + 0x88);
      FUN_007e2269(unaff_ESI);
      return;
    }
  }
  else if (unaff_EBX == 8) {
    if (*(int *)(unaff_ESI + 0x38) == *(int *)(unaff_ESI + 0x88)) {
      *(undefined4 *)(unaff_ESI + 0x38) = *(undefined4 *)(unaff_ESI + 0x88);
      *(undefined4 *)(unaff_ESI + 0x80) = 5;
      FUN_0079818b(unaff_ESI);
      return;
    }
  }
  else if ((unaff_EBX == 0xc) || (unaff_EBX == 7)) {
    if (*(int *)(unaff_ESI + 0x38) == *(int *)(unaff_ESI + 0x88)) {
      *(undefined4 *)(unaff_ESI + 0x38) = *(undefined4 *)(unaff_ESI + 0x88);
      *(undefined4 *)(unaff_ESI + 0x80) = 6;
      FUN_0079818b(unaff_ESI);
      return;
    }
  }
  else if (unaff_EBX == 4) {
    if (*(int *)(unaff_ESI + 0x38) == *(int *)(unaff_ESI + 0x88)) {
      *(undefined4 *)(unaff_ESI + 0x38) = *(undefined4 *)(unaff_ESI + 0x88);
      *(undefined4 *)(unaff_ESI + 0x80) = 7;
      FUN_0079818b(unaff_ESI);
      return;
    }
  }
  else if (unaff_EBX == 1) {
    FUN_004606c3();
    return;
  }
  do {
    iVar1 = *(int *)(unaff_EBP + 8);
    cVar2 = Board__IterateProjectiles();
    if (cVar2 == '\0') {
      return;
    }
  } while (*(int *)(param_3 + 0x1c) != *(int *)(iVar1 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 0079815F thunk_FUN_0079818b =====

void thunk_FUN_0079818b(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int in_stack_0000002c;
  
  Projectile__ConvertToFireball();
  do {
    iVar1 = *(int *)(param_2 + 8);
    cVar2 = Board__IterateProjectiles();
    if (cVar2 == '\0') {
      return;
    }
  } while (*(int *)(in_stack_0000002c + 0x1c) != *(int *)(iVar1 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 0079818B FUN_0079818b =====

void FUN_0079818b(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int in_stack_0000002c;
  
  Projectile__ConvertToFireball();
  do {
    iVar1 = *(int *)(param_2 + 8);
    cVar2 = Board__IterateProjectiles();
    if (cVar2 == '\0') {
      return;
    }
  } while (*(int *)(in_stack_0000002c + 0x1c) != *(int *)(iVar1 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 0079824A FUN_0079824a =====

void FUN_0079824a(void)

{
  int in_EAX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x80) == 1) {
    *(undefined4 *)(in_EAX + 0x48) = 0x28;
    *(undefined4 *)(in_EAX + 0x4c) = 200;
    *(undefined4 *)(in_EAX + 0x50) = 0xf0;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 2) {
    *(undefined4 *)(in_EAX + 0x48) = 0x9f;
    *(undefined4 *)(in_EAX + 0x4c) = 0;
    *(undefined4 *)(in_EAX + 0x50) = 0x9a;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 3) {
    *(undefined4 *)(in_EAX + 0x48) = 0xda;
    *(undefined4 *)(in_EAX + 0x4c) = 0x1e;
    *(undefined4 *)(in_EAX + 0x50) = 2;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 4) {
    *(undefined4 *)(in_EAX + 0x48) = 0x28;
    *(undefined4 *)(in_EAX + 0x4c) = 0x18;
    *(undefined4 *)(in_EAX + 0x50) = 0xf0;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 5) {
    *(undefined4 *)(in_EAX + 0x48) = 0x9a;
    *(undefined4 *)(in_EAX + 0x4c) = 1;
    *(undefined4 *)(in_EAX + 0x50) = 2;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 6) {
    *(undefined4 *)(in_EAX + 0x48) = 0xff;
    *(undefined4 *)(in_EAX + 0x4c) = 0xff;
    *(undefined4 *)(in_EAX + 0x50) = 0x8d;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  else if (*(int *)(unaff_EDI + 0x80) == 7) {
    *(undefined4 *)(in_EAX + 0x48) = 0xff;
    *(undefined4 *)(in_EAX + 0x4c) = 0;
    *(undefined4 *)(in_EAX + 0x50) = 0x9a;
    *(undefined4 *)(in_EAX + 0x98) = 0;
  }
  *(undefined4 *)(in_EAX + 0x60) = unaff_ESI;
  FUN_0046ed42();
  return;
}



// ===== FUNC 00798381 FUN_00798381 =====

void FUN_00798381(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x80) == 1) {
    *(undefined4 *)(unaff_ESI + 0xac) = 0x708;
  }
  else {
    if (*(int *)(unaff_EDI + 0x80) == 4) {
      FUN_00798816();
      return;
    }
    if (*(int *)(unaff_EDI + 0x80) != 6) {
      if (*(int *)(unaff_ESI + 0xac) < 1) {
        return;
      }
      FUN_00532b5a();
      return;
    }
    *(undefined4 *)(unaff_ESI + 0xb0) = 100;
  }
  Zombie__UpdateAnimSpeed();
  return;
}



// ===== FUNC 007983DB FUN_007983db =====

void FUN_007983db(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x5c) != 6) {
    FUN_007e2283();
    return;
  }
  iVar1 = (*(int *)(unaff_EBX + 8) + 0x1e) - *(int *)(unaff_ESI + 8);
  if ((iVar1 * iVar1 < 0x1f5) &&
     (*(int *)(unaff_ESI + 0x88) = unaff_EBX, *(int *)(unaff_ESI + 0x38) == 0)) {
    *(int *)(unaff_ESI + 0x38) = unaff_EBX;
  }
  FUN_00460661();
  return;
}



// ===== FUNC 007983E7 FUN_007983e7 =====

void FUN_007983e7(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if (((((*(int *)(unaff_ESI + 0x5c) == 7) || (*(int *)(unaff_ESI + 0x5c) == 0xc)) ||
       (*(int *)(unaff_ESI + 0x5c) == 4)) ||
      ((*(int *)(unaff_ESI + 0x5c) == 1 || (*(int *)(unaff_ESI + 0x80) == 3)))) ||
     (*(int *)(unaff_ESI + 0x80) == 1)) {
    iVar1 = (*(int *)(unaff_EBX + 8) + 0x1e) - *(int *)(unaff_ESI + 8);
    if ((iVar1 * iVar1 < 0x1f5) &&
       (*(int *)(unaff_ESI + 0x88) = unaff_EBX, *(int *)(unaff_ESI + 0x38) == 0)) {
      *(int *)(unaff_ESI + 0x38) = unaff_EBX;
    }
  }
  FUN_00460661();
  return;
}



// ===== FUNC 0079843F FUN_0079843f =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079843f(void)

{
  int in_EAX;
  int *unaff_EDI;
  float10 fVar1;
  float fStack0000000c;
  
  if ((unaff_EDI[0x20] != 1) && (unaff_EDI[0x20] != 4)) {
    FUN_007e229c();
    return;
  }
  unaff_EDI[0x1e] = in_EAX;
  unaff_EDI[0x17] = 6;
  if (*(char *)(*unaff_EDI + 0x8c5) == '\0') {
    fStack0000000c = 0.0;
    if (*(float *)(DAT_006a9f00 + 0x7f0) != 0.0) {
      fVar1 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0x7f0));
      fStack0000000c = (float)fVar1;
    }
    TodFoley__PlayFoleyPitch(fStack0000000c);
  }
  FUN_00474680();
  FUN_0079824a();
  return;
}



// ===== FUNC 00798463 FUN_00798463 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00798463(void)

{
  int in_EAX;
  int *unaff_EDI;
  float10 fVar1;
  float fStack0000000c;
  
  if ((((unaff_EDI[0x17] != 7) && (unaff_EDI[0x17] != 0xc)) && (unaff_EDI[0x17] != 1)) &&
     (unaff_EDI[0x17] != 4)) {
    if ((unaff_EDI[0x17] == 0) && (unaff_EDI[0x21] == 1)) {
      unaff_EDI[0x20] = 1;
      Projectile__ConvertToFireball();
    }
    else if (unaff_EDI[0x1e] == in_EAX) {
      return;
    }
  }
  unaff_EDI[0x1e] = in_EAX;
  unaff_EDI[0x17] = 6;
  if (*(char *)(*unaff_EDI + 0x8c5) == '\0') {
    fStack0000000c = 0.0;
    if (*(float *)(DAT_006a9f00 + 0x7f0) != 0.0) {
      fVar1 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0x7f0));
      fStack0000000c = (float)fVar1;
    }
    TodFoley__PlayFoleyPitch(fStack0000000c);
  }
  FUN_00474680();
  FUN_0079824a();
  return;
}



// ===== FUNC 007984C5 FUN_007984c5 =====

/* WARNING: Removing unreachable block (ram,0x00798520) */

void FUN_007984c5(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  char cVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int in_stack_00000028;
  
  if (unaff_EBX == 6) {
    if (((*(int *)(unaff_ESI + 0x80) != 0) && (*(int *)(unaff_ESI + 0x80) != 3)) &&
       (*(int *)(unaff_ESI + 0x80) != 1)) goto LAB_004606d0;
  }
  else if (unaff_EBX != 7) {
    FUN_007e22b5();
    return;
  }
  Projectile__GetProjectileRect();
  if (unaff_EDI < param_4) {
    iVar2 = unaff_EDI + in_stack_00000028;
    param_6 = param_6 + param_4;
  }
  else {
    iVar2 = param_6 + param_4;
    param_6 = in_stack_00000028 + unaff_EDI;
    param_4 = unaff_EDI;
  }
  if (param_4 < iVar2) {
    if (param_6 < iVar2) {
      iVar2 = param_6 - param_4;
    }
    else {
      iVar2 = iVar2 - param_4;
    }
  }
  else {
    iVar2 = iVar2 - param_4;
  }
  if (9 < iVar2) {
    if (unaff_EBX != 0) {
      FUN_00798132();
      return;
    }
    Projectile__ConvertToFireball();
  }
LAB_004606d0:
  do {
    iVar2 = *(int *)(unaff_EBP + 8);
    cVar1 = Board__IterateProjectiles();
    if (cVar1 == '\0') {
      return;
    }
  } while (*(int *)(param_3 + 0x1c) != *(int *)(iVar2 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 00798503 FUN_00798503 =====

void FUN_00798503(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  char cVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int in_stack_00000028;
  
  if ((((unaff_EBX == 0xc) || (unaff_EBX == 1)) || (unaff_EBX == 8)) || (unaff_EBX == 1)) {
    Projectile__GetProjectileRect();
    if (unaff_EDI < param_4) {
      iVar2 = unaff_EDI + in_stack_00000028;
      param_6 = param_6 + param_4;
    }
    else {
      iVar2 = param_6 + param_4;
      param_6 = in_stack_00000028 + unaff_EDI;
      param_4 = unaff_EDI;
    }
    if (param_4 < iVar2) {
      if (param_6 < iVar2) {
        iVar2 = param_6 - param_4;
      }
      else {
        iVar2 = iVar2 - param_4;
      }
    }
    else {
      iVar2 = iVar2 - param_4;
    }
    if (9 < iVar2) {
      if (unaff_EBX != 0) {
        FUN_00798132();
        return;
      }
      Projectile__ConvertToFireball();
    }
  }
  do {
    iVar2 = *(int *)(unaff_EBP + 8);
    cVar1 = Board__IterateProjectiles();
    if (cVar1 == '\0') {
      return;
    }
  } while (*(int *)(param_3 + 0x1c) != *(int *)(iVar2 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 00798525 FUN_00798525 =====

void __fastcall FUN_00798525(int param_1)

{
  if ((*(int *)(param_1 + 0x554c) == 2) || (*(int *)(param_1 + 0x554c) == 3)) {
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x10,0xffffffff);
    FUN_0043b74f();
    return;
  }
  thunk_FUN_00798c7e();
  return;
}



// ===== FUNC 00798816 FUN_00798816 =====

void FUN_00798816(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xb4) = 100;
  *(undefined4 *)(unaff_ESI + 0xac) = 0x708;
  Zombie__UpdateAnimSpeed();
  return;
}



// ===== FUNC 00798830 FUN_00798830 =====

void FUN_00798830(void)

{
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x80) != 5) && (*(int *)(unaff_ESI + 0x80) != 6)) {
    FUN_00797926();
    return;
  }
  if (*(int *)(unaff_ESI + 0x18) < 0x40) {
    FUN_007e03a0();
    return;
  }
  FUN_007e1737();
  return;
}



// ===== FUNC 0079884F FUN_0079884f =====

void FUN_0079884f(void)

{
  int in_EAX;
  int unaff_EDI;
  
  if (0 < in_EAX) {
    *(int *)(unaff_EDI + 0x54) = in_EAX + -1;
  }
  if (*(int *)(unaff_EDI + 0x54) == 0) {
    FUN_007a1574();
    return;
  }
  FUN_0046324f();
  return;
}



// ===== FUNC 007988F0 FUN_007988f0 =====

void FUN_007988f0(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x24) == 0x34) {
    *(undefined4 *)(unaff_EBX + 0x40) = 7000;
    FUN_0045dc59();
    return;
  }
  if (*(int *)(unaff_EBX + 0x24) == 0x19) {
    *(undefined4 *)(unaff_EBX + 0x40) = 0x1964;
    FUN_0045dc59();
    return;
  }
  FUN_00794b0b();
  return;
}



// ===== FUNC 00798A04 FUN_00798a04 =====

void FUN_00798a04(void)

{
  int in_EAX;
  
  if ((((in_EAX == 0x19) || (in_EAX == 0x17)) || (in_EAX == 0x18)) ||
     ((in_EAX == 0x20 || (in_EAX == 0x1c)))) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  FUN_00799592();
  return;
}



// ===== FUNC 00798A3A FUN_00798a3a =====

void FUN_00798a3a(void)

{
  int in_EAX;
  
  if ((((in_EAX == 0x1e) || (in_EAX == 0x17)) || (in_EAX == 0x18)) ||
     (((in_EAX == 0xf || (in_EAX == 0x17)) || ((in_EAX == 0x18 || (in_EAX == 8)))))) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  FUN_007d0807();
  return;
}



// ===== FUNC 00798A7E thunk_FUN_00798c7e =====

void __thiscall thunk_FUN_00798c7e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar2;
  
  if ((param_1 == 4) || (param_1 == 5)) {
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x21,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x21,1);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x21,2);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x21,3);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),4,0x21,4);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
  }
  else if (param_1 != 5) goto joined_r0x0043b765;
  param_4 = 6;
joined_r0x0043b765:
  for (; unaff_EBX < param_4; unaff_EBX = unaff_EBX + 1) {
    iVar2 = 0;
    do {
      iVar1 = Board__CanPlantAt(*(undefined4 *)(unaff_ESI + 4),unaff_EBX,0x21);
      if (iVar1 == 0) {
        iVar1 = FUN_0041de80();
        *(undefined1 *)(iVar1 + 0x144) = 1;
        Plant__PlantInitialize(iVar1,0x21,0xffffffff);
        unaff_ESI = *(int *)(unaff_EBP + 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
  }
  return;
}



// ===== FUNC 00798BB0 FUN_00798bb0 =====

void FUN_00798bb0(void)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x24) == 0x34) {
    iVar1 = FUN_005af400();
    if (iVar1 < 1) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xc) {
      in_EAX = 0;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xb;
    }
    else if (iVar1 < 0xc) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xc) {
      in_EAX = 0xb;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xb;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 1) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xc;
    }
    else if (iVar1 < 0xd) {
      in_EAX = 0xc;
    }
    else {
      in_EAX = 0xc;
    }
  }
  thunk_FUN_004672aa(in_EAX);
  return;
}



// ===== FUNC 00798C7E FUN_00798c7e =====

void __thiscall FUN_00798c7e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar2;
  
  if ((param_1 == 4) || (param_1 == 5)) {
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0,0x21,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),1,0x21,1);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),2,0x21,2);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),3,0x21,3);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),4,0x21,4);
    Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),0xffffffff,0x27,0);
  }
  else if (param_1 != 5) goto joined_r0x0043b765;
  param_4 = 6;
joined_r0x0043b765:
  for (; unaff_EBX < param_4; unaff_EBX = unaff_EBX + 1) {
    iVar2 = 0;
    do {
      iVar1 = Board__CanPlantAt(*(undefined4 *)(unaff_ESI + 4),unaff_EBX,0x21);
      if (iVar1 == 0) {
        iVar1 = FUN_0041de80();
        *(undefined1 *)(iVar1 + 0x144) = 1;
        Plant__PlantInitialize(iVar1,0x21,0xffffffff);
        unaff_ESI = *(int *)(unaff_EBP + 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
  }
  return;
}



// ===== FUNC 00798C95 FUN_00798c95 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00798c95(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar7;
  int *unaff_EDI;
  float10 fVar8;
  undefined8 uVar9;
  undefined1 uStack00000000;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
  iVar5 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar1 = Zombie__IsOnBoard();
  if (cVar1 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk");
  }
  iVar2 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar2 * 0x60 + *(int *)(iVar5 + 0x58) + 0x44) = DAT_006a77bc;
  iVar2 = LawnApp__AddReanimation(0,0,0);
  uVar6 = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar2 + 0x9c);
  iVar2 = AttachReanim(0,0);
  uVar12 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  iVar2 = iVar2 + 8;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00679778,_DAT_00679f94,uVar12,uVar4,0x3f800000);
  piVar7 = *(int **)(unaff_EBP + 8);
  piVar7[0x1a] = 0x65;
  *(undefined1 *)(piVar7 + 0x14) = 0;
  if (piVar7[9] != 0xb) goto LAB_00523e4e;
  uVar11 = 0;
  uVar12 = extraout_EDX;
  uVar4 = extraout_ECX;
  piVar13 = piVar7;
  cVar1 = FUN_007e2040(piVar7,iVar2);
  uVar9 = CONCAT44(uVar12,piVar13);
  if (cVar1 == '\0') {
    piVar10 = piVar7;
    iVar5 = unaff_EBP;
    uVar6 = uVar11;
    uVar9 = FUN_005af400(piVar7,iVar2,unaff_EBP,&uStack00000000,uVar11,uVar12,uVar4,piVar13);
    iVar3 = (int)uVar9;
    if (iVar3 != 0) {
      if (iVar3 != 1) {
        if (iVar3 != 2) {
          if (iVar3 != 3) {
            uVar4 = extraout_ECX_00;
            if (iVar3 != 4) goto LAB_00798df5;
LAB_00798e59:
            unaff_EBP = iVar5;
            piVar7 = piVar10;
            piVar7[0x3c] = 0xb;
            goto LAB_00523e4e;
          }
LAB_00798e49:
          unaff_EBP = iVar5;
          piVar7 = piVar10;
          piVar7[0x3c] = 0xb;
          goto LAB_00523e4e;
        }
LAB_00798e39:
        unaff_EBP = iVar5;
        piVar7 = piVar10;
        piVar7[0x3c] = 0xd;
        goto LAB_00523e4e;
      }
LAB_00798e29:
      unaff_EBP = iVar5;
      piVar7 = piVar10;
      piVar7[0x3c] = 0xc;
      goto LAB_00523e4e;
    }
  }
  else {
LAB_00798df5:
    iVar2 = FUN_005af400(piVar7,iVar2,unaff_EBP,&uStack00000000,uVar11,
                         (int)((ulonglong)uVar9 >> 0x20),uVar4,(int)uVar9);
    piVar10 = piVar7;
    iVar5 = unaff_EBP;
    uVar6 = uVar11;
    if (iVar2 != 0) {
      if (iVar2 == 1) goto LAB_00798e29;
      if (iVar2 == 2) goto LAB_00798e39;
      if (iVar2 == 3) goto LAB_00798e49;
      if (iVar2 == 4) goto LAB_00798e59;
    }
  }
  unaff_EBP = iVar5;
  piVar7 = piVar10;
  piVar7[0x3c] = 0xd;
LAB_00523e4e:
  if (((piVar7[0x1b] != -2) && (piVar7[0x1b] != -3)) && (*(int *)(*piVar7 + 0x7f8) == 0x17)) {
    fVar8 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",uVar6,uVar6,(float)(fVar8 + (float10)_DAT_00679290));
    piVar7[0x19] = 10;
    piVar7[10] = 0x40;
    piVar7[0x1a] = 200;
    piVar7[0x32] = 200;
    iVar5 = FUN_005af400();
    piVar7[0x45] = iVar5 + 200;
  }
  iVar5 = *piVar7;
  if (((*(uint *)(iVar5 + 0x768) != uVar6) &&
      ((*(uint *)(iVar5 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar5 + 0x7f8) == uVar6 && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0x19)))))
      ) && (((piVar7[0x1b] != -2 && (piVar7[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar7[0x47] = _DAT_006793c0;
    piVar7[0x32] = (int)(piVar7[0x32] + (piVar7[0x32] >> 0x1f & 3U)) >> 2;
    piVar7[0x34] = (int)(piVar7[0x34] + (piVar7[0x34] >> 0x1f & 3U)) >> 2;
    piVar7[0x37] = (int)(piVar7[0x37] + (piVar7[0x37] >> 0x1f & 3U)) >> 2;
    piVar7[0x39] = (int)(piVar7[0x39] + (piVar7[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar7[0x14] != (char)uVar6) {
    uVar11 = piVar7[0x46];
    piVar13 = *(int **)(*(int *)(*piVar7 + 0x820) + 8);
    if (((uVar11 != uVar6) && ((uVar11 & 0xffff) < (uint)piVar13[2])) &&
       (iVar5 = (uVar11 & 0xffff) * 0xa0 + *piVar13, *(uint *)(iVar5 + 0x9c) == uVar11)) {
      Reanimation__AssignRenderGroupToPrefix(iVar5,"anim_tongue",uVar6);
    }
  }
  piVar7[0x33] = piVar7[0x32];
  piVar7[0x35] = piVar7[0x34];
  piVar7[0x38] = piVar7[0x37];
  piVar7[0x3a] = piVar7[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 00798E6E FUN_00798e6e =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00798e6e(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  bool in_ZF;
  float10 in_ST0;
  
  if (in_ZF) {
    *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
    if (*(int *)(unaff_ESI + 0x24) == 7) {
      FUN_0052ab44();
      return;
    }
  }
  else {
    if ((*(int *)(unaff_ESI + 0x24) != 0xb) || (*(int *)(unaff_ESI + 0xf0) != 0xd)) {
      thunk_FUN_00796806();
      return;
    }
    iVar5 = 0;
    uVar3 = *(uint *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
    uVar4 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xb0) * 0x14c + uVar3;
    do {
      if ((((*(char *)(uVar3 + 0x141) == '\0') &&
           (*(int *)(unaff_ESI + 0x1c) == *(int *)(uVar3 + 0x1c))) &&
          (uVar2 = *(int *)(unaff_ESI + 8) - *(int *)(uVar3 + 8), uVar2 < 0x146)) &&
         (-1 < (int)uVar2)) {
        iVar5 = 1;
        *(int *)(uVar3 + 0x40) = *(int *)(uVar3 + 0x40) + -2;
        *(undefined4 *)(uVar3 + 0xb8) = 0x19;
      }
      uVar3 = uVar3 + 0x14c;
    } while (uVar3 < uVar4);
    if (*(int *)(unaff_ESI + 0x68) == 0) {
      if (iVar5 != 1) {
        *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
        if (*(int *)(unaff_ESI + 0x24) == 7) {
          FUN_0052ab44();
          return;
        }
        goto LAB_0052abe8;
      }
      *(undefined4 *)(unaff_ESI + 0x68) = 0x37;
      _DAT_0070002c = *(int *)(unaff_ESI + 0xc) + 0x5e;
      DAT_00700020 = *(int *)(unaff_ESI + 8) + -0x5a;
      TodParticleHolder__AllocParticleSystem((float)DAT_00700020,(float)_DAT_0070002c,400000,0x4b);
      in_ST0 = (float10)LawnApp__PlayFoley(iVar5);
    }
    _DAT_00700024 = (float)in_ST0;
  }
LAB_0052abe8:
  if (*(int *)(unaff_ESI + 0x28) == 0xb) {
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
    }
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
      return;
    }
  }
  return;
}



// ===== FUNC 00798F90 FUN_00798f90 =====

void FUN_00798f90(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) != 0xb) || (*(int *)(unaff_ESI + 0xf0) != 0xc)) &&
     (*(int *)(unaff_ESI + 0x24) != 0x10)) {
    FUN_0079668c();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 00798FB2 FUN_00798fb2 =====

void FUN_00798fb2(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) != 0xb) || (*(int *)(unaff_ESI + 0xf0) != 0xb)) &&
     (*(int *)(unaff_ESI + 0x24) != 7)) {
    FUN_00796638();
    return;
  }
  Zombie__UpdateZombiePeaHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1c) {
    Zombie__UpdateZombieJalapenoHead();
  }
  FUN_007e208f();
  return;
}



// ===== FUNC 00799026 FUN_00799026 =====

void __fastcall FUN_00799026(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  undefined4 uVar1;
  
  if (*(int *)(unaff_EBP + 0x24) == 0x2b) {
    DAT_00750000 = 8;
    FUN_00651ad8();
    DAT_00750004 = 1;
    DAT_00750000 = 8;
    uVar1 = extraout_var;
    FUN_00651ad8(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX
                );
    DAT_00750004 = 1;
    DAT_00750000 = 8;
    FUN_00651ad8(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,uVar1,in_EAX);
    DAT_00750004 = 1;
    DAT_00750000 = 8;
    FUN_00651ad8(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,uVar1,in_EAX);
    DAT_00750004 = 1;
  }
  FUN_0079943e();
  return;
}



// ===== FUNC 00799111 FUN_00799111 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00799111(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  
  if ((*(int *)(unaff_EDI + 0x24) == 0xb) && (*(int *)(unaff_EDI + 0xf0) == 0xb)) {
    uVar4 = 9;
    uVar1 = FUN_006397d0();
    uVar2 = FUN_006397d0(uVar1);
    iVar3 = Board__AddProjectile(uVar2,uVar1,in_EAX,param_2,uVar4);
    *(undefined4 *)(iVar3 + 0x58) = 6;
    *(undefined4 *)(unaff_EDI + 0x68) = 0x226;
    return;
  }
  FUN_00527570(0xd);
  return;
}



// ===== FUNC 00799185 FUN_00799185 =====

void FUN_00799185(void)

{
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x24) == 0xb) {
    *(undefined4 *)(unaff_EDI + 200) = 2000;
    thunk_FUN_007a014c();
    return;
  }
  *(undefined4 *)(unaff_EDI + 200) = 0x10e;
  thunk_FUN_007a014c();
  return;
}



// ===== FUNC 00799200 FUN_00799200 =====

void FUN_00799200(void)

{
  int in_EAX;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00799206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_00416664)[in_EAX])();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00799010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00799012 + (in_EAX + -9) * 9))();
  return;
}



// ===== FUNC 00799250 FUN_00799250 =====

void __fastcall FUN_00799250(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar6;
  undefined1 uStack00000014;
  undefined4 uVar7;
  undefined1 *puVar8;
  
  if (in_EAX != 10) {
    FUN_0040a64b();
    return;
  }
  *(int *)(unaff_ESI + 0x5d8) = unaff_EBP;
  *(int *)(unaff_ESI + 0x5dc) = unaff_EBP;
  *(int *)(unaff_ESI + 0x5e0) = unaff_EBP;
  *(int *)(unaff_ESI + 0x5e4) = unaff_EBP;
  *(int *)(unaff_ESI + 0x5e8) = unaff_EBP;
  *(undefined4 *)(unaff_ESI + 0x5ec) = param_2;
  uVar5 = 0xfffffffc;
  iVar4 = 0x5a;
  do {
    iVar3 = 0;
    piVar6 = (int *)(unaff_ESI + 0x5d8);
    do {
      iVar1 = *piVar6;
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 2;
      }
      else if ((iVar1 == 2) && (unaff_EBP = 1, uVar5 + 4 < 9)) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 3;
      }
      else if ((iVar1 == 3) && (uVar5 < 5)) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 4;
      }
      iVar3 = iVar3 + unaff_EBP;
      piVar6 = piVar6 + 1;
    } while (iVar3 < 6);
    uVar5 = uVar5 + unaff_EBP;
    iVar4 = iVar4 + 6;
  } while ((int)(uVar5 + 4) < 9);
  thunk_FUN_005a98d0();
  cVar2 = Board__StageHasGraveStones();
  if (cVar2 == '\0') goto LAB_0040aa87;
  iVar4 = *(int *)(unaff_ESI + 0x8c);
  iVar3 = *(int *)(iVar4 + 0x7f8);
  if (iVar3 == 0x2d) {
    puVar8 = &uStack00000014;
    iVar4 = FUN_005af400(puVar8);
    Board__AddGraveStones(unaff_ESI,iVar4 + unaff_EBP,puVar8);
    puVar8 = &uStack00000014;
    iVar4 = FUN_005af400(puVar8);
    Board__AddGraveStones(unaff_ESI,iVar4 + unaff_EBP,puVar8);
    puVar8 = &uStack00000014;
    iVar4 = FUN_005af400(puVar8);
    iVar4 = iVar4 + 2;
  }
  else {
    if ((*(int *)(iVar4 + 0x768) != 0) &&
       ((iVar3 == 0x1e || ((iVar3 == 0 && (*(int *)(*(int *)(iVar4 + 0x82c) + 0x24) == 0xf)))))) {
      Challenge__WhackAZombiePlaceGraves(*(undefined4 *)(unaff_ESI + 0x160),9);
      Board__PickSpecialGraveStone();
      return;
    }
    if (*(int *)(unaff_ESI + 0x554c) != unaff_EBP) goto LAB_0040aa87;
    if (iVar3 - 1U < 5) {
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
LAB_0040aa7a:
      puVar8 = &uStack00000014;
      iVar4 = 2;
    }
    else {
      if (iVar3 == 0) {
        iVar4 = *(int *)(unaff_ESI + 0x5550);
        if (((iVar4 == 0xb) || (iVar4 == 0xc)) || (iVar4 == 0xd)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          goto LAB_0040aa7a;
        }
        if (((iVar4 == 0xe) || (iVar4 == 0x10)) || (iVar4 == 0x12)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          goto LAB_0040a91c;
        }
        if ((iVar4 == 0x11) || (iVar4 == 0x13)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,3,&uStack00000014);
          puVar8 = &uStack00000014;
          iVar4 = 3;
          goto LAB_0040aa7c;
        }
        if (iVar4 < 0x14) goto LAB_0040aa87;
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        uVar7 = 3;
      }
      else {
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        unaff_EBP = 2;
LAB_0040a91c:
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        uVar7 = 2;
      }
      Board__AddGraveStones(unaff_ESI,uVar7,&uStack00000014);
      puVar8 = &uStack00000014;
      iVar4 = 3;
    }
  }
LAB_0040aa7c:
  Board__AddGraveStones(unaff_ESI,iVar4,puVar8);
LAB_0040aa87:
  Board__PickSpecialGraveStone();
  return;
}



// ===== FUNC 00799290 FUN_00799290 =====

void __fastcall FUN_00799290(undefined4 param_1,int param_2)

{
  int unaff_ESI;
  
  if (param_2 == 0x19) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 10;
    switchD_0040a57d::default();
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  switchD_0040a57d::default();
  return;
}



// ===== FUNC 0079930C FUN_0079930c =====

void FUN_0079930c(void)

{
  int in_EAX;
  
  if ((((((in_EAX == 0x19) || (in_EAX == 8)) || (in_EAX == 0x20)) ||
       ((in_EAX == 0x1c || (in_EAX == 0x1d)))) ||
      ((in_EAX == 0x17 || ((in_EAX == 0x16 || (in_EAX == 0x18)))))) ||
     ((in_EAX == 0x11 || ((in_EAX == 0x12 || (in_EAX == 0x15)))))) {
    FUN_005af400();
    FUN_0079930c();
    return;
  }
  FUN_007e0411();
  return;
}



// ===== FUNC 00799374 FUN_00799374 =====

void FUN_00799374(void)

{
  int in_EAX;
  
  if ((((((in_EAX == 0x19) || (in_EAX == 8)) || (in_EAX == 0x20)) ||
       ((in_EAX == 0x1c || (in_EAX == 0x1d)))) ||
      ((in_EAX == 0x17 || ((in_EAX == 0x16 || (in_EAX == 0x18)))))) ||
     ((in_EAX == 0x11 || ((in_EAX == 0x12 || (in_EAX == 0x15)))))) {
    FUN_005af400();
    FUN_00799374();
    return;
  }
  FUN_007e0455();
  return;
}



// ===== FUNC 007993DC thunk_FUN_007a1641 =====

/* WARNING: Removing unreachable block (ram,0x00797b14) */

void thunk_FUN_007a1641(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if ((in_EAX == 0x31) || (in_EAX == 0x34)) {
    *(undefined4 *)(unaff_EBP + 0x24) = 0xf;
    Plant__DoSpecial(unaff_EBP);
    return;
  }
  FUN_007993e5();
  return;
}



// ===== FUNC 007993E5 FUN_007993e5 =====

void FUN_007993e5(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if (in_EAX == 9) {
    in_EAX = 2;
    *(undefined4 *)(unaff_EBP + 0x24) = 0xf;
  }
  if (in_EAX == 2) {
    Plant__DoSpecial(unaff_EBP);
    return;
  }
  FUN_00462be3();
  return;
}



// ===== FUNC 007993F3 FUN_007993f3 =====

void FUN_007993f3(void)

{
  int iVar1;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x40) = 300;
  if (*(int *)(unaff_EBX + 0x24) == 0xb) {
    DAT_00740000 = 1;
    iVar1 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),*(undefined4 *)(unaff_EBX + 0x28),
                            2,1);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    DAT_00740000 = 0;
  }
  FUN_007e2318();
  return;
}



// ===== FUNC 0079943E FUN_0079943e =====

void FUN_0079943e(void)

{
  FUN_007e22cc();
  return;
}



// ===== FUNC 0079944A FUN_0079944a =====

void FUN_0079944a(void)

{
  int unaff_EBP;
  bool in_ZF;
  
  if ((((in_ZF) || (*(int *)(unaff_EBP + 0x24) == 0x27)) || (*(int *)(unaff_EBP + 0x24) == 0x2c)) &&
     (*(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1, *(int *)(unaff_EBP + 200) == 2)) {
    *(undefined4 *)(unaff_EBP + 200) = 0;
    *(undefined4 *)(unaff_EBP + 0x58) = 1;
  }
  FUN_004672bb();
  return;
}



// ===== FUNC 00799481 FUN_00799481 =====

void FUN_00799481(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
  if (*(int *)(unaff_EBP + 200) == 3) {
    *(undefined4 *)(unaff_EBP + 200) = 0;
    *(undefined4 *)(unaff_EBP + 0x58) = 1;
  }
  FUN_004672bb();
  return;
}



// ===== FUNC 007994B1 FUN_007994b1 =====

void FUN_007994b1(void)

{
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    FUN_0045f93e();
    return;
  }
  if (*(int *)(unaff_ESI + 0x58) == 0x1f) {
    if (*(int *)(unaff_ESI + 0x24) != 0x20) {
      FUN_0045f93e();
      return;
    }
    Plant__FindTargetAndFire(*(undefined4 *)(unaff_ESI + 0x1c),0);
  }
  return;
}



// ===== FUNC 007994D6 FUN_007994d6 =====

void __fastcall FUN_007994d6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (in_ZF) {
    if (*(int *)(unaff_ESI + 0x28) == 7) {
      *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
      *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
      *(undefined4 *)(unaff_ESI + 0x68) = 0;
    }
  }
  else {
    if (*(int *)(unaff_ESI + 0x24) != 0x19) {
      FUN_007997ed();
      return;
    }
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xbb) == 0) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xba) == 0) {
        *(undefined4 *)(unaff_ESI + 200) = 0;
      }
    }
    if (0xfa < *(int *)(unaff_ESI + 0xe4)) {
      iVar2 = unaff_ESI;
      do {
        iVar3 = FUN_005af400();
      } while (iVar3 != 4);
      *(undefined4 *)(unaff_ESI + 0xdc) = 4;
      unaff_ESI = iVar2;
      uVar4 = FUN_005af400(unaff_EDI,iVar2,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,
                           in_EAX);
      *(undefined4 *)(iVar2 + 0xe4) = uVar4;
      Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),10);
    }
    *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar2 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar2 != -2) && (iVar2 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar3 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar3 == 0x47) || (iVar3 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar2 = *(int *)(unaff_ESI + 0x28);
  if (iVar2 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar2 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar2 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar2 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar2, iVar2 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 0079958D thunk_FUN_007973e6 =====

void thunk_FUN_007973e6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x28) == 7) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 00799592 FUN_00799592 =====

void FUN_00799592(void)

{
  int in_EAX;
  
  if ((in_EAX == 0x1d) || (in_EAX == 0x16)) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  FUN_00798a3a();
  return;
}



// ===== FUNC 007995A9 FUN_007995a9 =====

void FUN_007995a9(void)

{
  FUN_005af400();
  FUN_007949dc();
  return;
}



// ===== FUNC 007995EA FUN_007995ea =====

void FUN_007995ea(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int *unaff_EDI;
  char *pcVar6;
  
  if (((((in_EAX == 1) || (in_EAX == 0xb)) || (in_EAX == 0x15)) ||
      ((in_EAX == 0x1f || (in_EAX == 0x29)))) ||
     ((in_EAX == 0x33 || ((in_EAX == 0x3d || (in_EAX == 0x47)))))) {
    Plant__Fire(unaff_EDI,0,unaff_EDI[7],0);
  }
  else if (in_EAX == 0x51) {
    FUN_00464a3f();
    return;
  }
  if (unaff_EDI[0x24] == 0) {
    iVar2 = LawnApp__ReanimationTryToGet();
    iVar3 = LawnApp__ReanimationTryToGet();
    iVar4 = unaff_EDI[9];
    if (iVar4 == 0x12) {
      iVar4 = LawnApp__ReanimationTryToGet();
      iVar5 = LawnApp__ReanimationTryToGet();
      if (0 < *(int *)(iVar4 + 0x5c)) {
        if (*(int *)(iVar3 + 0x10) == 3) {
          Reanimation__StartBlend(iVar3,0x14);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          Reanimation__SetFramesForLayer("anim_head_idle1");
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
        Reanimation__StartBlend(iVar4,0x14);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        Reanimation__SetFramesForLayer("anim_head_idle2");
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
        if (*(int *)(iVar5 + 0x10) != 3) {
          return;
        }
        Reanimation__StartBlend(iVar5,0x14);
        *(undefined4 *)(iVar5 + 0x10) = 0;
        pcVar6 = "anim_head_idle3";
        iVar3 = iVar5;
LAB_00464a15:
        Reanimation__SetFramesForLayer(pcVar6);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        return;
      }
    }
    else {
      if (iVar4 == 0x1c) {
        iVar4 = (unaff_EDI[0x27] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
        if (0 < *(int *)(iVar3 + 0x5c)) {
          Reanimation__StartBlend(iVar3,0x14);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          Reanimation__SetFramesForLayer("anim_head_idle");
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
        if (*(int *)(iVar4 + 0x5c) < 1) {
          return;
        }
        Reanimation__StartBlend(iVar4,0x14);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        Reanimation__SetFramesForLayer("anim_splitpea_idle");
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
        return;
      }
      if (unaff_EDI[0xf] == 0x20) {
        if (0 < *(int *)(iVar2 + 0x5c)) {
          Plant__PlayBodyReanim("anim_idlehigh",0,0);
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 8);
          cVar1 = LawnApp__IsIZombieLevel();
          if (cVar1 == '\0') {
            return;
          }
          *(undefined4 *)(iVar2 + 8) = 0;
          return;
        }
      }
      else if (iVar3 == 0) {
        if (iVar4 == 0x2f) {
          if (0 < *(int *)(iVar2 + 0x5c)) {
            unaff_EDI[0xf] = 0x23;
            unaff_EDI[0x15] = 1000;
            Reanimation__PlayReanim
                      ("anim_unarmed_idle",0,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 8));
            return;
          }
        }
        else if ((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x5c))) {
          Plant__PlayIdleAnim(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 8));
          return;
        }
      }
      else if (0 < *(int *)(iVar3 + 0x5c)) {
        Reanimation__StartBlend(iVar3,0x14);
        *(undefined4 *)(iVar3 + 0x10) = 0;
        pcVar6 = "anim_head_idle";
        goto LAB_00464a15;
      }
    }
    unaff_EDI[0x24] = 1;
  }
  return;
}



// ===== FUNC 00799640 FUN_00799640 =====

void __fastcall FUN_00799640(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  DAT_00750000 = 0;
  FUN_00651ad8();
  DAT_00750004 = 1;
  DAT_00750000 = 0;
  FUN_00651ad8(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX);
  DAT_00750004 = 1;
  FUN_007e048d();
  return;
}



// ===== FUNC 0079969D thunk_FUN_007998c0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_007998c0(void)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  int iStack00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  if (in_EAX == 0x28) {
    if ((unaff_EBX < -1) || (1 < unaff_EBX)) goto LAB_00467884;
  }
  else {
    if ((in_EAX != 0x2c) && (in_EAX != 0x27)) {
      iVar3 = FUN_007996a6();
      return iVar3;
    }
    if ((unaff_EBX != 0) && (unaff_EBX != 1)) goto LAB_00467884;
  }
  cVar1 = Zombie__EffectedByDamage(in_stack_00000024);
  if (cVar1 != '\0') {
    iVar3 = *(int *)(unaff_EDI + 0x24);
    iStack00000014 = 0;
    if (iVar3 == 6) {
      if ((*(int *)(unaff_ESI + 0x28) == 0x14) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) == *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if ((*(char *)(unaff_ESI + 0x51) != '\0') || (*(int *)(unaff_EDI + 0x3c) == 10)) {
        iStack00000014 = 0x3c;
      }
    }
    if (iVar3 == 4) {
      if (((((*(int *)(unaff_ESI + 0x24) == 0x12) && (*(char *)(unaff_ESI + 0xbc) != '\0')) ||
           (*(int *)(unaff_ESI + 0x28) == 0xc)) || (*(int *)(unaff_ESI + 0x28) == 0xb)) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) != *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if (*(char *)(unaff_ESI + 0x51) != '\0') {
        iStack00000014 = 0x1e;
      }
    }
    if ((((iVar3 != 0x31) || (*(int *)(unaff_ESI + 0x28) != 0xc)) &&
        ((iVar3 != 0x13 || (*(char *)(unaff_ESI + 0xbd) != '\0')))) &&
       ((Zombie__ZombieTypeCanGoInPool(), in_stack_00000010._3_1_ != '\0' ||
        (iVar3 = GetRectOverlap(), -iStack00000014 <= iVar3)))) {
      iVar3 = *(int *)(unaff_EBP + 8);
      iVar2 = -in_stack_00000038;
      if (*(int *)(iVar3 + 0x24) == 0x2b) {
        FUN_00407b10((float)_DAT_006794c8 + (float)*(int *)(iVar3 + 8),
                     (float)*(int *)(iVar3 + 0xc) + (float)_DAT_006794c8,
                     (float)(in_stack_00000040 / 2 + in_stack_00000038),
                     (float)(in_stack_00000044 / 2 + in_stack_0000003c));
        iVar2 = FUN_006397d0();
        iVar2 = -iVar2;
        if ((*(int *)(unaff_ESI + 0x28) == 0x49) || (*(int *)(unaff_ESI + 0x28) == 0x4a)) {
          iVar2 = (int)&DAT_00002710 + iVar2;
        }
      }
      if ((in_stack_0000001c == 0) || (in_stack_00000020 < iVar2)) {
        in_stack_0000001c = unaff_ESI;
      }
    }
  }
LAB_00467884:
  cVar1 = Board__IterateZombies();
  if (cVar1 == '\0') {
    return in_stack_0000001c;
  }
  iVar3 = FUN_007e194a();
  return iVar3;
}



// ===== FUNC 007996A6 FUN_007996a6 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007996a6(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  int iStack00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  if (in_EAX == 0x2a) {
    if ((unaff_EBX < -1) || (1 < unaff_EBX)) goto LAB_00467884;
  }
  else if (in_stack_00000010._3_1_ == '\0') {
    if (unaff_EBX != 0) goto LAB_00467884;
  }
  else {
    cVar1 = Challenge__CanTargetZombieWithPortals
                      (*(undefined4 *)(*(int *)(unaff_EDI + 4) + 0x160),unaff_ESI);
    if (cVar1 == '\0') goto LAB_00467884;
  }
  cVar1 = Zombie__EffectedByDamage(in_stack_00000024);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(unaff_EDI + 0x24);
    iStack00000014 = 0;
    if (iVar2 == 6) {
      if ((*(int *)(unaff_ESI + 0x28) == 0x14) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) == *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if ((*(char *)(unaff_ESI + 0x51) != '\0') || (*(int *)(unaff_EDI + 0x3c) == 10)) {
        iStack00000014 = 0x3c;
      }
    }
    if (iVar2 == 4) {
      if (((((*(int *)(unaff_ESI + 0x24) == 0x12) && (*(char *)(unaff_ESI + 0xbc) != '\0')) ||
           (*(int *)(unaff_ESI + 0x28) == 0xc)) || (*(int *)(unaff_ESI + 0x28) == 0xb)) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) != *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if (*(char *)(unaff_ESI + 0x51) != '\0') {
        iStack00000014 = 0x1e;
      }
    }
    if ((((iVar2 != 0x31) || (*(int *)(unaff_ESI + 0x28) != 0xc)) &&
        ((iVar2 != 0x13 || (*(char *)(unaff_ESI + 0xbd) != '\0')))) &&
       ((Zombie__ZombieTypeCanGoInPool(), in_stack_00000010._3_1_ != '\0' ||
        (iVar2 = GetRectOverlap(), -iStack00000014 <= iVar2)))) {
      iVar2 = *(int *)(unaff_EBP + 8);
      iVar3 = -in_stack_00000038;
      if (*(int *)(iVar2 + 0x24) == 0x2b) {
        FUN_00407b10((float)_DAT_006794c8 + (float)*(int *)(iVar2 + 8),
                     (float)*(int *)(iVar2 + 0xc) + (float)_DAT_006794c8,
                     (float)(in_stack_00000040 / 2 + in_stack_00000038),
                     (float)(in_stack_00000044 / 2 + in_stack_0000003c));
        iVar3 = FUN_006397d0();
        iVar3 = -iVar3;
        if ((*(int *)(unaff_ESI + 0x28) == 0x49) || (*(int *)(unaff_ESI + 0x28) == 0x4a)) {
          iVar3 = (int)&DAT_00002710 + iVar3;
        }
      }
      if ((in_stack_0000001c == 0) || (in_stack_00000020 < iVar3)) {
        in_stack_0000001c = unaff_ESI;
      }
    }
  }
LAB_00467884:
  cVar1 = Board__IterateZombies();
  if (cVar1 == '\0') {
    return in_stack_0000001c;
  }
  iVar2 = FUN_007e194a();
  return iVar2;
}



// ===== FUNC 00799769 FUN_00799769 =====

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_00799769(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  int unaff_EDI;
  int iStack00000010;
  int *piStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  int iStack00000020;
  
  if (param_1 != 0x2f) {
    FUN_007a1346();
    return;
  }
  iVar2 = unaff_EDI * 0xc;
  *(undefined4 *)(&uStack00000018 + iVar2) = 0xe;
  *(undefined4 *)(&uStack0000001c + iVar2) = 0x7a123;
  *(int *)((int)&iStack00000020 + iVar2) = unaff_EBX;
  iVar3 = *(int *)(param_2 + 0x13c);
  iVar2 = (unaff_EDI + 1) * 0xc;
  *(undefined4 *)(&uStack00000018 + iVar2) = 8;
  *(undefined4 *)(&uStack0000001c + iVar2) = *(undefined4 *)(iVar3 + 0x20);
  *(int *)((int)&iStack00000020 + iVar2) = iVar3;
  iStack00000010 = unaff_EDI + 2;
  FUN_0044f400("start sort");
  FUN_0041e840(&uStack00000018,&uStack00000018 + iStack00000010 * 0xc,
               ((int)(&uStack00000018 + iStack00000010 * 0xc) - (int)&uStack00000018) / 0xc,
               RenderItemSortFunc);
  FUN_0044f400("end sort, start draw");
  if (unaff_EBX < iStack00000010) {
    piStack00000014 = &iStack00000020;
    do {
      switch(piStack00000014[-2]) {
      case 0:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Coin__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 1:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 2:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__Draw(iVar3);
          iVar2 = *piStack00000014;
LAB_00417073:
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 3:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 4:
        Zombie__DrawBungeeTarget(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 5:
        if (*(char *)(*piStack00000014 + 0x18) != '\0') {
          FUN_007e20d3();
          return;
        }
        break;
      case 6:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          ZenGarden__DrawPlantOverlay();
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 7:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Plant__DrawMagnetItems(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 8:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          CursorPreview__Draw(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 9:
        TodParticleSystem__Draw();
        break;
      case 10:
        Reanimation__DrawRenderGroup(*(undefined4 *)(unaff_EBP + 0xc),0);
        break;
      case 0xb:
        Board__DrawIce(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xc:
        Board__DrawUITop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xd:
        Board__DrawFog(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xe:
        Challenge__DrawWeather();
        break;
      case 0xf:
        Board__DrawUIBottom(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x10:
        Board__DrawBackdrop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0x11:
        Board__DrawHouseDoorTop();
        break;
      case 0x12:
        Board__DrawUICoinBank(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x13:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x14:
        LawnMower__Draw();
        break;
      case 0x15:
        Board__DrawFadeOut();
        break;
      case 0x16:
        iVar2 = Board__GetBossZombie();
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x18) != '\0')) {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          iVar1 = *piStack00000014;
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawBossPart(iVar1);
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x17:
        GridItem__DrawGridItem();
        break;
      case 0x18:
        GridItem__DrawGridItemOverlay(*(undefined4 *)(unaff_EBP + 0xc));
      }
      piStack00000014 = piStack00000014 + 3;
      iStack00000010 = iStack00000010 + -1;
    } while (iStack00000010 != 0);
  }
  FUN_0044f400("end draw");
  return;
}



// ===== FUNC 00799782 FUN_00799782 =====

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_00799782(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000010;
  int *piStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  int iStack00000020;
  
  if (((param_1 == unaff_EBX) && (*(int *)(*(int *)(in_EAX + 0x82c) + 0x24) == unaff_ESI)) ||
     (*(int *)(in_EAX + 0x7f8) == 0x13)) {
    iVar2 = unaff_EDI * 0xc;
    *(undefined4 *)(&uStack00000018 + iVar2) = 0xe;
    *(undefined4 *)(&uStack0000001c + iVar2) = 0x7a123;
    *(int *)((int)&iStack00000020 + iVar2) = unaff_EBX;
    unaff_EDI = unaff_EDI + 1;
  }
  iVar3 = *(int *)(param_2 + 0x13c);
  iVar2 = unaff_EDI * 0xc;
  *(undefined4 *)(&uStack00000018 + iVar2) = 8;
  *(undefined4 *)(&uStack0000001c + iVar2) = *(undefined4 *)(iVar3 + 0x20);
  *(int *)((int)&iStack00000020 + iVar2) = iVar3;
  iStack00000010 = unaff_EDI + 1;
  FUN_0044f400("start sort");
  FUN_0041e840(&uStack00000018,&uStack00000018 + iStack00000010 * 0xc,
               ((int)(&uStack00000018 + iStack00000010 * 0xc) - (int)&uStack00000018) / 0xc,
               RenderItemSortFunc);
  FUN_0044f400("end sort, start draw");
  if (unaff_EBX < iStack00000010) {
    piStack00000014 = &iStack00000020;
    do {
      switch(piStack00000014[-2]) {
      case 0:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Coin__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 1:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 2:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__Draw(iVar3);
          iVar2 = *piStack00000014;
LAB_00417073:
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 3:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 4:
        Zombie__DrawBungeeTarget(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 5:
        if (*(char *)(*piStack00000014 + 0x18) != '\0') {
          FUN_007e20d3();
          return;
        }
        break;
      case 6:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          ZenGarden__DrawPlantOverlay();
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 7:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Plant__DrawMagnetItems(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 8:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          CursorPreview__Draw(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 9:
        TodParticleSystem__Draw();
        break;
      case 10:
        Reanimation__DrawRenderGroup(*(undefined4 *)(unaff_EBP + 0xc),0);
        break;
      case 0xb:
        Board__DrawIce(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xc:
        Board__DrawUITop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xd:
        Board__DrawFog(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xe:
        Challenge__DrawWeather();
        break;
      case 0xf:
        Board__DrawUIBottom(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x10:
        Board__DrawBackdrop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0x11:
        Board__DrawHouseDoorTop();
        break;
      case 0x12:
        Board__DrawUICoinBank(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x13:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x14:
        LawnMower__Draw();
        break;
      case 0x15:
        Board__DrawFadeOut();
        break;
      case 0x16:
        iVar2 = Board__GetBossZombie();
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x18) != '\0')) {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          iVar1 = *piStack00000014;
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawBossPart(iVar1);
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x17:
        GridItem__DrawGridItem();
        break;
      case 0x18:
        GridItem__DrawGridItemOverlay(*(undefined4 *)(unaff_EBP + 0xc));
      }
      piStack00000014 = piStack00000014 + 3;
      iStack00000010 = iStack00000010 + -1;
    } while (iStack00000010 != 0);
  }
  FUN_0044f400("end draw");
  return;
}



// ===== FUNC 00799787 FUN_00799787 =====

void __fastcall FUN_00799787(undefined4 param_1,int param_2)

{
  bool in_ZF;
  
  if (((in_ZF) || (0x3d < *(int *)(param_2 + 0x24))) || (*(int *)(param_2 + 0x24) == 0x3d)) {
    FUN_00426b80();
    return;
  }
  return;
}



// ===== FUNC 0079979D FUN_0079979d =====

/* WARNING: Instruction at (ram,0x00426b7d) overlaps instruction at (ram,0x00426b7b)
    */

void __fastcall FUN_0079979d(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint *unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int *)(param_1 + 0x24) < 0x3e)) {
    FUN_00426b4e();
    return;
  }
  Challenge__DrawRain(unaff_ESI,unaff_EDI);
  iVar1 = *unaff_ESI;
  if (*(int *)(iVar1 + 0x768) != 0) {
    if (*(int *)(iVar1 + 0x7f8) == 0x2f) {
      pcVar2 = (char *)(CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + -0x37) | *unaff_EBX);
      *pcVar2 = *pcVar2 + (char)pcVar2;
    }
    else if (*(int *)(iVar1 + 0x7f8) == 0) {
      FUN_00799787();
      return;
    }
  }
  return;
}



// ===== FUNC 007997B9 FUN_007997b9 =====

/* WARNING: Instruction at (ram,0x0042473b) overlaps instruction at (ram,0x00424739)
    */

void __fastcall FUN_007997b9(undefined4 param_1,char param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int in_EAX;
  int iVar7;
  char extraout_DL;
  int *unaff_ESI;
  byte in_AF;
  bool in_ZF;
  float10 fVar8;
  undefined8 uVar9;
  float fStack00000008;
  
  if (((in_ZF) || (0x3d < *(int *)(in_EAX + 0x24))) || (*(int *)(in_EAX + 0x24) == 0x3d)) {
    Challenge__UpdateStormyNight();
    param_2 = extraout_DL;
  }
  if (*(char *)(unaff_ESI[1] + 0x164) != '\0') {
    if (*(int *)(*unaff_ESI + 0x7f8) == 0x18) {
      unaff_ESI[0x2a] = -1;
      unaff_ESI[0x2b] = -1;
      return;
    }
    return;
  }
  iVar7 = *unaff_ESI;
  if (*(int *)(iVar7 + 0x7f8) == 0x13) {
LAB_00424739_2:
    bVar4 = 9 < ((byte)iVar7 & 0xf) | in_AF;
    uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),(byte)iVar7 + bVar4 * '\x06') & 0xffffff0f;
    pcVar2 = (char *)(CONCAT22((short)(uVar6 >> 0x10),
                               CONCAT11((char)((uint)iVar7 >> 8) + bVar4,(char)uVar6)) + -0x746f6f70
                     );
    *pcVar2 = *pcVar2 + param_2;
  }
  else if (*(int *)(iVar7 + 0x768) != 0) {
    if (*(int *)(iVar7 + 0x7f8) == 0x2f) goto LAB_00424739_2;
    if (*(int *)(iVar7 + 0x7f8) == 0) {
      FUN_007997d3();
      return;
    }
  }
  if ((*(int *)(*unaff_ESI + 0x7fc) != 3) && (*(int *)(*unaff_ESI + 0x7f8) != 0x32)) {
    return;
  }
  cVar5 = Board__HasConveyorBeltSeedBank();
  if (cVar5 != '\0') {
    Challenge__UpdateConveyorBelt();
  }
  if ((*(int *)(*unaff_ESI + 0x7f8) == 0x14) || (*(int *)(*unaff_ESI + 0x7f8) == 0x18)) {
    Challenge__UpdateBeghouled();
  }
  iVar7 = *(int *)(*unaff_ESI + 0x7f8);
  if (((0x32 < iVar7) && (iVar7 < 0x3d)) ||
     ((iVar7 == 0 && (*(int *)(*(int *)(*unaff_ESI + 0x82c) + 0x24) == 0x23)))) {
    Challenge__ScaryPotterUpdate();
  }
  iVar7 = *unaff_ESI;
  iVar3 = *(int *)(iVar7 + 0x7f8);
  if (((((0x32 < iVar3) && (iVar3 < 0x3d)) ||
       ((iVar3 == 0 && (*(int *)(*(int *)(iVar7 + 0x82c) + 0x24) == 0x23)))) ||
      ((*(int *)(iVar7 + 0x768) != 0 &&
       ((*(int *)(iVar7 + 0x7f8) == 0x1e ||
        ((*(int *)(iVar7 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar7 + 0x82c) + 0x24) == 0xf))))))))
     && (*(int *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc) < 0)) {
    uVar9 = Board__CountSunBeingCollected();
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 + *(int *)(iVar7 + 0x5560) < 1) {
      uVar9 = FUN_00588a20();
      iVar7 = (int)((ulonglong)uVar9 >> 0x20);
      if (*(int *)(*(int *)(iVar7 + 0x144) + 0xc) <= -(int)uVar9) goto LAB_00424849;
    }
    piVar1 = (int *)(*(int *)(iVar7 + 0x144) + 0xc);
    *piVar1 = *piVar1 + 2;
    if (0 < *(int *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc)) {
      *(undefined4 *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc) = 0;
    }
  }
LAB_00424849:
  iVar7 = *unaff_ESI;
  if ((*(int *)(iVar7 + 0x768) != 0) &&
     ((*(int *)(iVar7 + 0x7f8) == 0x1e ||
      ((*(int *)(iVar7 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar7 + 0x82c) + 0x24) == 0xf)))))) {
    Challenge__WhackAZombieUpdate();
  }
  cVar5 = LawnApp__IsIZombieLevel();
  if (cVar5 != '\0') {
    Challenge__IZombieUpdate(unaff_ESI);
  }
  if ((*(int *)(*unaff_ESI + 0x768) != 0) && (*(int *)(*unaff_ESI + 0x7f8) == 0x12)) {
    Challenge__UpdateSlotMachine(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1d) {
    Board__UpdateGame();
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x13) {
    Challenge__UpdateRainingSeeds(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1a) {
    Challenge__UpdatePortalCombat();
  }
  if ((*(int *)(*unaff_ESI + 0x768) != 0) && (*(int *)(*unaff_ESI + 0x7f8) == 0x31)) {
    Challenge__SquirrelUpdate();
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x17) {
    Challenge__ZombiquariumUpdate(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x32) {
    Challenge__TreeOfWisdomUpdate();
  }
  if ((*(int *)(*unaff_ESI + 0x7f8) == 0x2a) && (*(int *)(unaff_ESI[1] + 0x5568) == 3000)) {
    if (*(char *)(*unaff_ESI + 0x8c5) == '\0') {
      fStack00000008 = 0.0;
      if (*(float *)(DAT_006a9f00 + 0xdd4) != 0.0) {
        fVar8 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0xdd4));
        fStack00000008 = (float)fVar8;
      }
      TodFoley__PlayFoleyPitch(fStack00000008);
    }
    (**(code **)(*(int *)*unaff_ESI + 0xd8))(DAT_006a7370);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1f) {
    Challenge__LastStandUpdate();
  }
  uVar6 = unaff_ESI[0x1d];
  piVar1 = *(int **)(*(int *)(*unaff_ESI + 0x820) + 8);
  if ((((uVar6 == 0) || ((uint)piVar1[2] <= (uVar6 & 0xffff))) ||
      (iVar7 = (uVar6 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar7 + 0x9c) != uVar6)) ||
     (*(char *)(iVar7 + 100) == '\0')) {
    return;
  }
  Reanimation__Update();
  return;
}



// ===== FUNC 007997D3 FUN_007997d3 =====

void FUN_007997d3(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int in_EAX;
  int iVar5;
  int *unaff_ESI;
  bool in_ZF;
  float10 fVar6;
  undefined8 uVar7;
  float fStack00000008;
  
  if (((in_ZF) || (0x3d < *(int *)(in_EAX + 0x24))) || (*(int *)(in_EAX + 0x24) == 0x3d)) {
    Challenge__UpdateRain();
  }
  if ((*(int *)(*unaff_ESI + 0x7fc) != 3) && (*(int *)(*unaff_ESI + 0x7f8) != 0x32)) {
    return;
  }
  cVar4 = Board__HasConveyorBeltSeedBank();
  if (cVar4 != '\0') {
    Challenge__UpdateConveyorBelt();
  }
  if ((*(int *)(*unaff_ESI + 0x7f8) == 0x14) || (*(int *)(*unaff_ESI + 0x7f8) == 0x18)) {
    Challenge__UpdateBeghouled();
  }
  iVar5 = *(int *)(*unaff_ESI + 0x7f8);
  if (((0x32 < iVar5) && (iVar5 < 0x3d)) ||
     ((iVar5 == 0 && (*(int *)(*(int *)(*unaff_ESI + 0x82c) + 0x24) == 0x23)))) {
    Challenge__ScaryPotterUpdate();
  }
  iVar5 = *unaff_ESI;
  iVar2 = *(int *)(iVar5 + 0x7f8);
  if (((((0x32 < iVar2) && (iVar2 < 0x3d)) ||
       ((iVar2 == 0 && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0x23)))) ||
      ((*(int *)(iVar5 + 0x768) != 0 &&
       ((*(int *)(iVar5 + 0x7f8) == 0x1e ||
        ((*(int *)(iVar5 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0xf))))))))
     && (*(int *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc) < 0)) {
    uVar7 = Board__CountSunBeingCollected();
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 + *(int *)(iVar5 + 0x5560) < 1) {
      uVar7 = FUN_00588a20();
      iVar5 = (int)((ulonglong)uVar7 >> 0x20);
      if (*(int *)(*(int *)(iVar5 + 0x144) + 0xc) <= -(int)uVar7) goto LAB_00424849;
    }
    piVar1 = (int *)(*(int *)(iVar5 + 0x144) + 0xc);
    *piVar1 = *piVar1 + 2;
    if (0 < *(int *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc)) {
      *(undefined4 *)(*(int *)(unaff_ESI[1] + 0x144) + 0xc) = 0;
    }
  }
LAB_00424849:
  iVar5 = *unaff_ESI;
  if ((*(int *)(iVar5 + 0x768) != 0) &&
     ((*(int *)(iVar5 + 0x7f8) == 0x1e ||
      ((*(int *)(iVar5 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0xf)))))) {
    Challenge__WhackAZombieUpdate();
  }
  cVar4 = LawnApp__IsIZombieLevel();
  if (cVar4 != '\0') {
    Challenge__IZombieUpdate(unaff_ESI);
  }
  if ((*(int *)(*unaff_ESI + 0x768) != 0) && (*(int *)(*unaff_ESI + 0x7f8) == 0x12)) {
    Challenge__UpdateSlotMachine(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1d) {
    Board__UpdateGame();
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x13) {
    Challenge__UpdateRainingSeeds(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1a) {
    Challenge__UpdatePortalCombat();
  }
  if ((*(int *)(*unaff_ESI + 0x768) != 0) && (*(int *)(*unaff_ESI + 0x7f8) == 0x31)) {
    Challenge__SquirrelUpdate();
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x17) {
    Challenge__ZombiquariumUpdate(unaff_ESI);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x32) {
    Challenge__TreeOfWisdomUpdate();
  }
  if ((*(int *)(*unaff_ESI + 0x7f8) == 0x2a) && (*(int *)(unaff_ESI[1] + 0x5568) == 3000)) {
    if (*(char *)(*unaff_ESI + 0x8c5) == '\0') {
      fStack00000008 = 0.0;
      if (*(float *)(DAT_006a9f00 + 0xdd4) != 0.0) {
        fVar6 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0xdd4));
        fStack00000008 = (float)fVar6;
      }
      TodFoley__PlayFoleyPitch(fStack00000008);
    }
    (**(code **)(*(int *)*unaff_ESI + 0xd8))(DAT_006a7370);
  }
  if (*(int *)(*unaff_ESI + 0x7f8) == 0x1f) {
    Challenge__LastStandUpdate();
  }
  uVar3 = unaff_ESI[0x1d];
  piVar1 = *(int **)(*(int *)(*unaff_ESI + 0x820) + 8);
  if ((((uVar3 == 0) || ((uint)piVar1[2] <= (uVar3 & 0xffff))) ||
      (iVar5 = (uVar3 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar5 + 0x9c) != uVar3)) ||
     (*(char *)(iVar5 + 100) == '\0')) {
    return;
  }
  Reanimation__Update();
  return;
}



// ===== FUNC 007997ED FUN_007997ed =====

void __fastcall FUN_007997ed(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if ((*(int *)(unaff_ESI + 0x24) != 0xc) && (*(int *)(unaff_ESI + 0x24) != 0x16)) {
    FUN_0079e6ff();
    return;
  }
  DAT_00740110 = DAT_00740110 + 1;
  *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
  if (*(int *)(unaff_ESI + 0xbb) == 0) {
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xba) == 0) {
      *(undefined4 *)(unaff_ESI + 200) = 0;
    }
  }
  if (0x5dc < *(int *)(unaff_ESI + 0xe4)) {
    iVar2 = unaff_ESI;
    do {
      iVar3 = FUN_005af400();
    } while (iVar3 != 0xd);
    *(undefined4 *)(unaff_ESI + 0xdc) = 0xd;
    unaff_ESI = iVar2;
    uVar4 = FUN_005af400(unaff_EDI,iVar2,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,
                         in_EAX);
    *(undefined4 *)(iVar2 + 0xe4) = uVar4;
    Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),0xe);
  }
  *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar2 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar2 != -2) && (iVar2 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar3 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar3 == 0x47) || (iVar3 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar2 = *(int *)(unaff_ESI + 0x28);
  if (iVar2 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar2 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar2 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar2 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar2, iVar2 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007998C0 FUN_007998c0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007998c0(void)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  int iStack00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  if (in_EAX == 0x28) {
    if ((unaff_EBX < -1) || (1 < unaff_EBX)) goto LAB_00467884;
  }
  else {
    if ((in_EAX != 0x2c) && (in_EAX != 0x27)) {
      iVar3 = FUN_007996a6();
      return iVar3;
    }
    if ((unaff_EBX != 0) && (unaff_EBX != 1)) goto LAB_00467884;
  }
  cVar1 = Zombie__EffectedByDamage(in_stack_00000024);
  if (cVar1 != '\0') {
    iVar3 = *(int *)(unaff_EDI + 0x24);
    iStack00000014 = 0;
    if (iVar3 == 6) {
      if ((*(int *)(unaff_ESI + 0x28) == 0x14) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) == *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if ((*(char *)(unaff_ESI + 0x51) != '\0') || (*(int *)(unaff_EDI + 0x3c) == 10)) {
        iStack00000014 = 0x3c;
      }
    }
    if (iVar3 == 4) {
      if (((((*(int *)(unaff_ESI + 0x24) == 0x12) && (*(char *)(unaff_ESI + 0xbc) != '\0')) ||
           (*(int *)(unaff_ESI + 0x28) == 0xc)) || (*(int *)(unaff_ESI + 0x28) == 0xb)) ||
         ((*(int *)(unaff_ESI + 0x24) == 0x14 &&
          (*(int *)(unaff_ESI + 0x80) != *(int *)(unaff_EDI + 0x28))))) goto LAB_00467884;
      if (*(char *)(unaff_ESI + 0x51) != '\0') {
        iStack00000014 = 0x1e;
      }
    }
    if ((((iVar3 != 0x31) || (*(int *)(unaff_ESI + 0x28) != 0xc)) &&
        ((iVar3 != 0x13 || (*(char *)(unaff_ESI + 0xbd) != '\0')))) &&
       ((Zombie__ZombieTypeCanGoInPool(), in_stack_00000010._3_1_ != '\0' ||
        (iVar3 = GetRectOverlap(), -iStack00000014 <= iVar3)))) {
      iVar3 = *(int *)(unaff_EBP + 8);
      iVar2 = -in_stack_00000038;
      if (*(int *)(iVar3 + 0x24) == 0x2b) {
        FUN_00407b10((float)_DAT_006794c8 + (float)*(int *)(iVar3 + 8),
                     (float)*(int *)(iVar3 + 0xc) + (float)_DAT_006794c8,
                     (float)(in_stack_00000040 / 2 + in_stack_00000038),
                     (float)(in_stack_00000044 / 2 + in_stack_0000003c));
        iVar2 = FUN_006397d0();
        iVar2 = -iVar2;
        if ((*(int *)(unaff_ESI + 0x28) == 0x49) || (*(int *)(unaff_ESI + 0x28) == 0x4a)) {
          iVar2 = (int)&DAT_00002710 + iVar2;
        }
      }
      if ((in_stack_0000001c == 0) || (in_stack_00000020 < iVar2)) {
        in_stack_0000001c = unaff_ESI;
      }
    }
  }
LAB_00467884:
  cVar1 = Board__IterateZombies();
  if (cVar1 == '\0') {
    return in_stack_0000001c;
  }
  iVar3 = FUN_007e194a();
  return iVar3;
}



// ===== FUNC 007998EF FUN_007998ef =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007998ef(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int unaff_EBX;
  int unaff_EBP;
  int in_stack_00000014;
  
  if (*(int *)(unaff_EBP + 0x5550) == 0x46) {
    *(undefined4 *)(unaff_EBP + 0x5560) = 6000;
  }
  else if ((*(int *)(unaff_EBP + 0x5550) < 0x2f) || (*(int *)(unaff_EBP + 0x5550) < 0x2f)) {
    *(undefined4 *)(unaff_EBP + 0x5560) = 0x15e;
  }
  else if ((*(int *)(unaff_EBP + 0x5550) < 0x33) || (*(int *)(unaff_EBP + 0x5550) < 0x33)) {
    *(undefined4 *)(unaff_EBP + 0x5560) = 1000;
  }
  else if ((*(int *)(unaff_EBP + 0x5550) < 0x3d) || (*(int *)(unaff_EBP + 0x5550) < 0x3d)) {
    *(undefined4 *)(unaff_EBP + 0x5560) = 500;
  }
  else if ((*(int *)(unaff_EBP + 0x5550) < 0x46) || (*(int *)(unaff_EBP + 0x5550) == 0x45)) {
    *(undefined4 *)(unaff_EBP + 0x5560) = 500;
  }
  else {
    *(undefined4 *)(unaff_EBP + 0x5560) = 0x15e;
  }
  _memset((int *)(unaff_EBP + 0x654),unaff_EBX,0x60);
  *(undefined4 *)(unaff_EBP + 0x5f0) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x60c) = 800;
  *(int *)(unaff_EBP + 0x624) = unaff_EBX;
  *(int *)(unaff_EBP + 0x63c) = unaff_EBX;
  *(int *)(unaff_EBP + 0x654) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x5f4) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x610) = 800;
  *(int *)(unaff_EBP + 0x628) = unaff_EBX;
  *(int *)(unaff_EBP + 0x640) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x664) = 1;
  *(undefined4 *)(unaff_EBP + 0x5f8) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x614) = 800;
  *(int *)(unaff_EBP + 0x62c) = unaff_EBX;
  *(int *)(unaff_EBP + 0x644) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x674) = 2;
  *(undefined4 *)(unaff_EBP + 0x5fc) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x618) = 800;
  *(int *)(unaff_EBP + 0x630) = unaff_EBX;
  *(int *)(unaff_EBP + 0x648) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x684) = 3;
  *(undefined4 *)(unaff_EBP + 0x600) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x61c) = 800;
  *(int *)(unaff_EBP + 0x634) = unaff_EBX;
  *(int *)(unaff_EBP + 0x64c) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x694) = 4;
  *(undefined4 *)(unaff_EBP + 0x604) = 0xffffff9c;
  *(undefined4 *)(unaff_EBP + 0x620) = 800;
  *(int *)(unaff_EBP + 0x638) = unaff_EBX;
  *(int *)(unaff_EBP + 0x650) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + 0x6a4) = 5;
  iVar3 = *(int *)(unaff_EBP + 0x554c);
  *(int *)(unaff_EBP + 0x553c) = unaff_EBX;
  if ((((iVar3 != 1) && (iVar3 != 3)) && (iVar3 != 5)) && ((iVar3 != 6 && (iVar3 != 8)))) {
    iVar3 = FUN_005af400();
    *(int *)(unaff_EBP + 0x5538) = iVar3 + 0x1a9;
  }
  _memset((void *)(unaff_EBP + 0x55a8),unaff_EBX,0x42);
  uVar4 = Board__GetNumSeedsInBank();
  *(undefined4 *)(*(int *)(unaff_EBP + 0x144) + 0x24) = uVar4;
  SeedBank__UpdateWidth();
  iVar3 = 0;
  do {
    iVar1 = unaff_EBX + 0x28 + *(int *)(unaff_EBP + 0x144);
    *(int *)(iVar1 + 0x2c) = iVar3;
    uVar4 = Board__GetSeedPacketPositionX();
    unaff_EBX = unaff_EBX + 0x50;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar1 + 8) = uVar4;
    *(undefined4 *)(iVar1 + 0xc) = 8;
    *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
  } while (unaff_EBX < 800);
  iVar3 = *(int *)(unaff_EBP + 0x8c);
  if ((*(int *)(iVar3 + 0x768) == 0) || (*(int *)(iVar3 + 0x7f8) != 0x12)) {
    iVar3 = *(int *)(iVar3 + 0x7f8);
    if (iVar3 == 0x2a) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x17) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x3d) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x3e) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x3f) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x40) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x41) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x42) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x43) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x44) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x45) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else if (iVar3 == 0x46) {
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
      SeedPacket__SetPacketType();
    }
    else {
      cVar2 = LawnApp__IsScaryPotterLevel();
      if (cVar2 == '\0') {
        cVar2 = LawnApp__IsWhackAZombieLevel();
        if ((cVar2 == '\0') || (extraout_EDX != 0)) {
          cVar2 = LawnApp__IsWhackAZombieLevel();
          if ((cVar2 == '\0') || (extraout_EDX_00 == 0)) {
            cVar2 = Board__ChooseSeedsOnCurrentLevel();
            if ((cVar2 == '\0') && (cVar2 = Board__HasConveyorBeltSeedBank(), cVar2 == '\0')) {
              uVar4 = Board__GetNumSeedsInBank();
              *(undefined4 *)(*(int *)(unaff_EBP + 0x144) + 0x24) = uVar4;
              iVar3 = 0;
              if (0 < *(int *)(*(int *)(unaff_EBP + 0x144) + 0x24)) {
                do {
                  SeedPacket__SetPacketType();
                  iVar3 = iVar3 + 1;
                } while (iVar3 < *(int *)(*(int *)(unaff_EBP + 0x144) + 0x24));
              }
            }
          }
          else {
            SeedPacket__SetPacketType();
            SeedPacket__SetPacketType();
            SeedPacket__SetPacketType();
          }
        }
        else {
          SeedPacket__SetPacketType();
          SeedPacket__SetPacketType();
          SeedPacket__SetPacketType();
        }
      }
      else {
        SeedPacket__SetPacketType();
      }
    }
  }
  else {
    SeedPacket__SetPacketType();
    SeedPacket__SetPacketType();
    SeedPacket__SetPacketType();
  }
  (**(code **)(**(int **)(unaff_EBP + 0x10) + 0x28))();
  iVar3 = *(int *)(unaff_EBP + 0x8c);
  *(undefined1 *)(unaff_EBP + 0x164) = 0;
  *(undefined4 *)(unaff_EBP + 0x5578) = 0;
  if ((((*(int *)(iVar3 + 0x768) != 0) &&
       ((*(int *)(iVar3 + 0x7f8) == 0x2f ||
        ((*(int *)(iVar3 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x28)))))) ||
      (iVar3 = *(int *)(iVar3 + 0x7f8), iVar3 == 0x15)) || (*(int *)(unaff_EBP + 0x554c) != 3))
  goto LAB_0040b9aa;
  if (iVar3 == 0x29) {
LAB_0040b94b:
    in_stack_00000014 = 6;
  }
  else if (iVar3 == 0) {
    iVar3 = *(int *)(unaff_EBP + 0x5550);
    if (iVar3 == 0x1f) goto LAB_0040b94b;
    if ((0x1f < iVar3) && (iVar3 < 0x25)) goto LAB_0040b959;
    if ((0x24 < iVar3) && (iVar3 < 0x29)) {
      in_stack_00000014 = 4;
    }
  }
  else {
LAB_0040b959:
    in_stack_00000014 = 5;
  }
  *(undefined4 *)(unaff_EBP + 0x5d4) = 200;
  *(float *)(unaff_EBP + 0x5d0) =
       (float)_DAT_00679fb8 - (float)in_stack_00000014 * (float)_DAT_00679820;
LAB_0040b9aa:
  Challenge__InitLevel();
  return;
}



// ===== FUNC 0079C000 FUN_0079c000 =====

void FUN_0079c000(void)

{
  FUN_00404420();
  DAT_00742300 = "NEWS_A";
  FUN_0079c100();
  DAT_00742300 = "NEWS_B";
  FUN_0079c100();
  DAT_00742300 = "NEWS_C";
  FUN_0079c100();
  return;
}



// ===== FUNC 0079C100 FUN_0079c100 =====

void FUN_0079c100(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  FUN_00404450(DAT_00742300);
  *(undefined4 *)(unaff_EBP + -4) = 0x14f;
  (**(code **)(*unaff_EDI + 0x40))(unaff_EBP + -0x28,unaff_EBP + -0x7c);
  uVar1 = thunk_FUN_0059a990();
  *(undefined4 *)(&Rsrc_Icon_70_409.field_0x4928 + unaff_EBX * 4) = uVar1;
  thunk_FUN_0059a8d0();
  FUN_00404420();
  return;
}



// ===== FUNC 0079D2DA thunk_FUN_00796806 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00796806(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  int iVar6;
  float10 in_ST0;
  
  if ((*(int *)(unaff_ESI + 0x24) != 9) && (*(int *)(unaff_ESI + 0x24) != 0xc)) {
    uVar2 = FUN_0079d2e4();
    return uVar2;
  }
  iVar6 = 0;
  uVar4 = *(uint *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
  uVar5 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xb0) * 0x14c + uVar4;
  do {
    if ((((*(char *)(uVar4 + 0x141) == '\0') &&
         (*(int *)(unaff_ESI + 0x1c) == *(int *)(uVar4 + 0x1c))) &&
        (uVar3 = *(int *)(unaff_ESI + 8) - *(int *)(uVar4 + 8), uVar3 < 0xa1)) && (-1 < (int)uVar3))
    {
      iVar6 = 1;
      *(int *)(uVar4 + 0x40) = *(int *)(uVar4 + 0x40) + -5;
      *(undefined4 *)(uVar4 + 0xb8) = 0x19;
    }
    uVar4 = uVar4 + 0x14c;
  } while (uVar4 < uVar5);
  if (*(int *)(unaff_ESI + 0x68) == 0) {
    if (iVar6 != 1) {
      *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
      if (*(int *)(unaff_ESI + 0x24) == 7) {
        uVar2 = FUN_0052ab44();
        return uVar2;
      }
      goto LAB_0052abe8;
    }
    *(undefined4 *)(unaff_ESI + 0x68) = 0x31;
    _DAT_0070002c = *(int *)(unaff_ESI + 0xc) + 0x23;
    DAT_00700020 = *(int *)(unaff_ESI + 8) + -0x35;
    TodParticleHolder__AllocParticleSystem((float)DAT_00700020,(float)_DAT_0070002c,400000,0x4b);
    in_ST0 = (float10)LawnApp__PlayFoley(iVar6);
  }
  _DAT_00700024 = (float)in_ST0;
LAB_0052abe8:
  if (*(int *)(unaff_ESI + 0x28) == 0xb) {
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
    }
    in_EAX = Reanimation__ShouldTriggerTimedEvent();
    if ((char)in_EAX != '\0') {
      uVar2 = LawnApp__AddTodParticle();
      return uVar2;
    }
  }
  return in_EAX;
}



// ===== FUNC 0079D2E4 FUN_0079d2e4 =====

void FUN_0079d2e4(void)

{
  FUN_00797f9d();
  return;
}



// ===== FUNC 0079D2EE FUN_0079d2ee =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079d2ee(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  float10 in_ST0;
  
  if (*(int *)(unaff_ESI + 0xf0) == 3) {
    iVar5 = 0;
    uVar3 = *(uint *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
    uVar4 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xb0) * 0x14c + uVar3;
    do {
      if ((((*(char *)(uVar3 + 0x141) == '\0') &&
           (*(int *)(unaff_ESI + 0x1c) == *(int *)(uVar3 + 0x1c))) &&
          (uVar2 = *(int *)(unaff_ESI + 8) - *(int *)(uVar3 + 8), uVar2 < 0xa1)) &&
         (-1 < (int)uVar2)) {
        iVar5 = 1;
        *(int *)(uVar3 + 0x40) = *(int *)(uVar3 + 0x40) + -1;
        *(undefined4 *)(uVar3 + 0xb8) = 0x19;
      }
      uVar3 = uVar3 + 0x14c;
    } while (uVar3 < uVar4);
    if (*(int *)(unaff_ESI + 0x68) == 0) {
      if (iVar5 != 1) {
        *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
        if (*(int *)(unaff_ESI + 0x24) == 7) {
          FUN_0052ab44();
          return;
        }
        goto LAB_0052abe8;
      }
      *(undefined4 *)(unaff_ESI + 0x68) = 0x5e;
      _DAT_0070002c = *(int *)(unaff_ESI + 0xc) + 5;
      DAT_00700020 = *(int *)(unaff_ESI + 8) + -0x11;
      TodParticleHolder__AllocParticleSystem((float)DAT_00700020,(float)_DAT_0070002c,400000,0x4b);
      in_ST0 = (float10)LawnApp__PlayFoley(iVar5);
    }
    _DAT_00700024 = (float)in_ST0;
  }
  else {
    *(float *)(unaff_ESI + 0x2c) = (float)in_ST0;
    if (*(int *)(unaff_ESI + 0x24) == 7) {
      FUN_0052ab44();
      return;
    }
  }
LAB_0052abe8:
  if (*(int *)(unaff_ESI + 0x28) == 0xb) {
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
    }
    cVar1 = Reanimation__ShouldTriggerTimedEvent();
    if (cVar1 != '\0') {
      LawnApp__AddTodParticle();
      return;
    }
  }
  return;
}



// ===== FUNC 0079D421 thunk_FUN_007e206d =====

void thunk_FUN_007e206d(void)

{
  FUN_007e206d();
  return;
}



// ===== FUNC 0079D42C FUN_0079d42c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079d42c(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar8;
  int *unaff_EDI;
  float10 fVar9;
  uint uVar10;
  
  if (*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x5763) == 0) {
    piVar8 = unaff_EDI;
    iVar7 = unaff_ESI;
    iVar5 = unaff_EBP;
    uVar10 = unaff_EBX;
    iVar6 = FUN_005af400();
    if (iVar6 != 0) {
      if (iVar6 != 1) {
        if (iVar6 != 2) goto LAB_0079d465;
LAB_0079d6ec:
        unaff_EBX = uVar10;
        unaff_EBP = iVar5;
        goto LAB_005228a9;
      }
LAB_0079d5c3:
      unaff_EDI[0x3c] = 7;
      Zombie__ReanimShowPrefix(&DAT_004008ea,unaff_ESI);
      Zombie__ReanimShowPrefix(&DAT_004008ea,unaff_ESI);
      iVar7 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
      iVar5 = iVar7;
      cVar4 = Zombie__IsOnBoard();
      if (cVar4 != '\0') {
        Reanimation__SetFramesForLayer("anim_walk2");
      }
      iVar6 = Reanimation__FindTrackIndex("anim_screendoor");
      *(undefined4 *)(iVar6 * 0x60 + *(int *)(iVar7 + 0x58) + 0x44) = DAT_006a77bc;
      iVar7 = LawnApp__AddReanimation(0,0,0);
      unaff_EBX = 0;
      Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
      iVar7 = AttachReanim(0,0);
      uVar3 = _DAT_0067953c;
      uVar2 = _DAT_00679378;
      iVar7 = iVar7 + 8;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      TodScaleRotateTransformMatrix(_DAT_004004fa,_DAT_004004ea,uVar3,uVar2,0x3f800000);
      piVar8 = *(int **)(unaff_EBP + 8);
      piVar8[0x1a] = 0x65;
      *(undefined1 *)(piVar8 + 0x14) = 0;
      goto LAB_005228a9;
    }
  }
  else {
LAB_0079d465:
    piVar8 = unaff_EDI;
    iVar7 = unaff_ESI;
    iVar5 = unaff_EBP;
    iVar6 = FUN_005af400();
    if (iVar6 != 0) {
      if (iVar6 == 1) goto LAB_0079d5c3;
      uVar10 = unaff_EBX;
      if (iVar6 == 2) goto LAB_0079d6ec;
      unaff_EBP = iVar5;
      if ((iVar6 == 3) || (iVar6 == 4)) goto LAB_005228a9;
    }
  }
  piVar8[0x3c] = 6;
  Zombie__ReanimShowPrefix(&DAT_004008ea,iVar7);
  Zombie__ReanimShowPrefix(&DAT_004008ea,iVar7);
  iVar6 = (piVar8[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar8 + 0x820) + 8);
  cVar4 = Zombie__IsOnBoard();
  if (cVar4 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk2");
  }
  iVar7 = Reanimation__FindTrackIndex("anim_screendoor");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar6 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  unaff_EBX = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(iVar5 + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  iVar7 = AttachReanim(0,0);
  uVar3 = _DAT_0067953c;
  uVar2 = _DAT_00679378;
  iVar7 = iVar7 + 8;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_004004fa,_DAT_004004ea,uVar3,uVar2,0x3f800000);
  piVar8 = *(int **)(iVar5 + 8);
  piVar8[0x1a] = 0x65;
  *(undefined1 *)(piVar8 + 0x14) = 0;
  unaff_EBP = iVar5;
LAB_005228a9:
  uVar10 = piVar8[0x46];
  piVar1 = *(int **)(*(int *)(*piVar8 + 0x820) + 8);
  if (((uVar10 != unaff_EBX) && ((uVar10 & 0xffff) < (uint)piVar1[2])) &&
     (iVar5 = (uVar10 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar5 + 0x9c) == uVar10)) {
    Reanimation__AssignRenderGroupToPrefix(iVar5,"anim_bucket",unaff_EBX);
  }
  uVar10 = piVar8[0x46];
  piVar1 = *(int **)(*(int *)(*piVar8 + 0x820) + 8);
  if (((uVar10 != unaff_EBX) && ((uVar10 & 0xffff) < (uint)piVar1[2])) &&
     (iVar5 = (uVar10 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar5 + 0x9c) == uVar10)) {
    Reanimation__AssignRenderGroupToPrefix(iVar5,"anim_hair",iVar7);
  }
  piVar8[0x31] = 2;
  piVar8[0x34] = 0x578;
  if (((piVar8[0x1b] != -2) && (piVar8[0x1b] != -3)) && (*(int *)(*piVar8 + 0x7f8) == 0x17)) {
    fVar9 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar9 + (float10)_DAT_00679290));
    piVar8[0x19] = 10;
    piVar8[10] = 0x40;
    piVar8[0x1a] = 200;
    piVar8[0x32] = 200;
    iVar7 = FUN_005af400();
    piVar8[0x45] = iVar7 + 200;
  }
  iVar7 = *piVar8;
  if (((*(uint *)(iVar7 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar7 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar7 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar7 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((piVar8[0x1b] != -2 && (piVar8[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar8[0x47] = _DAT_006793c0;
    piVar8[0x32] = (int)(piVar8[0x32] + (piVar8[0x32] >> 0x1f & 3U)) >> 2;
    piVar8[0x34] = (int)(piVar8[0x34] + (piVar8[0x34] >> 0x1f & 3U)) >> 2;
    piVar8[0x37] = (int)(piVar8[0x37] + (piVar8[0x37] >> 0x1f & 3U)) >> 2;
    piVar8[0x39] = (int)(piVar8[0x39] + (piVar8[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar8[0x14] != (char)unaff_EBX) {
    uVar10 = piVar8[0x46];
    piVar1 = *(int **)(*(int *)(*piVar8 + 0x820) + 8);
    if (((uVar10 != unaff_EBX) && ((uVar10 & 0xffff) < (uint)piVar1[2])) &&
       (iVar7 = (uVar10 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar7 + 0x9c) == uVar10)) {
      Reanimation__AssignRenderGroupToPrefix(iVar7,"anim_tongue",unaff_EBX);
    }
  }
  piVar8[0x33] = piVar8[0x32];
  piVar8[0x35] = piVar8[0x34];
  piVar8[0x38] = piVar8[0x37];
  piVar8[0x3a] = piVar8[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079D774 FUN_0079d774 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079d774(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  
  Zombie__ReanimShowPrefix(&DAT_00400950,unaff_ESI);
  Zombie__ReanimShowPrefix(&DAT_00400950,unaff_ESI);
  iVar8 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer("anim_push");
  }
  iVar7 = Reanimation__FindTrackIndex("anim_screendoor");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400970,_DAT_00679f94,uVar5,uVar4,0x3f800000);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  if (((piVar3[0x1b] != -2) && (piVar3[0x1b] != -3)) && (*(int *)(*piVar3 + 0x7f8) == 0x17)) {
    fVar9 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim("anim_aquarium_swim",0,0,(float)(fVar9 + (float10)_DAT_00679290));
    piVar3[0x19] = 10;
    piVar3[10] = 0x40;
    piVar3[0x1a] = 200;
    piVar3[0x32] = 200;
    iVar8 = FUN_005af400();
    piVar3[0x45] = iVar8 + 200;
  }
  iVar8 = *piVar3;
  if (((*(int *)(iVar8 + 0x768) != 0) &&
      ((*(int *)(iVar8 + 0x7f8) == 0x19 ||
       ((*(int *)(iVar8 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar8 + 0x82c) + 0x24) == 0x19)))))) &&
     (((piVar3[0x1b] != -2 && (piVar3[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar3[0x47] = _DAT_006793c0;
    piVar3[0x32] = (int)(piVar3[0x32] + (piVar3[0x32] >> 0x1f & 3U)) >> 2;
    piVar3[0x34] = (int)(piVar3[0x34] + (piVar3[0x34] >> 0x1f & 3U)) >> 2;
    piVar3[0x37] = (int)(piVar3[0x37] + (piVar3[0x37] >> 0x1f & 3U)) >> 2;
    piVar3[0x39] = (int)(piVar3[0x39] + (piVar3[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar3[0x14] != '\0') {
    uVar1 = piVar3[0x46];
    piVar2 = *(int **)(*(int *)(*piVar3 + 0x820) + 8);
    if (((uVar1 != 0) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar8 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar8 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar8,"anim_tongue",0);
    }
  }
  piVar3[0x33] = piVar3[0x32];
  piVar3[0x35] = piVar3[0x34];
  piVar3[0x38] = piVar3[0x37];
  piVar3[0x3a] = piVar3[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079DAC3 thunk_FUN_0079e2c5 =====

void thunk_FUN_0079e2c5(void)

{
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x24) == 0x17) || (*(int *)(unaff_ESI + 0x24) == 0x20)) {
    thunk_FUN_0079e284();
    return;
  }
  if (*(int *)(unaff_ESI + 0x24) != 0x12) {
    thunk_FUN_00798f90();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 0079DAC9 thunk_FUN_0079e284 =====

void thunk_FUN_0079e284(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xf4) != 1) {
    FUN_0079dad0();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 0079DAD0 FUN_0079dad0 =====

void FUN_0079dad0(void)

{
  int unaff_ESI;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int *)(unaff_ESI + 0x24) != 0x12)) {
    thunk_FUN_00798f90();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 0079DAE5 FUN_0079dae5 =====

void FUN_0079dae5(void)

{
  FUN_00797f1a();
  return;
}



// ===== FUNC 0079DAEF FUN_0079daef =====

void FUN_0079daef(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xf0) == 9) {
    FUN_00797e92();
    return;
  }
  FUN_007d0250();
  return;
}



// ===== FUNC 0079DAFE FUN_0079dafe =====

void FUN_0079dafe(void)

{
  FUN_00797e92();
  return;
}



// ===== FUNC 0079DB17 FUN_0079db17 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079db17(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  bool in_ZF;
  float10 fVar4;
  
  if (!in_ZF) {
    FUN_007d9000();
    return;
  }
  Zombie__LoadPlainZombieReanim();
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if ((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) {
    iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2;
    if (*(uint *)(iVar3 + 0x9c) != uVar1) {
      uVar1 = unaff_EDI[0x46];
      piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
      if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
         (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
        Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
      }
      unaff_EDI[0x31] = 1;
      unaff_EDI[0x34] = 0x172;
      if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) &&
         (*(int *)(*unaff_EDI + 0x7f8) == 0x17)) {
        fVar4 = (float10)FUN_005af410(_DAT_006793e0);
        Zombie__PlayZombieReanim
                  ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290))
        ;
        unaff_EDI[0x19] = 10;
        unaff_EDI[10] = 0x40;
        unaff_EDI[0x1a] = 200;
        unaff_EDI[0x32] = 200;
        iVar3 = FUN_005af400();
        unaff_EDI[0x45] = iVar3 + 200;
      }
      iVar3 = *unaff_EDI;
      if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
          ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
           ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX &&
            (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)))))) &&
         (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2))
         )) {
        unaff_EDI[0x47] = _DAT_006793c0;
        unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
        unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
        unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
        unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
      }
      Zombie__UpdateAnimSpeed();
      if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
        uVar1 = unaff_EDI[0x46];
        piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
        if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
           (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
          Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
        }
      }
      unaff_EDI[0x33] = unaff_EDI[0x32];
      unaff_EDI[0x35] = unaff_EDI[0x34];
      unaff_EDI[0x38] = unaff_EDI[0x37];
      unaff_EDI[0x3a] = unaff_EDI[0x39];
      FUN_0079e557();
      return;
    }
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_cone",unaff_EBX);
  }
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
  }
  unaff_EDI[0x31] = 1;
  unaff_EDI[0x34] = 0x172;
  FUN_0079e66a();
  return;
}



// ===== FUNC 0079DBB2 FUN_0079dbb2 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079dbb2(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  float10 fVar4;
  
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar4 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079DD70 FUN_0079dd70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079dd70(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  int *unaff_retaddr;
  
  unaff_EDI[0x36] = 1;
  unaff_EDI[0x37] = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  unaff_EDI[0x3c] = 9;
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
  iVar7 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar5 = Zombie__IsOnBoard();
  if (cVar5 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk2");
  }
  iVar6 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar6 * 0x60 + *(int *)(iVar7 + 0x58) + 0x44) = DAT_006a77bc;
  iVar6 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar6 + 0x9c);
  AttachReanim(0,0);
  uVar4 = _DAT_0067953c;
  uVar3 = _DAT_00679378;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400300,_DAT_00679f94,uVar4,uVar3,0x3f800000);
  iVar7 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(iVar7 + 0x68) = 0x65;
  *(undefined1 *)(iVar7 + 0x50) = 0;
  if (((unaff_retaddr[0x1b] != -2) && (unaff_retaddr[0x1b] != -3)) &&
     (*(int *)(*unaff_retaddr + 0x7f8) == 0x17)) {
    FUN_005af410();
    Zombie__PlayZombieReanim();
    unaff_retaddr[0x19] = 10;
    unaff_retaddr[10] = 0x40;
    unaff_retaddr[0x1a] = 200;
    unaff_retaddr[0x32] = 200;
    iVar7 = FUN_005af400();
    unaff_retaddr[0x45] = iVar7 + 200;
  }
  iVar7 = *unaff_retaddr;
  if (((*(uint *)(iVar7 + 0x768) != param_4) &&
      ((*(uint *)(iVar7 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar7 + 0x7f8) == param_4 && (*(int *)(*(int *)(iVar7 + 0x82c) + 0x24) == 0x19)))
       ))) && (((unaff_retaddr[0x1b] != -2 && (unaff_retaddr[0x1b] != -3)) ||
               (*(int *)(param_2 + 0x18) == -2)))) {
    unaff_retaddr[0x47] = _DAT_006793c0;
    unaff_retaddr[0x32] = (int)(unaff_retaddr[0x32] + (unaff_retaddr[0x32] >> 0x1f & 3U)) >> 2;
    unaff_retaddr[0x34] = (int)(unaff_retaddr[0x34] + (unaff_retaddr[0x34] >> 0x1f & 3U)) >> 2;
    unaff_retaddr[0x37] = (int)(unaff_retaddr[0x37] + (unaff_retaddr[0x37] >> 0x1f & 3U)) >> 2;
    unaff_retaddr[0x39] = (int)(unaff_retaddr[0x39] + (unaff_retaddr[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_retaddr[0x14] != (char)param_4) {
    uVar1 = unaff_retaddr[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_retaddr + 0x820) + 8);
    if (((uVar1 != param_4) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (*(uint *)((uVar1 & 0xffff) * 0xa0 + *piVar2 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix();
    }
  }
  unaff_retaddr[0x33] = unaff_retaddr[0x32];
  unaff_retaddr[0x35] = unaff_retaddr[0x34];
  unaff_retaddr[0x38] = unaff_retaddr[0x37];
  unaff_retaddr[0x3a] = unaff_retaddr[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079DEB9 FUN_0079deb9 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079deb9(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  
  unaff_EDI[0x3c] = 9;
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
  iVar8 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk2");
  }
  iVar7 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400300,_DAT_00679f94,uVar5,uVar4,0x3f800000);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  if (((piVar3[0x1b] != -2) && (piVar3[0x1b] != -3)) && (*(int *)(*piVar3 + 0x7f8) == 0x17)) {
    fVar9 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim("anim_aquarium_swim",0,0,(float)(fVar9 + (float10)_DAT_00679290));
    piVar3[0x19] = 10;
    piVar3[10] = 0x40;
    piVar3[0x1a] = 200;
    piVar3[0x32] = 200;
    iVar8 = FUN_005af400();
    piVar3[0x45] = iVar8 + 200;
  }
  iVar8 = *piVar3;
  if (((*(int *)(iVar8 + 0x768) != 0) &&
      ((*(int *)(iVar8 + 0x7f8) == 0x19 ||
       ((*(int *)(iVar8 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar8 + 0x82c) + 0x24) == 0x19)))))) &&
     (((piVar3[0x1b] != -2 && (piVar3[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar3[0x47] = _DAT_006793c0;
    piVar3[0x32] = (int)(piVar3[0x32] + (piVar3[0x32] >> 0x1f & 3U)) >> 2;
    piVar3[0x34] = (int)(piVar3[0x34] + (piVar3[0x34] >> 0x1f & 3U)) >> 2;
    piVar3[0x37] = (int)(piVar3[0x37] + (piVar3[0x37] >> 0x1f & 3U)) >> 2;
    piVar3[0x39] = (int)(piVar3[0x39] + (piVar3[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar3[0x14] != '\0') {
    uVar1 = piVar3[0x46];
    piVar2 = *(int **)(*(int *)(*piVar3 + 0x820) + 8);
    if (((uVar1 != 0) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar8 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar8 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar8,"anim_tongue",0);
    }
  }
  piVar3[0x33] = piVar3[0x32];
  piVar3[0x35] = piVar3[0x34];
  piVar3[0x38] = piVar3[0x37];
  piVar3[0x3a] = piVar3[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079E000 thunk_FUN_007a1780 =====

void thunk_FUN_007a1780(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x7f8) == 0x2d) {
    FUN_007e12ea();
    return;
  }
  FUN_0079e006();
  return;
}



// ===== FUNC 0079E006 FUN_0079e006 =====

void FUN_0079e006(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EBX;
  
  if ((*(int *)(in_EAX + 0x24) < 0x33) || (*(int *)(in_EAX + 0x24) < 0x33)) {
    FUN_00409887();
    return;
  }
  iVar1 = *(int *)(*(int *)(unaff_EBX + 0x82c) + 0x24);
  if ((iVar1 < 0x42) || (iVar1 < 0x42)) {
    FUN_007e12ea();
    return;
  }
  iVar1 = *(int *)(*(int *)(unaff_EBX + 0x82c) + 0x24);
  if ((iVar1 == 0x46) || (iVar1 < 0x47)) {
    FUN_007e12ea();
    return;
  }
  FUN_007a1308();
  return;
}



// ===== FUNC 0079E051 thunk_FUN_00409887 =====

void thunk_FUN_00409887(void)

{
  FUN_006511ff();
  return;
}



// ===== FUNC 0079E23E FUN_0079e23e =====

ulonglong __fastcall FUN_0079e23e(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  
  cVar1 = FUN_007e2040();
  if ((cVar1 == '\0') && (*(char *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x5763) != '\0')) {
    return CONCAT44(param_2,in_EAX) & 0xffffffffffffff00;
  }
  return CONCAT44(param_2,CONCAT31((int3)((uint)in_EAX >> 8),1));
}



// ===== FUNC 0079E270 FUN_0079e270 =====

void FUN_0079e270(void)

{
  char cVar1;
  
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    FUN_007e06ab();
    return;
  }
  FUN_0052af1c();
  return;
}



// ===== FUNC 0079E284 FUN_0079e284 =====

void FUN_0079e284(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xf4) != 1) {
    FUN_0079dad0();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 0079E29D FUN_0079e29d =====

void FUN_0079e29d(void)

{
  int unaff_ESI;
  bool in_ZF;
  
  if (((in_ZF) || (*(int *)(unaff_ESI + 0x24) == 0x20)) && (*(int *)(unaff_ESI + 0xf4) == 1)) {
    DAT_00740000 = 1;
  }
  FUN_00527848();
  return;
}



// ===== FUNC 0079E2C5 FUN_0079e2c5 =====

void FUN_0079e2c5(void)

{
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x24) == 0x17) || (*(int *)(unaff_ESI + 0x24) == 0x20)) {
    thunk_FUN_0079e284();
    return;
  }
  if (*(int *)(unaff_ESI + 0x24) != 0x12) {
    thunk_FUN_00798f90();
    return;
  }
  Zombie__UpdateZombieGatlingHead();
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return;
}



// ===== FUNC 0079E2DA FUN_0079e2da =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079e2da(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  
  Reanimation__SetImageOverride(DAT_006a7520);
  unaff_EDI[0x3d] = 1;
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
  iVar8 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk");
  }
  iVar7 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400dd0,_DAT_00400eee,uVar5,uVar4,0x3f800000);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  if (((piVar3[0x1b] != -2) && (piVar3[0x1b] != -3)) && (*(int *)(*piVar3 + 0x7f8) == 0x17)) {
    fVar9 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim("anim_aquarium_swim",0,0,(float)(fVar9 + (float10)_DAT_00679290));
    piVar3[0x19] = 10;
    piVar3[10] = 0x40;
    piVar3[0x1a] = 200;
    piVar3[0x32] = 200;
    iVar8 = FUN_005af400();
    piVar3[0x45] = iVar8 + 200;
  }
  iVar8 = *piVar3;
  if (((*(int *)(iVar8 + 0x768) != 0) &&
      ((*(int *)(iVar8 + 0x7f8) == 0x19 ||
       ((*(int *)(iVar8 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar8 + 0x82c) + 0x24) == 0x19)))))) &&
     (((piVar3[0x1b] != -2 && (piVar3[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar3[0x47] = _DAT_006793c0;
    piVar3[0x32] = (int)(piVar3[0x32] + (piVar3[0x32] >> 0x1f & 3U)) >> 2;
    piVar3[0x34] = (int)(piVar3[0x34] + (piVar3[0x34] >> 0x1f & 3U)) >> 2;
    piVar3[0x37] = (int)(piVar3[0x37] + (piVar3[0x37] >> 0x1f & 3U)) >> 2;
    piVar3[0x39] = (int)(piVar3[0x39] + (piVar3[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar3[0x14] != '\0') {
    uVar1 = piVar3[0x46];
    piVar2 = *(int **)(*(int *)(*piVar3 + 0x820) + 8);
    if (((uVar1 != 0) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar8 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar8 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar8,"anim_tongue",0);
    }
  }
  piVar3[0x33] = piVar3[0x32];
  piVar3[0x35] = piVar3[0x34];
  piVar3[0x38] = piVar3[0x37];
  piVar3[0x3a] = piVar3[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079E415 FUN_0079e415 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079e415(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  int *unaff_EDI;
  
  unaff_EDI[0x3d] = 2;
  Reanimation__SetImageOverride();
  Zombie__ReanimShowPrefix("anim_hair");
  Zombie__ReanimShowPrefix("anim_head2");
  iVar8 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer();
  }
  iVar7 = Reanimation__FindTrackIndex();
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0);
  Reanimation__PlayReanim("anim_head_idle",0);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  AttachReanim(0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400e45,_DAT_00400e40,uVar5,uVar4);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  if (((piVar3[0x1b] != -2) && (piVar3[0x1b] != -3)) && (*(int *)(*piVar3 + 0x7f8) == 0x17)) {
    FUN_005af410();
    Zombie__PlayZombieReanim("anim_aquarium_swim",0,0);
    piVar3[0x19] = 10;
    piVar3[10] = 0x40;
    piVar3[0x1a] = 200;
    piVar3[0x32] = 200;
    iVar8 = FUN_005af400();
    piVar3[0x45] = iVar8 + 200;
  }
  iVar8 = *piVar3;
  if (((*(int *)(iVar8 + 0x768) != 0) &&
      ((*(int *)(iVar8 + 0x7f8) == 0x19 ||
       ((*(int *)(iVar8 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar8 + 0x82c) + 0x24) == 0x19)))))) &&
     (((piVar3[0x1b] != -2 && (piVar3[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar3[0x47] = _DAT_006793c0;
    piVar3[0x32] = (int)(piVar3[0x32] + (piVar3[0x32] >> 0x1f & 3U)) >> 2;
    piVar3[0x34] = (int)(piVar3[0x34] + (piVar3[0x34] >> 0x1f & 3U)) >> 2;
    piVar3[0x37] = (int)(piVar3[0x37] + (piVar3[0x37] >> 0x1f & 3U)) >> 2;
    piVar3[0x39] = (int)(piVar3[0x39] + (piVar3[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar3[0x14] != '\0') {
    uVar1 = piVar3[0x46];
    piVar2 = *(int **)(*(int *)(*piVar3 + 0x820) + 8);
    if (((uVar1 != 0) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar8 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar8 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar8,"anim_tongue");
    }
  }
  piVar3[0x33] = piVar3[0x32];
  piVar3[0x35] = piVar3[0x34];
  piVar3[0x38] = piVar3[0x37];
  piVar3[0x3a] = piVar3[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079E557 FUN_0079e557 =====

void FUN_0079e557(void)

{
  undefined1 unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 0xec) = unaff_BL;
  if (*(int *)(unaff_EDI + 0x24) == 6) {
    if ((*(int *)(unaff_ESI + 0xf0) != 6) && (*(int *)(unaff_ESI + 0xf0) != 7)) goto LAB_0079e5b3;
  }
  else if (*(int *)(unaff_EDI + 0x24) == 0x15) {
    if (*(int *)(unaff_ESI + 0xf4) != 3) goto LAB_0079e5b3;
  }
  else if (*(int *)(unaff_EDI + 0x24) != 0xd) {
    if ((*(int *)(unaff_EDI + 0x24) == 2) && (*(int *)(unaff_EDI + 0xf4) == 4)) {
      *(undefined4 *)(unaff_EDI + 0xd4) = 0;
    }
    goto LAB_0079e5b3;
  }
  *(undefined4 *)(unaff_EDI + 0xe0) = 0;
LAB_0079e5b3:
  FUN_00523fdc();
  return;
}



// ===== FUNC 0079E66A FUN_0079e66a =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079e66a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 in_EAX;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  int iVar5;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar6;
  undefined8 uVar7;
  undefined1 uStack00000000;
  int *piVar8;
  uint uVar9;
  undefined4 extraout_var;
  
  if (unaff_EDI[0x3d] == 4) {
    unaff_EDI[0x27] = 0x14;
    unaff_EDI[0x28] = unaff_EBX;
    unaff_EDI[0x29] = 0x32;
    unaff_EDI[0x2a] = 0x73;
    unaff_EDI[10] = 0x1d;
    unaff_EDI[0x36] = 2;
    unaff_EDI[0x37] = 200;
    *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
    Zombie__AttachShield();
    unaff_EDI[0x32] = 0x5dc;
    goto LAB_00523e4e;
  }
  if (unaff_EDI[9] != 2) {
    FUN_0079dbb2();
    return;
  }
  cVar2 = FUN_007e2040();
  uVar7 = CONCAT44(param_2,in_EAX);
  uVar4 = extraout_var;
  if (cVar2 == '\0') {
    piVar8 = unaff_EDI;
    uVar4 = unaff_ESI;
    iVar5 = unaff_EBP;
    uVar9 = unaff_EBX;
    uVar7 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                         extraout_var,in_EAX);
    iVar3 = (int)uVar7;
    if (iVar3 != 0) {
      if (iVar3 != 1) {
        uVar4 = extraout_ECX;
        if (iVar3 != 2) goto LAB_0079dbf0;
LAB_0079dd54:
        unaff_EBX = uVar9;
        unaff_EBP = iVar5;
        unaff_EDI = piVar8;
        goto LAB_00523e4e;
      }
LAB_0079dd4e:
      unaff_EBX = uVar9;
      unaff_EBP = iVar5;
      unaff_EDI = piVar8;
      goto LAB_00523e4e;
    }
  }
  else {
LAB_0079dbf0:
    iVar3 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar7 >> 0x20),uVar4,(int)uVar7);
    piVar8 = unaff_EDI;
    uVar4 = unaff_ESI;
    iVar5 = unaff_EBP;
    if (iVar3 != 0) {
      uVar9 = unaff_EBX;
      if (iVar3 == 1) goto LAB_0079dd4e;
      if (iVar3 == 2) goto LAB_0079dd54;
      if ((iVar3 == 3) || (iVar3 == 4)) goto LAB_00523e4e;
    }
  }
  unaff_EBP = iVar5;
  piVar8[0x3c] = 9;
  Zombie__ReanimShowPrefix("anim_hair",uVar4);
  Zombie__ReanimShowPrefix("anim_head2",uVar4);
  iVar5 = (piVar8[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar8 + 0x820) + 8);
  cVar2 = Zombie__IsOnBoard();
  if (cVar2 != '\0') {
    Reanimation__SetFramesForLayer("anim_walk2");
  }
  iVar3 = Reanimation__FindTrackIndex("anim_head1");
  *(undefined4 *)(iVar3 * 0x60 + *(int *)(iVar5 + 0x58) + 0x44) = DAT_006a77bc;
  iVar3 = LawnApp__AddReanimation(0,0,0);
  unaff_EBX = 0;
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar3 + 0x9c);
  AttachReanim(0,0);
  uVar1 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400300,_DAT_00679f94,uVar1,uVar4,0x3f800000);
  unaff_EDI = *(int **)(unaff_EBP + 8);
  unaff_EDI[0x1a] = 0x65;
  *(undefined1 *)(unaff_EDI + 0x14) = 0;
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar6 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar6 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar5 = FUN_005af400();
    unaff_EDI[0x45] = iVar5 + 200;
  }
  iVar5 = *unaff_EDI;
  if (((*(uint *)(iVar5 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar5 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar5 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar9 = unaff_EDI[0x46];
    piVar8 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar9 != unaff_EBX) && ((uVar9 & 0xffff) < (uint)piVar8[2])) &&
       (iVar5 = (uVar9 & 0xffff) * 0xa0 + *piVar8, *(uint *)(iVar5 + 0x9c) == uVar9)) {
      Reanimation__AssignRenderGroupToPrefix(iVar5,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 0079E6DD FUN_0079e6dd =====

void FUN_0079e6dd(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) == 2) && (*(int *)(unaff_ESI + 0xf4) == 4)) ||
     (*(int *)(unaff_ESI + 0x24) == 5)) {
    Zombie__UpdateZombieNewspaper(unaff_ESI);
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x11) {
    Zombie__UpdateZombieDigger();
  }
  FUN_006511c3();
  return;
}



// ===== FUNC 0079E6FF FUN_0079e6ff =====

void __fastcall FUN_0079e6ff(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  int iVar4;
  undefined1 *puVar5;
  undefined4 extraout_var;
  
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    if (*(int *)(unaff_ESI + 0x24) == 0xb) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xbb) == 0) {
        DAT_00740110 = DAT_00740110 + 1;
        *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
        if (*(int *)(unaff_ESI + 0xba) == 0) {
          *(undefined4 *)(unaff_ESI + 200) = 0;
        }
      }
      if (4000 < *(int *)(unaff_ESI + 0xe4)) {
        iVar4 = unaff_ESI;
        puVar5 = (undefined1 *)register0x00000010;
        uVar3 = extraout_var;
        do {
          iVar2 = FUN_005af400(unaff_EDI,iVar4,unaff_EBP,puVar5,unaff_EBX,param_2,uVar3,in_EAX);
        } while (iVar2 != 0xb);
        *(undefined4 *)(unaff_ESI + 0xdc) = 0xb;
        unaff_ESI = iVar4;
        uVar3 = FUN_005af400(unaff_EDI,iVar4,unaff_EBP,&uStack00000000,unaff_EBX,param_2,uVar3,
                             in_EAX);
        *(undefined4 *)(iVar4 + 0xe4) = uVar3;
        Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),0xe);
      }
      *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
    }
    else if (*(int *)(unaff_ESI + 0x24) == 0xe) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xbb) == 0) {
        DAT_00740110 = DAT_00740110 + 1;
        *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
        if (*(int *)(unaff_ESI + 0xba) == 0) {
          *(undefined4 *)(unaff_ESI + 200) = 0;
        }
      }
      if (0x9c4 < *(int *)(unaff_ESI + 0xe4)) {
        iVar4 = unaff_ESI;
        puVar5 = (undefined1 *)register0x00000010;
        uVar3 = extraout_var;
        do {
          iVar2 = FUN_005af400(unaff_EDI,iVar4,unaff_EBP,puVar5,unaff_EBX,param_2,uVar3,in_EAX);
        } while (iVar2 != 0xe);
        *(undefined4 *)(unaff_ESI + 0xdc) = 0xe;
        unaff_ESI = iVar4;
        uVar3 = FUN_005af400(unaff_EDI,iVar4,unaff_EBP,&uStack00000000,unaff_EBX,param_2,uVar3,
                             in_EAX);
        *(undefined4 *)(iVar4 + 0xe4) = uVar3;
        Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),0xe);
      }
      *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
    }
  }
  thunk_FUN_007973e6();
  return;
}



// ===== FUNC 0079E900 FUN_0079e900 =====

int FUN_0079e900(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (((in_EAX == 0x2c) || (in_EAX == 0x20)) || (in_EAX == 0x27)) {
    return (param_1 != 1) + 2;
  }
  iVar1 = FUN_0045eb49();
  return iVar1;
}



// ===== FUNC 0079E929 FUN_0079e929 =====

void FUN_0079e929(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x24) != 0x12) {
    if (*(int *)(unaff_ESI + 0x24) != 0x18) {
      thunk_FUN_007967ba();
      return;
    }
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xbb) == 0) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xba) == 0) {
        *(undefined4 *)(unaff_ESI + 200) = 0;
      }
    }
    FUN_007a1a1a();
    return;
  }
  *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
  if (*(int *)(unaff_ESI + 0x140) < 1) {
    *(undefined4 *)(unaff_ESI + 0x140) = 100;
    *(undefined4 *)(unaff_ESI + 0xbf) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 0079E975 FUN_0079e975 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0079e975(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 in_ST0;
  float10 fVar2;
  int in_stack_00000034;
  
  uVar1 = _DAT_00679a24;
  if (in_EAX == 0x1c) {
    *(undefined4 *)(param_1 + 0x58) = 2;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    return (float10)*(float *)(param_1 + 0x4c);
  }
  if (in_EAX == 0x12) {
    fVar2 = (float10)FUN_004672f6();
    return fVar2;
  }
  if ((in_EAX == 8) || (in_EAX == 0x18)) {
    *(undefined4 *)(param_1 + 0x58) = 5;
    return in_ST0;
  }
  if ((in_EAX == 0x1c) && (param_2 == 1)) {
    *(undefined4 *)(param_1 + 0x58) = 6;
    return in_ST0;
  }
  if (in_EAX == 0x2b) {
    *(undefined4 *)(param_1 + 0x3c) = _DAT_006793e0;
    *(undefined4 *)(param_1 + 0x58) = 9;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_stack_00000034 + 0x158);
    return in_ST0;
  }
  if (in_EAX == 0x2f) {
    uVar1 = Plant__GetDamageRangeFlags(0);
    *(undefined4 *)(in_stack_00000034 + 0x3c) = _DAT_0067a298;
    *(undefined4 *)(in_stack_00000034 + 0x74) = uVar1;
    *(undefined4 *)(in_stack_00000034 + 0x58) = 1;
    *(undefined4 *)(in_stack_00000034 + 0x40) = 0;
    *(undefined4 *)(in_stack_00000034 + 0x48) = 0;
    *(undefined4 *)(in_stack_00000034 + 0x44) = _DAT_006799e8;
    *(float *)(in_stack_00000034 + 0x80) = (float)(*(int *)(unaff_EBP + 0x80) + -0x28);
    uVar1 = Board__PixelToGridYKeepOnBoard();
    *(undefined4 *)(in_stack_00000034 + 0x84) = uVar1;
    return extraout_ST0;
  }
  return in_ST0;
}



// ===== FUNC 0079E9A0 FUN_0079e9a0 =====

undefined4 FUN_0079e9a0(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if ((in_EAX == 0x1c) || (in_EAX == 0x1a)) {
    uVar1 = FUN_0045eb18();
    return uVar1;
  }
  if ((in_EAX == 2) || (((in_EAX == 0x14 || (in_EAX == 0x2f)) || (in_EAX == 0xf)))) {
    return 0x7f;
  }
  uVar1 = FUN_0079e900();
  return uVar1;
}



// ===== FUNC 0079E9B3 FUN_0079e9b3 =====

void FUN_0079e9b3(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x24) == 0x1c) {
    *(undefined4 *)(in_EAX + 0x80) = 2;
    Projectile__ConvertToFireball();
    thunk_FUN_006515ea();
    return;
  }
  thunk_FUN_006515ea();
  return;
}



// ===== FUNC 0079E9D6 FUN_0079e9d6 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079e9d6(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  if ((*(int *)(unaff_ESI + 0x24) != 0xd) ||
     ((*(int *)(unaff_ESI + 0x28) != 0x12 && (*(int *)(unaff_ESI + 0x28) != 0x11)))) {
    if (*(int *)(unaff_ESI + 0x24) == 0x20) {
      FUN_007a1a2f();
      return;
    }
    if (*(int *)(unaff_ESI + 0x24) != 0x19) {
      FUN_007a1906();
      return;
    }
  }
  Zombie__TakeDamage();
  iVar2 = unaff_retaddr[0x17];
  if ((iVar2 != 3) && (iVar2 != 5)) {
    if (iVar2 == 0xb) {
      TodParticleHolder__AllocParticleSystem();
      TodParticleHolder__AllocParticleSystem();
      (**(code **)(*(int *)*unaff_retaddr + 0xd8))();
      iVar2 = unaff_retaddr[1];
      *(undefined4 *)(iVar2 + 0x5540) = 0xc;
      *(undefined4 *)(iVar2 + 0x5544) = 3;
      *(undefined4 *)(iVar2 + 0x5548) = 0xfffffffc;
      Projectile__Die();
      return;
    }
    if ((iVar2 != 0) && (iVar2 != 1)) {
      if (iVar2 == 6) {
        cVar1 = Projectile__IsSplashDamage();
        if (cVar1 != '\0') {
          iVar2 = LawnApp__AddReanimation();
          *(undefined4 *)(iVar2 + 4) = _DAT_0067952c;
          *(undefined4 *)(iVar2 + 8) = _DAT_00679638;
          *(undefined4 *)(iVar2 + 0x24) = _DAT_00679928;
          *(undefined4 *)(iVar2 + 0x34) = _DAT_00664a5c;
          Projectile__Die();
          return;
        }
        goto LAB_0046e451;
      }
      if (((iVar2 != 7) && (iVar2 != 4)) && (iVar2 != 2)) {
        if (iVar2 != 0xc) goto LAB_0046e451;
        if (param_1 == 0) goto LAB_0046e449;
        Zombie__ApplyButter();
      }
    }
    if (param_1 != 0) {
      FUN_006397d0();
      FUN_006397d0();
      Zombie__AddAttachedParticle();
      Projectile__Die();
      return;
    }
  }
LAB_0046e449:
  TodParticleHolder__AllocParticleSystem();
LAB_0046e451:
  Projectile__Die();
  return;
}



// ===== FUNC 0079E9FF FUN_0079e9ff =====

void __fastcall FUN_0079e9ff(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  if ((*(int *)(param_2 + 0x24) == 0x20) && (*(int *)(param_2 + 0xf4) == 6)) {
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  else if (*(int *)(param_2 + 0x24) == 0x19) {
    *(undefined4 *)(param_2 + 0x28) = 0x4f;
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = 3;
  }
  do {
    iVar1 = param_2;
    param_2 = iVar1 + 0x15c;
    in_EAX = in_EAX + -1;
    if (in_EAX == 0) {
      if (800 < *(uint *)(unaff_EDI + 8)) {
        Plant__Die();
      }
      FUN_0046324f();
      return;
    }
  } while (((*(int *)(iVar1 + 0x178) != *(int *)(unaff_EDI + 0x1c)) ||
           (*(int *)(iVar1 + 0x164) + 0x3c < *(int *)(unaff_EDI + 8))) ||
          (*(int *)(unaff_EDI + 8) < *(int *)(iVar1 + 0x164) + -0x1e));
  FUN_0079e9ff();
  return;
}



// ===== FUNC 007A0000 FUN_007a0000 =====

void FUN_007a0000(void)

{
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x557c) = unaff_ESI;
  if (*(int *)(unaff_EDI + 0x5550) == 0x47) {
    if (*(int *)(unaff_EDI + 0x557c) == 1) {
      Challenge__IZombiePlaceZombie(0,0xffffffff);
      Challenge__IZombiePlaceZombie(0,0xffffffff);
      Challenge__IZombiePlaceZombie(0,0xffffffff);
      Challenge__IZombiePlaceZombie(0,0xffffffff);
      Challenge__IZombiePlaceZombie(0,0xffffffff);
    }
    if (*(int *)(unaff_EDI + 0x557c) == 9) {
      DAT_00740000 = 3;
      Challenge__IZombiePlaceZombie(0x20,9);
    }
  }
  FUN_004130c4();
  return;
}



// ===== FUNC 007A010C FUN_007a010c =====

void FUN_007a010c(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x24) == 0x20) {
    FUN_007ab000();
    return;
  }
  FUN_00797f70();
  return;
}



// ===== FUNC 007A0131 FUN_007a0131 =====

void FUN_007a0131(void)

{
  int unaff_EBX;
  
  if ((*(int *)(unaff_EBX + 0x24) != 0x20) || (*(int *)(unaff_EBX + 0xf4) != 6)) {
    *(undefined4 *)(unaff_EBX + 0x28) = 0;
  }
  FUN_005271b6();
  return;
}



// ===== FUNC 007A014C FUN_007a014c =====

void FUN_007a014c(void)

{
  int iVar1;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(DAT_006a9ec0 + 0x82c) + 0x24) != 0x47) {
    if ((*(int *)(DAT_006a9ec0 + 0x7f8) != 0x20) && (*(int *)(unaff_EDI + 0x24) == 2)) {
      do {
        do {
          iVar1 = FUN_005af400();
        } while (iVar1 == 0);
      } while (((((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) || ((iVar1 == 4 || (iVar1 == 6)))
                 ) || ((iVar1 == 7 || ((iVar1 == 8 || (iVar1 == 9)))))) || (iVar1 == 10)) ||
              (((((iVar1 == 0xb || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
                (((iVar1 == 0xe || (iVar1 == 0xf)) ||
                 ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x12)))))))) ||
               ((iVar1 == 0x13 || (iVar1 == 0x14))))));
      DAT_00700000 = iVar1;
      if (iVar1 == 5) {
        *(undefined4 *)(unaff_EDI + 0xf4) = 4;
      }
    }
    FUN_005227c6();
    return;
  }
  if (*(int *)(unaff_EDI + 0x24) == 0x20) {
    FUN_005af400();
    FUN_007a1658();
    return;
  }
  FUN_005227c6();
  return;
}



// ===== FUNC 007A017F FUN_007a017f =====

void FUN_007a017f(void)

{
  undefined4 in_EAX;
  
  DAT_00700000 = in_EAX;
  FUN_007a1668();
  return;
}



// ===== FUNC 007A018F FUN_007a018f =====

void FUN_007a018f(void)

{
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0xf4) = 6;
  FUN_005227c6();
  return;
}



// ===== FUNC 007A019E FUN_007a019e =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a019e(int param_1)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int in_EAX;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int extraout_ECX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  bool in_ZF;
  float10 fVar13;
  char *pcVar14;
  undefined4 uVar15;
  
  iVar10 = _DAT_00400830;
  cVar6 = (char)unaff_EBX;
  if (!in_ZF) {
    if (in_EAX == 0xc) {
      unaff_EDI[0x32] = 0xbea;
      unaff_EDI[0x11] = 2;
      unaff_EDI[0x10] = 8;
      iVar10 = FUN_005af400();
      unaff_EDI[0xb] = (int)(float)(iVar10 + 0x438);
      Zombie__PlayZombieReanim("anim_drive",unaff_EBX,unaff_EBX,_DAT_00679388);
      unaff_EDI[0x23] = unaff_EBX;
      unaff_EDI[0x24] = -0xd;
      unaff_EDI[0x25] = 0x99;
      unaff_EDI[0x27] = 10;
      unaff_EDI[0x26] = 0x8c;
      unaff_EDI[0x28] = -0xd;
      unaff_EDI[0x29] = 0x85;
      unaff_EDI[0x2a] = 0x8c;
      *(char *)(unaff_EDI + 0x14) = cVar6;
    }
    else {
      if (in_EAX == 0x16) {
        unaff_EDI[0x32] = 0xdac;
        iVar10 = FUN_005af400();
        unaff_EDI[0x45] = 0x14;
        unaff_EDI[0xb] = (int)(float)(iVar10 + 0x438);
        cVar7 = Zombie__IsOnBoard();
        if (cVar7 == '\0') {
          pcVar14 = "anim_idle";
          uVar15 = _DAT_006796f4;
        }
        else {
          pcVar14 = "anim_walk";
          uVar15 = _DAT_0067a11c;
        }
        Zombie__PlayZombieReanim(pcVar14,unaff_EBX,unaff_EBX,uVar15);
        unaff_EDI[0x23] = unaff_EBX;
        unaff_EDI[0x24] = -0xd;
        unaff_EDI[0x25] = 0x99;
        unaff_EDI[0x27] = 10;
        unaff_EDI[0x26] = 0x8c;
        unaff_EDI[0x28] = -0xd;
        unaff_EDI[0x29] = 0x85;
        unaff_EDI[0x2a] = 0x8c;
        *(char *)(unaff_EDI + 0x14) = cVar6;
        thunk_FUN_006518e1();
        return;
      }
      if (in_EAX == 0xb) {
        unaff_EDI[0x23] = 0xc;
        unaff_EDI[0x24] = unaff_EBX;
        unaff_EDI[0x25] = 0x3e;
        unaff_EDI[0x27] = -5;
        unaff_EDI[0x28] = unaff_EBX;
        unaff_EDI[0x29] = 0x37;
        unaff_EDI[0x26] = 0x73;
        unaff_EDI[0x2a] = 0x73;
        Zombie__SetupWaterTrack("Zombie_snorkle_whitewater");
        Zombie__SetupWaterTrack("Zombie_snorkle_whitewater2");
        *(char *)(unaff_EDI + 0x14) = cVar6;
        unaff_EDI[10] = 0x39;
        FUN_00798c95();
        return;
      }
      if (in_EAX == 0xf) {
        unaff_EDI[0x32] = 500;
        unaff_EDI[0x10] = 6;
        FUN_005af400();
        FUN_005af400();
        iVar10 = FUN_006397d0();
        unaff_EDI[0x1a] = iVar10 * 2;
        unaff_EDI[0x27] = 0x14;
        unaff_EDI[0x28] = unaff_EBX;
        unaff_EDI[0x29] = 0x32;
        unaff_EDI[0x2a] = 0x73;
        cVar7 = LawnApp__IsScaryPotterLevel();
        if (cVar7 != '\0') {
          unaff_EDI[0x1a] = 10;
        }
        cVar7 = Zombie__IsOnBoard();
        if (cVar7 != '\0') {
          unaff_EDI[10] = 0xf;
          FUN_006511dc();
          return;
        }
      }
      else if (in_EAX == 0xd) {
        uVar1 = *(uint *)(unaff_EBP + 0x14);
        if (uVar1 == unaff_EBX) {
          unaff_EDI[0x23] = -0x32;
          unaff_EDI[0xb] = iVar10;
          iVar10 = _DAT_00679568;
          unaff_EDI[0x24] = unaff_EBX;
          unaff_EDI[0x25] = 0x113;
          unaff_EDI[0x31] = 7;
          unaff_EDI[0x34] = 800;
          unaff_EDI[0x26] = 0x73;
        }
        else {
          uVar8 = 0;
          puVar11 = (uint *)(uVar1 + 0xf4);
          do {
            if (*puVar11 == unaff_EBX) break;
            uVar8 = uVar8 + 1;
            puVar11 = puVar11 + 1;
          } while ((int)uVar8 < 3);
          *(int *)(uVar1 + 0xf4 + uVar8 * 4) = unaff_EDI[0x56];
          unaff_EDI[0x3c] = *(int *)(uVar1 + 0x158);
          unaff_EDI[0xb] = (int)((float)(int)((uVar8 + 1) * 0x32) + *(float *)(uVar1 + 0x2c));
          iVar10 = _DAT_00679988;
          if ((uVar8 != unaff_EBX) && (uVar8 == 1)) {
            iVar10 = _DAT_00679a10;
          }
        }
        iVar9 = *(int *)(unaff_EBP + 0x18);
        unaff_EDI[0x21] = iVar10;
        iVar10 = _DAT_00679610;
        unaff_EDI[10] = 0x11;
        unaff_EDI[0xd] = iVar10;
        unaff_EDI[0x1a] = 1;
        *(char *)(unaff_EDI + 0x14) = cVar6;
        if (iVar9 == -2) {
          Zombie__PlayZombieReanim("anim_jump",3,unaff_EBX,_DAT_00679508);
          *(undefined4 *)
           (**(int **)(*(int *)(*unaff_EDI + 0x820) + 8) + 4 + (unaff_EDI[0x46] & 0xffffU) * 0xa0) =
               0x3f800000;
          unaff_EDI[0x21] = _DAT_006795c4;
        }
        else {
          cVar7 = Zombie__IsOnBoard();
          if (cVar7 != '\0') {
            Zombie__PlayZombieReanim("anim_push",unaff_EBX,unaff_EBX,_DAT_0066541c);
            FUN_007e1b04();
            return;
          }
        }
      }
      else {
        if (param_1 == 1) {
          *(undefined1 *)(unaff_EDI + 0x2f) = 1;
          Zombie__LoadPlainZombieReanim();
          uVar1 = unaff_EDI[0x46];
          iVar10 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
          iVar9 = LawnApp__AddReanimation(0,0,unaff_EBX);
          Reanimation__PlayReanim("Zombie_flag",0,_DAT_0067967c);
          *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar9 + 0x9c);
          Reanimation__FindTrackIndex("Zombie_flaghand");
          AttachReanim(0,0);
          iVar12 = _DAT_00400830;
          iVar9 = *(int *)(unaff_EBP + 8);
          *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar10 + 0x20) = 0;
          *(int *)(iVar9 + 0x2c) = iVar12;
          FUN_00794ac2();
          return;
        }
        if (in_EAX == 0x12) {
          *(char *)(unaff_EDI + 0x14) = cVar6;
          unaff_EDI[10] = 0x14;
          iVar10 = FUN_005af400();
          uVar15 = _DAT_0067959c;
          unaff_EDI[0x1a] = iVar10 + 1;
          unaff_EDI[0x27] = 10;
          unaff_EDI[0x28] = unaff_EBX;
          unaff_EDI[0x29] = 0x1e;
          *(undefined1 *)(unaff_EDI + 0x2f) = 1;
          unaff_EDI[0x32] = 500;
          unaff_EDI[0x2a] = 0x73;
          Zombie__PlayZombieReanim("anim_pogo",3,unaff_EBX,uVar15);
          *(undefined4 *)
           (**(int **)(*(int *)(*unaff_EDI + 0x820) + 8) + 4 + (unaff_EDI[0x46] & 0xffffU) * 0xa0) =
               0x3f800000;
          FUN_00794b66();
          return;
        }
        if (param_1 == 5) {
          unaff_EDI[0x27] = 0x14;
          unaff_EDI[0x28] = unaff_EBX;
          unaff_EDI[0x29] = 0x32;
          unaff_EDI[0x2a] = 0x73;
          unaff_EDI[10] = 0x1d;
          unaff_EDI[0x36] = 2;
          unaff_EDI[0x37] = 200;
          *(char *)(unaff_EDI + 0x14) = cVar6;
          Zombie__AttachShield();
          FUN_006514ae();
          return;
        }
        if (param_1 == 0x10) {
          iVar9 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
          iVar10 = 0;
          if ((int)unaff_EBX < *(int *)(*(int *)(iVar9 + 0xc) + 4)) {
            iVar12 = 0;
            do {
              *(char *)(*(int *)(iVar9 + 0x58) + 0x5d + iVar12) = cVar6;
              iVar10 = iVar10 + 1;
              iVar12 = iVar12 + 0x60;
            } while (iVar10 < *(int *)(*(int *)(iVar9 + 0xc) + 4));
          }
          cVar6 = Zombie__IsOnBoard();
          if (cVar6 == '\0') {
            fVar13 = (float10)RandRangeFloat(_DAT_006796f4,_DAT_00679678);
            Zombie__SetAnimRate((float)fVar13);
          }
          else {
            unaff_EDI[0x21] = _DAT_004009f1;
            unaff_EDI[10] = 0x49;
            Zombie__PlayZombieReanim("anim_idle",unaff_EBX,unaff_EBX,*(undefined4 *)(iVar9 + 8));
          }
          iVar10 = LawnApp__AddReanimation(0,0,unaff_EBX);
          Reanimation__SetFramesForLayer("Propeller");
          *(undefined4 *)(iVar10 + 0x10) = 1;
          Reanimation__AttachToAnotherReanimation();
          unaff_EDI[0x23] = 0x24;
          unaff_EDI[0x24] = 0x1e;
          unaff_EDI[0x25] = 0x2a;
          unaff_EDI[0x27] = 0x14;
          unaff_EDI[0x28] = 0x1e;
          unaff_EDI[0x29] = 0x32;
          unaff_EDI[0x39] = 500;
          unaff_EDI[0x26] = 0x73;
          unaff_EDI[0x2a] = 0x73;
          *(undefined1 *)(unaff_EDI + 0x14) = 0;
          FUN_00651979();
          return;
        }
        if (param_1 == 8) {
          cVar7 = Zombie__IsOnBoard();
          if (cVar7 == '\0') {
            uVar15 = _DAT_00679388;
          }
          else {
            unaff_EDI[10] = 0x28;
            iVar10 = FUN_005af400();
            unaff_EDI[0xd] = _DAT_006793c0;
            uVar15 = _DAT_00679638;
            unaff_EDI[0x1a] = iVar10 + 0x50;
          }
          Zombie__PlayZombieReanim("anim_moonwalk",unaff_EBX,unaff_EBX,uVar15);
          unaff_EDI[0x32] = 500;
          *(char *)(unaff_EDI + 0x14) = cVar6;
          FUN_007ab1b7();
          return;
        }
        if (param_1 == 9) {
          FUN_007ab11d();
          return;
        }
        if (in_EAX != 0x18) {
          if (in_EAX == 0x19) {
            unaff_EDI[0x23] = 700;
            unaff_EDI[0xb] = 0;
            unaff_EDI[0xc] = 0;
            unaff_EDI[0x24] = 0x50;
            unaff_EDI[0x27] = 0;
            unaff_EDI[0x25] = 0x5a;
            unaff_EDI[0x28] = 0;
            unaff_EDI[0x29] = 0;
            unaff_EDI[0x26] = 0x1ae;
            unaff_EDI[0x2a] = unaff_EBX;
            FUN_007e132b();
            return;
          }
          if (param_1 == 0x1a) {
            Zombie__LoadPlainZombieReanim();
            Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
            Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
            cVar6 = Zombie__IsOnBoard();
            if (cVar6 != '\0') {
              Reanimation__SetFramesForLayer("anim_walk2");
            }
            Reanimation__FindTrackIndex("anim_head1");
            FUN_00651348();
            return;
          }
          if (param_1 == 0x1b) {
            Zombie__LoadPlainZombieReanim();
            Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
            Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
            Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
            uVar1 = unaff_EDI[0x46];
            iVar10 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
            Reanimation__FindTrackIndex("Zombie_body");
            iVar9 = LawnApp__AddReanimation(0,0,0);
            Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
            *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar9 + 0x9c);
            AttachReanim(0,0);
            uVar5 = _DAT_0067a0d8;
            uVar4 = _DAT_00679664;
            uVar15 = _DAT_0067953c;
            *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar10 + 0x20) = 0;
            TodScaleRotateTransformMatrix(_DAT_00679800,0,uVar15,uVar5,uVar4);
            iVar10 = *(int *)(unaff_EBP + 8);
            *(undefined4 *)(iVar10 + 0xc4) = 8;
            *(undefined4 *)(iVar10 + 0xd0) = 0x5dc;
            *(undefined1 *)(iVar10 + 0x50) = 0;
            FUN_006512fa();
            return;
          }
          if (param_1 == 0x1f) {
            Zombie__LoadPlainZombieReanim();
            Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
            Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
            Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
            uVar1 = unaff_EDI[0x46];
            iVar10 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
            Reanimation__FindTrackIndex("Zombie_body");
            iVar9 = LawnApp__AddReanimation(0,0,0);
            Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
            *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar9 + 0x9c);
            AttachReanim(0,0);
            uVar5 = _DAT_0067a0d8;
            uVar4 = _DAT_00679664;
            uVar15 = _DAT_0067953c;
            *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar10 + 0x20) = 0;
            TodScaleRotateTransformMatrix(_DAT_00679a94,0,uVar15,uVar5,uVar4);
            iVar10 = *(int *)(unaff_EBP + 8);
            fVar3 = (float)_DAT_00679318;
            *(undefined4 *)(iVar10 + 0xc4) = 9;
            *(undefined4 *)(iVar10 + 0xd0) = 0xa28;
            *(undefined1 *)(iVar10 + 0x50) = 0;
            *(float *)(iVar10 + 0x2c) = *(float *)(iVar10 + 0x2c) + fVar3;
            FUN_006512fa();
            return;
          }
          FUN_00651655();
          return;
        }
        cVar7 = Zombie__IsOnBoard();
        if (cVar7 == '\0') {
          Zombie__PlayZombieReanim("anim_walk",unaff_EBX,unaff_EBX,_DAT_00679388);
        }
        cVar7 = LawnApp__IsIZombieLevel();
        if (cVar7 != '\0') {
          unaff_EDI[0x32] = 0x46;
        }
      }
    }
    goto LAB_00523e4e;
  }
  unaff_EDI[4] = 0xb4;
  unaff_EDI[5] = 0xb4;
  unaff_EDI[0x32] = 3000;
  unaff_EDI[0x11] = 0x18;
  unaff_EDI[0x10] = 8;
  iVar10 = FUN_005af400();
  unaff_EDI[0x23] = -0x11;
  unaff_EDI[0xb] = (int)(float)(iVar10 + 0x34d);
  unaff_EDI[0x24] = -0x26;
  unaff_EDI[0x25] = 0x7d;
  unaff_EDI[0x27] = -0x1e;
  unaff_EDI[0x28] = -0x26;
  unaff_EDI[0x29] = 0x59;
  unaff_EDI[0x26] = 0x9a;
  unaff_EDI[0x2a] = 0x9a;
  *(char *)(unaff_EDI + 0x14) = cVar6;
  *(undefined1 *)(unaff_EDI + 0x2f) = 1;
  FUN_005af400();
  cVar7 = Zombie__IsOnBoard();
  if ((cVar7 == '\0') || (*(int *)(unaff_EDI[1] + 0x5550) == 0x30)) {
    cVar7 = '\0';
  }
  else if (extraout_ECX < 10) {
    cVar7 = '\x02';
  }
  else {
    cVar7 = extraout_ECX < 0x23;
  }
  if (cVar7 == '\x02') {
    uVar15 = DAT_006a7520;
LAB_007a02b3:
    Reanimation__SetImageOverride(uVar15);
  }
  else if (cVar7 == '\x01') {
    uVar15 = DAT_006a74dc;
    goto LAB_007a02b3;
  }
  if (unaff_EDI[9] == 0x20) {
    Reanimation__SetImageOverride(DAT_006a7784);
    unaff_EDI[0x32] = 6000;
    if (unaff_EDI[0x3d] == 6) {
      unaff_EDI[0x32] = 1500000;
    }
  }
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar13 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar13 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar10 = FUN_005af400();
    unaff_EDI[0x45] = iVar10 + 200;
  }
  iVar10 = *unaff_EDI;
  if (((*(uint *)(iVar10 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar10 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar10 + 0x7f8) == unaff_EBX &&
        (*(int *)(*(int *)(iVar10 + 0x82c) + 0x24) == 0x19)))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != cVar6) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar10 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar10 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar10,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007A02FE FUN_007a02fe =====

void FUN_007a02fe(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0xf4) == 6) {
    *(undefined4 *)(unaff_EBX + 0x28) = 0;
    FUN_00526ed6();
    return;
  }
  *(undefined4 *)(unaff_EBX + 0x28) = 0x45;
  FUN_00526ed6();
  return;
}



// ===== FUNC 007A031F FUN_007a031f =====

void __fastcall FUN_007a031f(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  *(int *)(unaff_ESI + 0x5568) = *(int *)(unaff_ESI + 0x5568) + unaff_EDI;
  if ((*(int *)(unaff_ESI + 0x5550) == 0x47) &&
     (*(int *)(unaff_ESI + 0x5560) = *(int *)(unaff_ESI + 0x5560) + 1, 5000 < DAT_00740110)) {
    DAT_00740110 = 0;
    iVar1 = FUN_005af400();
    if (iVar1 < 0x3d) {
      if (iVar1 < 0x33) {
        if (iVar1 < 0x29) {
          if (iVar1 < 0x1f) {
            if (iVar1 < 0x15) {
              if (iVar1 < 0xb) {
                DAT_00740120 = 1;
                uVar2 = extraout_var;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(7,9);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x1a,9);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 2;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x1d,9);
                  Challenge__IZombiePlaceZombie(0x1d,9);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x1b,7);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x1f,8);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 2;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x1e,0x10);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 6;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,5);
                } while (DAT_00740120 != 0);
              }
              else {
                DAT_00740120 = 2;
                uVar2 = extraout_var;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,1);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 0xf;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,5);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 0xf;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,8);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 10;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,7);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 10;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,6);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 5;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,5);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,4);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,3);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,2);
                } while (DAT_00740120 != 0);
                DAT_00740120 = 4;
                do {
                  DAT_00740120 = DAT_00740120 + -1;
                  DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,
                                              unaff_EBX,param_2,uVar2,in_EAX);
                  Challenge__IZombiePlaceZombie(0x14,0);
                } while (DAT_00740120 != 0);
              }
            }
            else {
              DAT_00740120 = 2;
              uVar2 = extraout_var;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x10,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 2;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x10,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 3;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(8,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 7;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x12,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 3;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x16,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 1;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x1e,0xe);
              } while (DAT_00740120 != 0);
              DAT_00740120 = 3;
              do {
                DAT_00740120 = DAT_00740120 + -1;
                DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                            param_2,uVar2,in_EAX);
                Challenge__IZombiePlaceZombie(0x14,0xe);
              } while (DAT_00740120 != 0);
            }
          }
          else {
            DAT_00740120 = 2;
            uVar2 = extraout_var;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(7,10);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 2;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(5,10);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 2;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(8,10);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 3;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(0xc,10);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 4;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(0x15,10);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 1;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(0x17,9);
            } while (DAT_00740120 != 0);
            DAT_00740120 = 3;
            do {
              DAT_00740120 = DAT_00740120 + -1;
              DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                          param_2,uVar2,in_EAX);
              Challenge__IZombiePlaceZombie(0x14,9);
            } while (DAT_00740120 != 0);
          }
        }
        else {
          DAT_00740120 = 10;
          uVar2 = extraout_var;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(0,10);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 10;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(0,9);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 10;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(0,8);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 6;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(2,10);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 6;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(2,9);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 6;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(2,8);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 4;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(6,10);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 4;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(6,9);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 4;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(6,8);
          } while (DAT_00740120 != 0);
          DAT_00740120 = 0xc;
          do {
            DAT_00740120 = DAT_00740120 + -1;
            DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                        param_2,uVar2,in_EAX);
            Challenge__IZombiePlaceZombie(0x14,9);
          } while (DAT_00740120 != 0);
        }
      }
      else {
        DAT_00740120 = 2;
        uVar2 = extraout_var;
        do {
          DAT_00740120 = DAT_00740120 + -1;
          DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                      param_2,uVar2,in_EAX);
          Challenge__IZombiePlaceZombie(0x17,10);
        } while (DAT_00740120 != 0);
        DAT_00740120 = 5;
        do {
          DAT_00740120 = DAT_00740120 + -1;
          DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                      param_2,uVar2,in_EAX);
          Challenge__IZombiePlaceZombie(0x17,8);
        } while (DAT_00740120 != 0);
        DAT_00740120 = 6;
        do {
          DAT_00740120 = DAT_00740120 + -1;
          DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                                      param_2,uVar2,in_EAX);
          Challenge__IZombiePlaceZombie(0x14,9);
        } while (DAT_00740120 != 0);
      }
    }
    else {
      DAT_00740120 = 3;
      uVar2 = extraout_var;
      do {
        DAT_00740120 = DAT_00740120 + -1;
        DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                                    uVar2,in_EAX);
        Challenge__IZombiePlaceZombie(0x1d,9);
      } while (DAT_00740120 != 0);
      DAT_00740120 = 4;
      do {
        DAT_00740120 = DAT_00740120 + -1;
        DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                                    uVar2,in_EAX);
        Challenge__IZombiePlaceZombie(0x1a,8);
      } while (DAT_00740120 != 0);
      DAT_00740120 = 1;
      do {
        DAT_00740120 = DAT_00740120 + -1;
        DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                                    uVar2,in_EAX);
        Challenge__IZombiePlaceZombie(1,7);
      } while (DAT_00740120 != 0);
      DAT_00740120 = 7;
      do {
        DAT_00740120 = DAT_00740120 + -1;
        DAT_00740130 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                                    uVar2,in_EAX);
        Challenge__IZombiePlaceZombie(0x14,9);
      } while (DAT_00740120 != 0);
    }
  }
  FUN_00415b2f();
  return;
}



// ===== FUNC 007A125E FUN_007a125e =====

void FUN_007a125e(void)

{
  undefined4 unaff_ESI;
  int iVar1;
  
  while (*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x5550) == 0x47) {
    DAT_00750000 = FUN_005af400();
    if (((DAT_00750000 == 7) || (DAT_00750000 == 0x16)) || (DAT_00750000 == 0x17))
    goto LAB_007a12a1;
  }
  DAT_00750000 = 0xc;
LAB_007a12a1:
  iVar1 = DAT_00750000;
  Zombie__ZombieInitialize(unaff_ESI,DAT_00750000);
  DAT_00750000 = 0;
  FUN_0052700d(iVar1);
  return;
}



// ===== FUNC 007A12BD FUN_007a12bd =====

void FUN_007a12bd(void)

{
  int unaff_ESI;
  
  if ((((*(int *)(unaff_ESI + 0x24) == 0xc) || (*(int *)(unaff_ESI + 0x24) == 7)) ||
      (*(int *)(unaff_ESI + 0x24) == 0x17)) || (*(int *)(unaff_ESI + 0x24) == 0x16)) {
    Zombie__UpdateZombieImp();
  }
  thunk_FUN_00798fb2();
  return;
}



// ===== FUNC 007A12EA FUN_007a12ea =====

void __fastcall FUN_007a12ea(int param_1)

{
  int unaff_EDI;
  
  if (*(int *)(param_1 + 0x5550) == 0x47) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x32;
  }
  FUN_004094c4();
  return;
}



// ===== FUNC 007A1308 FUN_007a1308 =====

void FUN_007a1308(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x24) == 0x47) {
    FUN_007e12ea();
    return;
  }
  thunk_FUN_00409887();
  return;
}



// ===== FUNC 007A1323 FUN_007a1323 =====

void __thiscall FUN_007a1323(int param_1,int param_2)

{
  int unaff_retaddr;
  undefined1 in_stack_0000001c;
  
  if (*(int *)(param_1 + 0x24) != 0x47) {
    FUN_007e202d();
    return;
  }
  if ((param_2 == 1) || (param_2 == 0x1f)) {
    in_stack_0000001c = 1;
  }
  *(undefined1 *)(param_2 + 0x54d4 + unaff_retaddr) = in_stack_0000001c;
  FUN_0040ab9e();
  return;
}



// ===== FUNC 007A1346 FUN_007a1346 =====

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_007a1346(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  int iStack00000010;
  int *piStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  int iStack00000020;
  
  if (in_ZF || in_OF != in_SF) {
    FUN_00799782();
    return;
  }
  if ((*(int *)(param_1 + 0x24) != 0x47) ||
     (((param_1 == unaff_EBX && (*(int *)(*(int *)(in_EAX + 0x82c) + 0x24) == unaff_ESI)) ||
      (*(int *)(in_EAX + 0x7f8) == 0x13)))) {
    iVar2 = unaff_EDI * 0xc;
    *(undefined4 *)(&uStack00000018 + iVar2) = 0xe;
    *(undefined4 *)(&uStack0000001c + iVar2) = 0x7a123;
    *(int *)((int)&iStack00000020 + iVar2) = unaff_EBX;
    unaff_EDI = unaff_EDI + 1;
  }
  iVar3 = *(int *)(param_2 + 0x13c);
  iVar2 = unaff_EDI * 0xc;
  *(undefined4 *)(&uStack00000018 + iVar2) = 8;
  *(undefined4 *)(&uStack0000001c + iVar2) = *(undefined4 *)(iVar3 + 0x20);
  *(int *)((int)&iStack00000020 + iVar2) = iVar3;
  iStack00000010 = unaff_EDI + 1;
  FUN_0044f400("start sort");
  FUN_0041e840(&uStack00000018,&uStack00000018 + iStack00000010 * 0xc,
               ((int)(&uStack00000018 + iStack00000010 * 0xc) - (int)&uStack00000018) / 0xc,
               RenderItemSortFunc);
  FUN_0044f400("end sort, start draw");
  if (unaff_EBX < iStack00000010) {
    piStack00000014 = &iStack00000020;
    do {
      switch(piStack00000014[-2]) {
      case 0:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Coin__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 1:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__Draw(iVar2,iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 2:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__Draw(iVar3);
          iVar2 = *piStack00000014;
LAB_00417073:
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 3:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 4:
        Zombie__DrawBungeeTarget(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 5:
        if (*(char *)(*piStack00000014 + 0x18) != '\0') {
          FUN_007e20d3();
          return;
        }
        break;
      case 6:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          ZenGarden__DrawPlantOverlay();
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 7:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Plant__DrawMagnetItems(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 8:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          CursorPreview__Draw(iVar3);
          iVar2 = *piStack00000014;
          goto LAB_00417073;
        }
        break;
      case 9:
        TodParticleSystem__Draw();
        break;
      case 10:
        Reanimation__DrawRenderGroup(*(undefined4 *)(unaff_EBP + 0xc),0);
        break;
      case 0xb:
        Board__DrawIce(*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xc:
        Board__DrawUITop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xd:
        Board__DrawFog(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0xe:
        Challenge__DrawWeather();
        break;
      case 0xf:
        Board__DrawUIBottom(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x10:
        Board__DrawBackdrop(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
        break;
      case 0x11:
        Board__DrawHouseDoorTop();
        break;
      case 0x12:
        Board__DrawUICoinBank(*(undefined4 *)(unaff_EBP + 8));
        break;
      case 0x13:
        iVar2 = *piStack00000014;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Projectile__DrawShadow(iVar3);
          iVar2 = *piStack00000014;
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x14:
        LawnMower__Draw();
        break;
      case 0x15:
        Board__DrawFadeOut();
        break;
      case 0x16:
        iVar2 = Board__GetBossZombie();
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x18) != '\0')) {
          iVar3 = *(int *)(unaff_EBP + 0xc);
          iVar1 = *piStack00000014;
          *(float *)(iVar3 + 8) = (float)*(int *)(iVar2 + 8) + *(float *)(iVar3 + 8);
          *(float *)(iVar3 + 0xc) = (float)*(int *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc);
          Zombie__DrawBossPart(iVar1);
          *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - (float)*(int *)(iVar2 + 8);
          *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) - (float)*(int *)(iVar2 + 0xc);
        }
        break;
      case 0x17:
        GridItem__DrawGridItem();
        break;
      case 0x18:
        GridItem__DrawGridItemOverlay(*(undefined4 *)(unaff_EBP + 0xc));
      }
      piStack00000014 = piStack00000014 + 3;
      iStack00000010 = iStack00000010 + -1;
    } while (iStack00000010 != 0);
  }
  FUN_0044f400("end draw");
  return;
}



// ===== FUNC 007A135C FUN_007a135c =====

void __fastcall FUN_007a135c(undefined4 param_1,int param_2)

{
  int unaff_ESI;
  
  if (param_2 == 0x47) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 1;
  }
  switchD_0040a57d::default();
  return;
}



// ===== FUNC 007A1370 thunk_FUN_007a1702 =====

void __fastcall thunk_FUN_007a1702(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_EAX;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF) {
    if (*(int *)(unaff_ESI + 0x24) == 0x10) {
      FUN_007a174c();
      return;
    }
    FUN_007a175e();
    return;
  }
  if (*(int *)(unaff_ESI + 0xf4) == 6) {
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xbb) == 0) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xba) == 0) {
        *(undefined4 *)(unaff_ESI + 200) = 0;
      }
    }
    if (*(int *)(unaff_ESI + 0xe4) < 0xb5) {
      *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
      if (*(int *)(unaff_ESI + 0x140) < 1) {
        *(undefined4 *)(unaff_ESI + 0x140) = 500;
        *(undefined4 *)(unaff_ESI + 0xbf) = 1;
        *(undefined4 *)(unaff_ESI + 0xc0) = 0;
      }
    }
    else {
      iVar2 = unaff_ESI;
      do {
        iVar4 = FUN_005af400();
      } while (iVar4 != 0xd);
      *(undefined4 *)(unaff_ESI + 0xdc) = 0xd;
      unaff_ESI = iVar2;
      uVar3 = FUN_005af400(unaff_EDI,iVar2,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,
                           in_EAX);
      *(undefined4 *)(iVar2 + 0xe4) = uVar3;
      Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),10);
    }
  }
  else {
    *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
    if (*(int *)(unaff_ESI + 0x140) < 1) {
      *(undefined4 *)(unaff_ESI + 0x140) = 200;
      *(undefined4 *)(unaff_ESI + 0xbf) = 1;
      *(undefined4 *)(unaff_ESI + 0xc0) = 0;
    }
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar2 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar2 != -2) && (iVar2 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar4 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar4 == 0x47) || (iVar4 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar2 = *(int *)(unaff_ESI + 0x28);
  if (iVar2 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar2 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar2 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar2 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar2, iVar2 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar3 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar3;
  uVar3 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar3;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007A1459 FUN_007a1459 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1459(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  float10 fVar3;
  
  if (((*(int *)(in_EAX + 0x24) == 0x31) || (*(int *)(in_EAX + 0x24) == 0x32)) ||
     (*(int *)(in_EAX + 0x24) == 0x17)) {
    unaff_ESI = *(int **)(unaff_EBP + 8);
    LawnApp__PlayFoley();
    param_3._3_1_ = '\x01';
    LawnApp__AddTodParticle
              ((float)(*(int *)(param_5 + 8) + 0x3c),(float)(*(int *)(param_5 + 0xc) + -0x14));
    iVar2 = *(int *)(param_5 + 8);
    unaff_ESI[0x19] = 7;
    unaff_ESI[0xb] = (int)(float)iVar2;
    unaff_ESI[0xc] = (int)((float)unaff_ESI[0xc] - (float)_DAT_00679318);
  }
  if (0 < *(int *)(unaff_EBX + 0x5c)) {
    param_3._3_1_ = '\x01';
    unaff_ESI[0xb] = (int)((float)unaff_ESI[0xb] - (float)_DAT_00679890);
  }
  cVar1 = Reanimation__ShouldTriggerTimedEvent(_DAT_0067953c);
  if ((cVar1 != '\0') && (*(char *)(*unaff_ESI + 0x8c5) == '\0')) {
    param_4 = 0.0;
    if (*(float *)(DAT_006a9f00 + 0xf0c) != 0.0) {
      fVar3 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0xf0c));
      param_4 = (float)fVar3;
    }
    TodFoley__PlayFoleyPitch(param_4);
  }
  cVar1 = Reanimation__ShouldTriggerTimedEvent(_DAT_00664a5c);
  if ((cVar1 != '\0') && (*(char *)(*unaff_ESI + 0x8c5) == '\0')) {
    param_4 = 0.0;
    if (*(float *)(DAT_006a9f00 + 0xfdc) != 0.0) {
      fVar3 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0xfdc));
      param_4 = (float)fVar3;
    }
    TodFoley__PlayFoleyPitch(param_4);
  }
  iVar2 = unaff_ESI[0xb];
  if (param_3._3_1_ == '\0') {
    unaff_ESI[0xb] = (int)((float)unaff_ESI[0xb] - *(float *)(unaff_EBX + 4) * (float)_DAT_00679890)
    ;
    fVar3 = (float10)Zombie__GetPosYBasedOnRow(unaff_ESI[7]);
    unaff_ESI[0xc] = (int)(float)fVar3;
    unaff_ESI[0xb] = iVar2;
    return;
  }
  iVar2 = FUN_006397d0();
  unaff_ESI[2] = iVar2;
  unaff_ESI[0x27] = 0x32;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x29] = 0x14;
  unaff_ESI[10] = 0xd;
  unaff_ESI[0x2a] = 0x73;
  Zombie__StartWalkAnim();
  return;
}



// ===== FUNC 007A147C FUN_007a147c =====

void FUN_007a147c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x40) = 16000;
  DAT_00740000 = 1;
  iVar2 = *(int *)(DAT_006a9ec0 + 0x768);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xac);
    uVar1 = *(int *)(iVar2 + 0xb0) * 0x14c + uVar3;
    do {
      if (((*(int *)(uVar3 + 0x24) == 0x1e) &&
          (*(int *)(uVar3 + 0x28) == *(int *)(unaff_EBX + 0x28))) &&
         ((iVar2 = *(int *)(unaff_EBX + 0x1c), *(int *)(uVar3 + 0x1c) == iVar2 ||
          ((*(int *)(uVar3 + 0x1c) == iVar2 + -1 || (*(int *)(uVar3 + 0x1c) == iVar2 + 1)))))) {
        *(undefined1 *)(uVar3 + 0x141) = 1;
      }
      uVar3 = uVar3 + 0x14c;
    } while (uVar3 < uVar1);
  }
  iVar2 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),*(undefined4 *)(unaff_EBX + 0x28),
                          0x1e,1);
  *(undefined4 *)(iVar2 + 0x18) = 1;
  if (*(int *)(unaff_EBX + 0x1c) != 0) {
    iVar2 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),*(undefined4 *)(unaff_EBX + 0x28),
                            0x1e,1);
    *(undefined4 *)(iVar2 + 0x18) = 1;
  }
  iVar2 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),*(undefined4 *)(unaff_EBX + 0x28),
                          0x1e,1);
  *(undefined4 *)(iVar2 + 0x18) = 1;
  DAT_00740000 = 0;
  thunk_FUN_0045e220();
  return;
}



// ===== FUNC 007A1574 FUN_007a1574 =====

void FUN_007a1574(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    if (*(int *)(unaff_EDI + 0xd8) == 1) {
      FUN_0046324f();
      return;
    }
    FUN_007a3000();
    return;
  }
  if (*(uint *)(unaff_EDI + 0x40) < 2000) {
    *(undefined4 *)(unaff_EDI + 0x54) = 100;
    *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) + 2;
    iVar2 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x90);
    iVar1 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x94);
    do {
      if (((*(int *)(iVar2 + 0x1c) == *(int *)(unaff_EDI + 0x1c)) &&
          (*(int *)(unaff_EDI + 8) <= *(int *)(iVar2 + 8) + 0x3c)) &&
         (*(int *)(iVar2 + 8) + -0x1e <= *(int *)(unaff_EDI + 8))) {
        FUN_0079e9ff();
        return;
      }
      iVar2 = iVar2 + 0x15c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (800 < *(uint *)(unaff_EDI + 8)) {
      Plant__Die();
    }
  }
  FUN_0046324f();
  return;
}



// ===== FUNC 007A1628 FUN_007a1628 =====

void FUN_007a1628(void)

{
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) == 0x31) || (*(int *)(unaff_ESI + 0x24) == 0x17)) &&
     (*(int *)(unaff_ESI + 0x40) < 0xb)) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x50) = 1;
  }
  if (((*(int *)(unaff_ESI + 0x24) == 0x19) || (*(int *)(unaff_ESI + 0x24) == 0x1e)) &&
     (*(int *)(unaff_ESI + 0x40) < 0xb)) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0x14;
    *(undefined4 *)(unaff_ESI + 0x50) = 1;
  }
  FUN_007e1a1e();
  return;
}



// ===== FUNC 007A1641 FUN_007a1641 =====

/* WARNING: Removing unreachable block (ram,0x00797b14) */

void FUN_007a1641(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if ((in_EAX == 0x31) || (in_EAX == 0x34)) {
    *(undefined4 *)(unaff_EBP + 0x24) = 0xf;
    Plant__DoSpecial(unaff_EBP);
    return;
  }
  FUN_007993e5();
  return;
}



// ===== FUNC 007A1658 FUN_007a1658 =====

void FUN_007a1658(void)

{
  int in_EAX;
  
  if (in_EAX == 0x85) {
    FUN_007a017f();
    return;
  }
  FUN_005af400();
  FUN_007a1658();
  return;
}



// ===== FUNC 007A1668 FUN_007a1668 =====

void FUN_007a1668(void)

{
  int in_EAX;
  
  if (in_EAX == 0x85) {
    FUN_007a018f();
    return;
  }
  FUN_005227c6();
  return;
}



// ===== FUNC 007A1678 FUN_007a1678 =====

void FUN_007a1678(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x24) == 0x20) && (*(int *)(unaff_EDI + 0xf4) == 6)) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_EAX + -1;
  }
  *(int *)(unaff_EDI + 0xac) = iVar1;
  FUN_0052b451();
  return;
}



// ===== FUNC 007A1699 FUN_007a1699 =====

void FUN_007a1699(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x24) == 0x20) && (*(int *)(unaff_EDI + 0xf4) == 6)) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_EAX + -1;
  }
  *(int *)(unaff_EDI + 0xb0) = iVar1;
  FUN_0052b46d();
  return;
}



// ===== FUNC 007A16BA FUN_007a16ba =====

void FUN_007a16ba(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x24) == 0x20) && (*(int *)(unaff_EDI + 0xf4) == 6)) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_EAX + -1;
  }
  *(int *)(unaff_EDI + 0xb4) = iVar1;
  FUN_0052b428();
  return;
}



// ===== FUNC 007A16DB FUN_007a16db =====

void FUN_007a16db(void)

{
  FUN_007a19a5();
  return;
}



// ===== FUNC 007A1702 FUN_007a1702 =====

void __fastcall FUN_007a1702(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF) {
    if (*(int *)(unaff_ESI + 0x24) == 0x10) {
      FUN_007a174c();
      return;
    }
    FUN_007a175e();
    return;
  }
  if (*(int *)(unaff_ESI + 0xf4) == 6) {
    DAT_00740110 = DAT_00740110 + 1;
    *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
    if (*(int *)(unaff_ESI + 0xbb) == 0) {
      DAT_00740110 = DAT_00740110 + 1;
      *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + 1;
      if (*(int *)(unaff_ESI + 0xba) == 0) {
        *(undefined4 *)(unaff_ESI + 200) = 0;
      }
    }
    if (*(int *)(unaff_ESI + 0xe4) < 0xb5) {
      *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
      if (*(int *)(unaff_ESI + 0x140) < 1) {
        *(undefined4 *)(unaff_ESI + 0x140) = 500;
        *(undefined4 *)(unaff_ESI + 0xbf) = 1;
        *(undefined4 *)(unaff_ESI + 0xc0) = 0;
      }
    }
    else {
      iVar2 = unaff_ESI;
      do {
        iVar4 = FUN_005af400();
      } while (iVar4 != 0xd);
      *(undefined4 *)(unaff_ESI + 0xdc) = 0xd;
      unaff_ESI = iVar2;
      uVar3 = FUN_005af400(unaff_EDI,iVar2,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,
                           in_EAX);
      *(undefined4 *)(iVar2 + 0xe4) = uVar3;
      Challenge__IZombiePlaceZombie(*(undefined4 *)(unaff_ESI + 0xdc),10);
    }
  }
  else {
    *(int *)(unaff_ESI + 0x140) = *(int *)(unaff_ESI + 0x140) + -1;
    if (*(int *)(unaff_ESI + 0x140) < 1) {
      *(undefined4 *)(unaff_ESI + 0x140) = 200;
      *(undefined4 *)(unaff_ESI + 0xbf) = 1;
      *(undefined4 *)(unaff_ESI + 0xc0) = 0;
    }
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar2 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar2 != -2) && (iVar2 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar4 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar4 == 0x47) || (iVar4 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar2 = *(int *)(unaff_ESI + 0x28);
  if (iVar2 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar2 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar2 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar2 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar2, iVar2 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar3 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar3;
  uVar3 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar3;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007A174C FUN_007a174c =====

void FUN_007a174c(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xe4) < 0x65) {
    FUN_0079735e();
    return;
  }
  FUN_007a175e();
  return;
}



// ===== FUNC 007A175E FUN_007a175e =====

void FUN_007a175e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x24) != 0x20) || (*(int *)(unaff_ESI + 0xf4) != 6)) &&
     (*(int *)(unaff_ESI + 0x24) != 8)) {
    FUN_00797387();
    return;
  }
  if (*(int *)(unaff_ESI + 200) < 0x65) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  else {
    if ((*(int *)(unaff_ESI + 0x24) != 0xf) || (*(int *)(unaff_ESI + 0x28) != 0x10)) {
      FUN_007994d6();
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x28) = 0x10;
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
  }
  if ((*(int *)(unaff_EBX + 0x7fc) != 2) || (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    iVar3 = *(int *)(unaff_ESI + 0x6c);
    if ((iVar3 != -2) && (iVar3 != -3)) {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 4) + 0x15c);
      iVar2 = *(int *)(*piVar1 + 0x7f8);
      if (((iVar2 == 0x47) || (iVar2 == 0x48)) && ((char)piVar1[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(unaff_EBX + 0x7fc) != 3) && (iVar3 != -2)) && (iVar3 != -3)) && (iVar3 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar3 = *(int *)(unaff_ESI + 0x28);
  if (iVar3 == 2) {
    piVar1 = (int *)(unaff_ESI + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar3 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar3 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath();
    Zombie__UpdateZombieWalking();
  }
  *(int *)(unaff_ESI + 0x54) = *(int *)(unaff_ESI + 0x54) + -1;
  if (0 < *(int *)(unaff_ESI + 0x58)) {
    *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -1;
  }
  if (0 < *(int *)(unaff_ESI + 0x5c)) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
  }
  if ((0 < *(int *)(unaff_ESI + 0x74)) &&
     (iVar3 = *(int *)(unaff_ESI + 0x74) + -1, *(int *)(unaff_ESI + 0x74) = iVar3, iVar3 == 0)) {
    Zombie__DieNoLoot();
  }
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 8) = uVar4;
  uVar4 = FUN_006397d0();
  *(undefined4 *)(unaff_ESI + 0xc) = uVar4;
  AttachmentUpdateAndMove(*(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x30));
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007A1780 FUN_007a1780 =====

void FUN_007a1780(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x7f8) == 0x2d) {
    FUN_007e12ea();
    return;
  }
  FUN_0079e006();
  return;
}



// ===== FUNC 007A179A FUN_007a179a =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a179a(void)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBP;
  int unaff_ESI;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  char cStack00000023;
  undefined4 uStack00000028;
  void *in_stack_0000002c;
  float in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  float in_stack_0000003c;
  uint in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  undefined1 uStack00000060;
  void *in_stack_00000064;
  undefined4 in_stack_00000074;
  uint in_stack_00000078;
  void *in_stack_000000e8;
  undefined1 uStack000000f0;
  undefined3 uStack000000f1;
  int in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000100;
  undefined4 in_stack_00000104;
  float in_stack_0000010c;
  char in_stack_00000110;
  char in_stack_00000114;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  
  if (unaff_EBP == 0x28) {
    uVar9 = 1;
  }
  else if (((unaff_EBP == 1) || (unaff_EBP == 0x29)) || (unaff_EBP == 0x26)) {
    uVar9 = 5;
  }
  else if (((((unaff_EBP == 3) || (unaff_EBP == 0x17)) ||
            ((unaff_EBP == 10 || ((unaff_EBP == 0xb || (unaff_EBP == 0xd)))))) ||
           (unaff_EBP == 0x1e)) || (unaff_EBP == 0x21)) {
    uVar9 = 3;
  }
  else if ((((unaff_EBP == 0x10) || (unaff_EBP == 0x13)) || (unaff_EBP == 0x15)) ||
          (unaff_EBP == 0x18)) {
    uVar9 = 7;
  }
  else {
    if (((unaff_EBP != 6) && (unaff_EBP != 0x16)) && ((unaff_EBP != 0x19 && (unaff_EBP != 0x14)))) {
      FUN_00487790();
      return;
    }
    uVar9 = 4;
  }
  if (*(float *)(unaff_ESI + 0x10) <= 1.0) {
    fVar12 = *(float *)(unaff_ESI + 0x14);
    fVar10 = *(float *)(unaff_ESI + 0x10);
    uVar5 = uVar9;
  }
  else {
    fVar12 = *(float *)(unaff_ESI + 0x14) * (float)_DAT_00679300;
    fVar10 = (float)_DAT_00679300 * *(float *)(unaff_ESI + 0x10);
    uVar5 = 0;
  }
  TodDrawImageCelScaledF(in_stack_000000fc,in_stack_00000100,uVar5,0,fVar10,fVar12);
  fStack00000014 = _DAT_006793c0;
  cStack00000023 = '\x01';
  fStack0000001c = _DAT_00679674;
  fStack00000018 = _DAT_006796f4;
  if (unaff_EBP == 0x17) {
    fStack00000014 = _DAT_006795cc;
    fStack0000001c = _DAT_00679388;
    fStack00000018 = _DAT_00679aac;
    goto LAB_00487d18;
  }
  if (unaff_EBP == 0x23) {
    fStack00000014 = _DAT_00679fa4;
    fStack0000001c = 0.0;
    fStack00000018 = _DAT_00679988;
    goto LAB_00487d18;
  }
  if (unaff_EBP == 0x2f) {
    fStack00000014 = _DAT_00679fa0;
    fStack0000001c = _DAT_00679320;
    fStack00000018 = _DAT_00679aac;
    goto LAB_00487d18;
  }
  if (unaff_EBP == 0x1a) {
    fStack0000001c = _DAT_00679988;
    fStack00000018 = _DAT_00679944;
    goto LAB_00487d18;
  }
  if (unaff_EBP == 4) {
LAB_00487cfc:
    fStack00000014 = _DAT_00664a5c;
    fStack0000001c = _DAT_006796f4;
  }
  else if (unaff_EBP != 0x1f) {
    if (((((unaff_EBP != 10) && (unaff_EBP != 0x1e)) &&
         ((unaff_EBP != 6 && (((unaff_EBP != 0xf && (unaff_EBP != 0x11)) && (unaff_EBP != 0xc))))))
        && ((unaff_EBP != 0x15 && (unaff_EBP != 0x2e)))) &&
       ((unaff_EBP != 0x19 && ((unaff_EBP != 0x16 && (unaff_EBP != 0x13)))))) {
      if ((unaff_EBP == 0x29) || (unaff_EBP == 0x2a)) {
        fStack00000014 = _DAT_0067963c;
        fStack0000001c = _DAT_00679b0c;
        fStack00000018 = _DAT_00679748;
      }
      else if (unaff_EBP == 0x2b) {
        fStack00000014 = _DAT_0067963c;
        fStack0000001c = _DAT_006796f4;
        fStack00000018 = _DAT_00679944;
      }
      else {
        if (unaff_EBP != 0x25) {
          if (unaff_EBP == 0x22) {
            fStack00000014 = _DAT_00664a5c;
            fStack0000001c = _DAT_00679944;
            fStack00000018 = _DAT_00679748;
            goto LAB_00487d18;
          }
          if (unaff_EBP == 0x20) {
            fStack00000014 = _DAT_00664a5c;
            fStack0000001c = _DAT_0067967c;
            fStack00000018 = _DAT_00679748;
            goto LAB_00487d18;
          }
          if ((unaff_EBP == 0x27) || (unaff_EBP == 0x2c)) {
            fStack00000014 = _DAT_006797d0;
            fStack0000001c = _DAT_006795c4;
            fStack00000018 = _DAT_00679a9c;
            goto LAB_00487d18;
          }
          if (unaff_EBP == 0xb) {
            fStack00000014 = _DAT_00664a5c;
            fStack0000001c = _DAT_00679678;
            fStack00000018 = _DAT_0067967c;
            goto LAB_00487d18;
          }
          if (unaff_EBP == 0x1c) {
            fStack00000014 = _DAT_0067963c;
            fStack0000001c = _DAT_00679388;
            fStack00000018 = _DAT_00679388;
            goto LAB_00487d18;
          }
          if (unaff_EBP == 0x1b) {
            fStack00000014 = _DAT_00664a5c;
            fStack0000001c = _DAT_006796f4;
            fStack00000018 = _DAT_00679f9c;
            goto LAB_00487d18;
          }
          if (unaff_EBP == 0x1d) {
            fStack0000001c = _DAT_00679320;
            goto LAB_00487d18;
          }
          if (unaff_EBP != 0x12) {
            if (unaff_EBP == 0x28) {
              fStack0000001c = _DAT_006793e0;
            }
            else if ((((unaff_EBP == 0x3c) || (unaff_EBP == 0x3d)) || (unaff_EBP == 0x3f)) ||
                    (unaff_EBP == 0x48)) {
              fStack00000014 = _DAT_006797d0;
              fStack0000001c = _DAT_00679a24;
              fStack00000018 = _DAT_00679a10;
            }
            else if (unaff_EBP == 0x3e) {
              fStack00000014 = _DAT_006797d0;
              fStack0000001c = _DAT_006799e8;
              fStack00000018 = _DAT_00679f98;
            }
            else if (((unaff_EBP == 0x40) || (unaff_EBP == 0x41)) ||
                    ((unaff_EBP == 0x45 || (unaff_EBP == 0x47)))) {
              fStack00000014 = _DAT_006797d0;
              fStack0000001c = _DAT_00679a24;
              fStack00000018 = _DAT_00679568;
            }
            else if (unaff_EBP == 0x42) {
              fStack00000014 = _DAT_006795cc;
              fStack0000001c = 1.0;
              fStack00000018 = _DAT_00679378;
            }
            else if (unaff_EBP == 0x43) {
              fStack00000014 = _DAT_00679614;
              fStack0000001c = _DAT_00679a10;
              fStack00000018 = _DAT_00679a04;
            }
            else if (unaff_EBP == 0x44) {
              fStack00000014 = _DAT_006797d0;
              fStack0000001c = _DAT_00679a24;
              fStack00000018 = _DAT_00679f94;
            }
            else if (unaff_EBP == 0x4a) {
              fStack00000014 = _DAT_00664a5c;
              fStack0000001c = _DAT_00679f98;
              fStack00000018 = _DAT_00679f90;
            }
            else if (unaff_EBP == 0x46) {
              fStack00000014 = _DAT_00679670;
              fStack0000001c = _DAT_00679388;
              fStack00000018 = _DAT_006798ac;
            }
            else if (unaff_EBP == 0x49) {
              fStack00000014 = _DAT_00679670;
              fStack0000001c = _DAT_00679828;
              fStack00000018 = _DAT_006798ac;
            }
            else if (((unaff_EBP == 0x36) || (unaff_EBP == 0x37)) ||
                    ((unaff_EBP == 0x38 ||
                     (((unaff_EBP == 0x39 || (unaff_EBP == 0x3a)) || (unaff_EBP == 0x3b)))))) {
              cStack00000023 = '\0';
            }
            goto LAB_00487d18;
          }
        }
        fStack00000018 = _DAT_00679678;
      }
      goto LAB_00487d18;
    }
    goto LAB_00487cfc;
  }
  fStack00000018 = _DAT_00679388;
LAB_00487d18:
  if ((*(int *)(DAT_006a9f38 + 0x7f8) == 0x27) &&
     (((unaff_EBP == 3 || (unaff_EBP == 1)) || (unaff_EBP == 0x26)))) {
    fStack0000001c = _DAT_00679798;
    fStack00000018 = _DAT_00679f3c;
  }
  if (unaff_EBP == 0x32) {
    fStack00000014 = fStack00000014 * (float)_DAT_006794a0;
    fStack0000001c = _DAT_00679a0c;
    fStack00000018 = _DAT_006798fc;
  }
  fVar12 = *(float *)(unaff_ESI + 0x10);
  fVar1 = (float)DAT_0065b8f8;
  fVar10 = *(float *)(unaff_ESI + 0x14);
  if (cStack00000023 != '\0') {
    SeedPacketDrawSeed(in_stack_000000fc,in_stack_00000100);
  }
  if (0.0 < in_stack_0000010c) {
    in_stack_0000005c = in_stack_0000010c * (float)_DAT_006795a8;
    iVar4 = FUN_006397d0();
    iVar7 = in_stack_000000f8;
    iVar4 = iVar4 + 2;
    FUN_005869b0(in_stack_000000f8);
    _uStack000000f0 = 0;
    FUN_005643f0(0x40,0xff);
    FUN_00586cc0();
    FUN_00586d10();
    uVar11 = 0x32;
    uVar5 = FUN_006397d0(0x32,iVar4);
    uVar6 = FUN_006397d0(uVar5);
    FUN_00587840(uVar6,uVar5,uVar11,iVar4);
    TodDrawImageCelScaledF
              (in_stack_000000fc,in_stack_00000100,uVar9,0,*(undefined4 *)(iVar7 + 0x10),
               *(undefined4 *)(iVar7 + 0x14));
    if (cStack00000023 != '\0') {
      SeedPacketDrawSeed(in_stack_000000fc,in_stack_00000100,in_stack_00000104,
                         fVar12 * fStack0000001c,(fStack00000018 + fVar1) * fVar10,fStack00000014);
    }
    _uStack000000f0 = 0xffffffff;
    FUN_00586b10();
  }
  if (in_stack_00000110 != '\0') {
    in_stack_00000078 = 0xf;
    in_stack_00000074 = 0;
    in_stack_00000064 = (void *)((uint)in_stack_00000064 & 0xffffff00);
    _uStack000000f0 = 1;
    if ((*(int *)(DAT_006a9ec0 + 0x768) == 0) ||
       (cVar3 = Board__PlantUsesAcceleratedPricing(*(int *)(DAT_006a9ec0 + 0x768)), cVar3 == '\0'))
    {
      uVar9 = Plant__GetCost();
      uVar9 = FUN_005b0ca0(&DAT_00657b78,uVar9);
      uStack000000f0 = 4;
      FUN_00403e20(uVar9,0,0xffffffff);
      _uStack000000f0 = CONCAT31(uStack000000f1,1);
      if (0xf < in_stack_00000040) {
        _free(in_stack_0000002c);
      }
    }
    else {
      if (in_stack_00000114 == '\0') {
        uVar9 = Plant__GetCost();
        uVar9 = FUN_005b0ca0(&DAT_0066d7ec,uVar9);
        uStack000000f0 = 3;
      }
      else {
        uVar9 = Board__GetCurrentPlantCost();
        uVar9 = FUN_005b0ca0(&DAT_00657b78,uVar9);
        uStack000000f0 = 2;
      }
      FUN_00403e20(uVar9,0,0xffffffff);
      _uStack000000f0 = CONCAT31(uStack000000f1,1);
      FUN_00404420();
    }
    iVar7 = (**(code **)(*DAT_006a7498 + 0x1c))(&uStack00000060);
    iVar8 = (**(code **)(*DAT_006a7498 + 4))();
    iVar4 = in_stack_000000f8;
    piVar2 = DAT_006a7498;
    if ((*(float *)(in_stack_000000f8 + 0x10) == 1.0) &&
       (*(float *)(in_stack_000000f8 + 0x14) == 1.0)) {
      uStack0000004c = DAT_007228ac;
      in_stack_00000058 = DAT_007228b8;
      in_stack_00000050 = DAT_007228b0;
      in_stack_00000054 = DAT_007228b4;
      TodStringTranslate();
      iVar7 = in_stack_000000f8;
      _uStack000000f0 = CONCAT31(uStack000000f1,5);
      iVar4 = *piVar2;
      uVar9 = FUN_006397d0(&uStack00000028,&uStack0000004c,in_stack_000000f8 + 0x20);
      uVar9 = FUN_006397d0(uVar9);
      (**(code **)(iVar4 + 0x28))(iVar7,uVar9);
      if (0xf < in_stack_00000040) {
        _free(in_stack_0000002c);
      }
    }
    else {
      uStack00000028 = *(undefined4 *)(in_stack_000000f8 + 0x10);
      in_stack_00000034 = 0;
      in_stack_00000040 = 0;
      in_stack_0000002c = (void *)0x0;
      in_stack_00000038 = *(undefined4 *)(in_stack_000000f8 + 0x14);
      in_stack_00000044 = 0;
      in_stack_00000030 =
           (float)(0x20 - iVar7) * *(float *)(in_stack_000000f8 + 0x10) + in_stack_000000fc;
      in_stack_0000003c =
           (float)(iVar8 + 0x36) * *(float *)(in_stack_000000f8 + 0x14) + in_stack_00000100;
      in_stack_00000048 = 0x3f800000;
      if ((float)_DAT_00679f88 < *(float *)(in_stack_000000f8 + 0x10)) {
        FUN_00586d40();
      }
      TodDrawStringMatrix(iVar4,DAT_006a7498,&uStack00000028,&DAT_007228ac);
      FUN_00586d40();
    }
    if (0xf < in_stack_00000078) {
      _free(in_stack_00000064);
    }
  }
  FUN_00586d10();
  ExceptionList = in_stack_000000e8;
  return;
}



// ===== FUNC 007A1863 FUN_007a1863 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1863(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_EAX;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  undefined4 unaff_EBP;
  int unaff_ESI;
  uint uVar9;
  undefined4 *unaff_EDI;
  undefined1 uStack00000000;
  float fStack00000018;
  float fStack00000024;
  undefined4 extraout_var;
  
  if ((unaff_EDI[0x17] == 8) && (unaff_EDI[0x22] == 1)) {
    iVar6 = FUN_005af400();
    iVar7 = *(int *)(DAT_006a9ec0 + 0x768);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(iVar7 + 0x90);
      uVar9 = *(int *)(iVar7 + 0x94) * 0x15c + uVar8;
      iVar7 = 0;
      do {
        if ((*(char *)(uVar8 + 0xec) == '\0') && (unaff_EDI[7] == *(int *)(uVar8 + 0x1c))) {
          iVar7 = iVar7 + 1;
        }
        uVar8 = uVar8 + 0x15c;
      } while (uVar8 < uVar9);
      if (iVar6 <= iVar7 * 0x28) {
        if (*(int *)(unaff_ESI + 0x24) == 0x10) {
          _DAT_007000cc = *(int *)(unaff_ESI + 8) + 0xfa;
        }
        else {
          _DAT_007000cc = *(int *)(unaff_ESI + 8) + 0x1e;
        }
        thunk_FUN_0079e9d6(unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,2,extraout_var,in_EAX);
        return;
      }
    }
  }
  Zombie__TakeDamage();
  iVar7 = unaff_EDI[8];
  fVar1 = (float)unaff_EDI[0xc] - (float)unaff_EDI[0xf];
  iVar6 = unaff_EDI[0x17];
  fVar2 = (((float)unaff_EDI[0xe] + (float)unaff_EDI[0xd]) - (float)unaff_EDI[0x10]) -
          (float)unaff_EDI[0x11];
  fStack00000018 = (float)unaff_EDI[0xc] + (float)_DAT_006794c0;
  fStack00000024 = (float)_DAT_006794c0 + (float)unaff_EDI[0xd];
  if (iVar6 == 3) {
    fStack00000024 = fVar2 + (float)_DAT_00679318;
    fStack00000018 = (float)_DAT_00679318 + fVar1;
  }
  else if (iVar6 == 5) {
    fStack00000024 = fVar2 + (float)_DAT_00679318;
    fStack00000018 = (float)_DAT_00679318 + fVar1;
  }
  else {
    if (iVar6 == 0xb) {
      TodParticleHolder__AllocParticleSystem
                ((float)unaff_EDI[0xc] + (float)_DAT_00679820,
                 (float)unaff_EDI[0xd] + (float)_DAT_006794c8,unaff_EDI[0x21] * 10000 + 0x30d42);
      TodParticleHolder__AllocParticleSystem
                ((float)unaff_EDI[0xc] + (float)_DAT_00679820,
                 (float)unaff_EDI[0xd] + (float)_DAT_006794c8,iVar7 + 1);
      (**(code **)(*(int *)*unaff_EDI + 0xd8))();
      iVar7 = unaff_EDI[1];
      *(undefined4 *)(iVar7 + 0x5540) = 0xc;
      *(undefined4 *)(iVar7 + 0x5544) = 3;
      *(undefined4 *)(iVar7 + 0x5548) = 0xfffffffc;
      Projectile__Die();
      return;
    }
    if (iVar6 == 0) {
      fStack00000018 = fStack00000018 - (float)_DAT_00679360;
    }
    else if (iVar6 == 1) {
      fStack00000018 = fStack00000018 - (float)_DAT_00679360;
    }
    else {
      if (iVar6 == 6) {
        cVar3 = Projectile__IsSplashDamage();
        if (cVar3 != '\0') {
          iVar7 = LawnApp__AddReanimation
                            ((float)unaff_EDI[0xc] + (float)_DAT_0067a288,
                             (float)unaff_EDI[0xd] - (float)_DAT_00679338);
          *(undefined4 *)(iVar7 + 4) = _DAT_0067952c;
          *(undefined4 *)(iVar7 + 8) = _DAT_00679638;
          *(undefined4 *)(iVar7 + 0x24) = _DAT_00679928;
          *(undefined4 *)(iVar7 + 0x34) = _DAT_00664a5c;
          Projectile__Die();
          return;
        }
        goto LAB_0046e451;
      }
      if (iVar6 != 7) {
        if (iVar6 == 4) {
          fStack00000018 = fStack00000018 - (float)_DAT_00679338;
        }
        else if (iVar6 == 2) {
          fStack00000018 = fVar1 - (float)_DAT_0067a288;
          fStack00000024 = fVar2 + (float)_DAT_006795a0;
        }
        else {
          if (iVar6 != 0xc) goto LAB_0046e451;
          fStack00000018 = fVar1 - (float)_DAT_00679338;
          fStack00000024 = fVar2 + (float)_DAT_00679a28;
          if (unaff_ESI == 0) goto LAB_0046e449;
          Zombie__ApplyButter();
        }
      }
    }
    if (unaff_ESI != 0) {
      uVar4 = FUN_006397d0();
      uVar5 = FUN_006397d0(uVar4);
      Zombie__AddAttachedParticle(uVar5,uVar4);
      Projectile__Die();
      return;
    }
  }
LAB_0046e449:
  TodParticleHolder__AllocParticleSystem(fStack00000018,fStack00000024,iVar7 + 1);
LAB_0046e451:
  Projectile__Die();
  return;
}



// ===== FUNC 007A1906 FUN_007a1906 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1906(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  *(float *)(unaff_ESI + 0x2c) = (float)_DAT_007000cc;
  if (*(int *)(unaff_ESI + 0x24) == 0x10) {
    _DAT_00700030 = *(int *)(unaff_ESI + 8) + 0x118;
  }
  else {
    _DAT_00700030 = *(int *)(unaff_ESI + 8) + 0x50;
  }
  TodParticleHolder__AllocParticleSystem
            ((float)_DAT_00700030,(float)(*(int *)(unaff_ESI + 0xc) + 0x28),400000,0xf);
  LawnApp__PlayFoley();
  Zombie__TakeDamage();
  iVar2 = unaff_retaddr[0x17];
  if ((iVar2 != 3) && (iVar2 != 5)) {
    if (iVar2 == 0xb) {
      TodParticleHolder__AllocParticleSystem();
      TodParticleHolder__AllocParticleSystem();
      (**(code **)(*(int *)*unaff_retaddr + 0xd8))();
      iVar2 = unaff_retaddr[1];
      *(undefined4 *)(iVar2 + 0x5540) = 0xc;
      *(undefined4 *)(iVar2 + 0x5544) = 3;
      *(undefined4 *)(iVar2 + 0x5548) = 0xfffffffc;
      Projectile__Die();
      return;
    }
    if ((iVar2 != 0) && (iVar2 != 1)) {
      if (iVar2 == 6) {
        cVar1 = Projectile__IsSplashDamage();
        if (cVar1 != '\0') {
          iVar2 = LawnApp__AddReanimation();
          *(undefined4 *)(iVar2 + 4) = _DAT_0067952c;
          *(undefined4 *)(iVar2 + 8) = _DAT_00679638;
          *(undefined4 *)(iVar2 + 0x24) = _DAT_00679928;
          *(undefined4 *)(iVar2 + 0x34) = _DAT_00664a5c;
          Projectile__Die();
          return;
        }
        goto LAB_0046e451;
      }
      if (((iVar2 != 7) && (iVar2 != 4)) && (iVar2 != 2)) {
        if (iVar2 != 0xc) goto LAB_0046e451;
        if (param_1 == 0) goto LAB_0046e449;
        Zombie__ApplyButter();
      }
    }
    if (param_1 != 0) {
      FUN_006397d0();
      FUN_006397d0();
      Zombie__AddAttachedParticle();
      Projectile__Die();
      return;
    }
  }
LAB_0046e449:
  TodParticleHolder__AllocParticleSystem();
LAB_0046e451:
  Projectile__Die();
  return;
}



// ===== FUNC 007A1986 FUN_007a1986 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1986(void)

{
  int in_EAX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x24) == 0x1a) {
    *(undefined4 *)(in_EAX + 0x88) = 1;
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x34) {
    *(float *)(in_EAX + 0x34) = *(float *)(in_EAX + 0x34) - _DAT_00400610;
    *(float *)(in_EAX + 0x30) =
         *(float *)(in_EAX + 0x30) + _DAT_00400610 + _DAT_00400610 + _DAT_00400610;
  }
  FUN_0079e9b3();
  return;
}



// ===== FUNC 007A19A5 FUN_007a19a5 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a19a5(void)

{
  int in_EAX;
  int unaff_ESI;
  bool in_ZF;
  float10 in_ST0;
  
  if (in_ZF) {
    if (*(int *)(in_EAX + 0xf4) != 6) {
      in_ST0 = in_ST0 * (float10)_DAT_004002dc;
      goto LAB_00797ec1;
    }
  }
  else if ((*(int *)(in_EAX + 0x24) != 0x10) || (*(int *)(in_EAX + 0xf0) != 0x12)) {
    if ((*(int *)(in_EAX + 0x24) == 2) && (*(int *)(in_EAX + 0xf0) == 10)) {
      in_ST0 = in_ST0 * (float10)_DAT_00400e30;
    }
    goto LAB_00797ec1;
  }
  in_ST0 = in_ST0 * (float10)_DAT_00400d00;
LAB_00797ec1:
  *(float *)(unaff_ESI + 8) = (float)in_ST0;
  FUN_0052f026();
  return;
}



// ===== FUNC 007A19C7 FUN_007a19c7 =====

void FUN_007a19c7(void)

{
  FUN_007ab000();
  return;
}



// ===== FUNC 007A19ED FUN_007a19ed =====

void FUN_007a19ed(void)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int unaff_ESI;
  
  if ((((*(int *)(in_EAX + 0x24) == 0x32) || (*(int *)(in_EAX + 0x24) == 0x3c)) ||
      (*(int *)(in_EAX + 0x24) == 0x46)) || (*(int *)(in_EAX + 0x24) == 0x47)) {
    if (*(int *)(unaff_ESI + 8) != 0xc) {
      Music__StopAllMusic();
      Music__PlayMusic();
      return;
    }
  }
  else {
    cVar2 = LawnApp__IsWallnutBowlingLevel();
    if (((cVar2 == '\0') && (cVar2 = LawnApp__IsWhackAZombieLevel(), cVar2 == '\0')) &&
       ((cVar2 = LawnApp__IsLittleTroubleLevel(), cVar2 == '\0' &&
        ((cVar2 = LawnApp__IsBungeeBlitzLevel(), cVar2 == '\0' && (extraout_EDX != 0x1d)))))) {
      if (((extraout_EDX == 0) &&
          (((iVar1 = *(int *)(*(int *)(extraout_ECX + 0x82c) + 0x24), iVar1 == 10 || (iVar1 == 0x14)
            ) || (iVar1 == 0x1e)))) || (extraout_EDX == 0x1b)) {
        Music__MakeSureMusicIsPlaying();
        return;
      }
      cVar2 = LawnApp__IsStormyNightLevel();
      if (cVar2 != '\0') {
        Music__StopAllMusic();
        return;
      }
      cVar2 = LawnApp__IsScaryPotterLevel();
      if ((cVar2 != '\0') || (cVar2 = LawnApp__IsIZombieLevel(), cVar2 != '\0')) {
        Music__MakeSureMusicIsPlaying();
        return;
      }
      if (*(int *)(*(int *)(extraout_ECX_00 + 0x768) + 0x554c) == 3) {
        Music__MakeSureMusicIsPlaying();
        return;
      }
      cVar2 = Board__StageIsNight();
      if ((cVar2 != '\0') || (cVar2 = Board__StageHasPool(), cVar2 != '\0')) {
        Music__MakeSureMusicIsPlaying();
        return;
      }
      cVar2 = Board__StageHasRoof();
      if (cVar2 == '\0') {
        Music__MakeSureMusicIsPlaying();
        return;
      }
      Music__MakeSureMusicIsPlaying();
      return;
    }
    if (*(int *)(unaff_ESI + 8) != 10) {
      Music__StopAllMusic();
      Music__PlayMusic();
      return;
    }
  }
  return;
}



// ===== FUNC 007A1A1A FUN_007a1a1a =====

void FUN_007a1a1a(void)

{
  FUN_00796730();
  return;
}



// ===== FUNC 007A1A29 thunk_FUN_0079e9d6 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0079e9d6(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  if ((*(int *)(unaff_ESI + 0x24) != 0xd) ||
     ((*(int *)(unaff_ESI + 0x28) != 0x12 && (*(int *)(unaff_ESI + 0x28) != 0x11)))) {
    if (*(int *)(unaff_ESI + 0x24) == 0x20) {
      FUN_007a1a2f();
      return;
    }
    if (*(int *)(unaff_ESI + 0x24) != 0x19) {
      FUN_007a1906();
      return;
    }
  }
  Zombie__TakeDamage();
  iVar2 = unaff_retaddr[0x17];
  if ((iVar2 != 3) && (iVar2 != 5)) {
    if (iVar2 == 0xb) {
      TodParticleHolder__AllocParticleSystem();
      TodParticleHolder__AllocParticleSystem();
      (**(code **)(*(int *)*unaff_retaddr + 0xd8))();
      iVar2 = unaff_retaddr[1];
      *(undefined4 *)(iVar2 + 0x5540) = 0xc;
      *(undefined4 *)(iVar2 + 0x5544) = 3;
      *(undefined4 *)(iVar2 + 0x5548) = 0xfffffffc;
      Projectile__Die();
      return;
    }
    if ((iVar2 != 0) && (iVar2 != 1)) {
      if (iVar2 == 6) {
        cVar1 = Projectile__IsSplashDamage();
        if (cVar1 != '\0') {
          iVar2 = LawnApp__AddReanimation();
          *(undefined4 *)(iVar2 + 4) = _DAT_0067952c;
          *(undefined4 *)(iVar2 + 8) = _DAT_00679638;
          *(undefined4 *)(iVar2 + 0x24) = _DAT_00679928;
          *(undefined4 *)(iVar2 + 0x34) = _DAT_00664a5c;
          Projectile__Die();
          return;
        }
        goto LAB_0046e451;
      }
      if (((iVar2 != 7) && (iVar2 != 4)) && (iVar2 != 2)) {
        if (iVar2 != 0xc) goto LAB_0046e451;
        if (param_1 == 0) goto LAB_0046e449;
        Zombie__ApplyButter();
      }
    }
    if (param_1 != 0) {
      FUN_006397d0();
      FUN_006397d0();
      Zombie__AddAttachedParticle();
      Projectile__Die();
      return;
    }
  }
LAB_0046e449:
  TodParticleHolder__AllocParticleSystem();
LAB_0046e451:
  Projectile__Die();
  return;
}



// ===== FUNC 007A1A2F FUN_007a1a2f =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1a2f(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  if ((*(int *)(unaff_ESI + 0xf4) != 6) && (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    FUN_007a1906();
    return;
  }
  Zombie__TakeDamage();
  iVar2 = unaff_retaddr[0x17];
  if ((iVar2 != 3) && (iVar2 != 5)) {
    if (iVar2 == 0xb) {
      TodParticleHolder__AllocParticleSystem();
      TodParticleHolder__AllocParticleSystem();
      (**(code **)(*(int *)*unaff_retaddr + 0xd8))();
      iVar2 = unaff_retaddr[1];
      *(undefined4 *)(iVar2 + 0x5540) = 0xc;
      *(undefined4 *)(iVar2 + 0x5544) = 3;
      *(undefined4 *)(iVar2 + 0x5548) = 0xfffffffc;
      Projectile__Die();
      return;
    }
    if ((iVar2 != 0) && (iVar2 != 1)) {
      if (iVar2 == 6) {
        cVar1 = Projectile__IsSplashDamage();
        if (cVar1 != '\0') {
          iVar2 = LawnApp__AddReanimation();
          *(undefined4 *)(iVar2 + 4) = _DAT_0067952c;
          *(undefined4 *)(iVar2 + 8) = _DAT_00679638;
          *(undefined4 *)(iVar2 + 0x24) = _DAT_00679928;
          *(undefined4 *)(iVar2 + 0x34) = _DAT_00664a5c;
          Projectile__Die();
          return;
        }
        goto LAB_0046e451;
      }
      if (((iVar2 != 7) && (iVar2 != 4)) && (iVar2 != 2)) {
        if (iVar2 != 0xc) goto LAB_0046e451;
        if (param_1 == 0) goto LAB_0046e449;
        Zombie__ApplyButter();
      }
    }
    if (param_1 != 0) {
      FUN_006397d0();
      FUN_006397d0();
      Zombie__AddAttachedParticle();
      Projectile__Die();
      return;
    }
  }
LAB_0046e449:
  TodParticleHolder__AllocParticleSystem();
LAB_0046e451:
  Projectile__Die();
  return;
}



// ===== FUNC 007A1A4B FUN_007a1a4b =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a1a4b(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  float10 fVar4;
  float fStack00000034;
  
  if (((*(int *)(unaff_ESI + 0x24) != 0x20) || (*(int *)(unaff_ESI + 0xf4) != 6)) &&
     (*(int *)(unaff_ESI + 0x24) != 0x19)) {
    FUN_00458838();
    return;
  }
  cVar2 = Board__IterateZombies();
  if (cVar2 != '\0') {
    FUN_007a1a4b();
    return;
  }
  if ((unaff_EBP[0xb] == 2) || (unaff_EBP[0xb] == 3)) {
    iVar3 = unaff_EBP[0xd];
    fStack00000034 = _DAT_00679990;
    if (iVar3 == 1) {
      fStack00000034 = _DAT_0067a23c;
    }
    if (0 < (int)unaff_EBP[8]) {
      unaff_EBP[8] = unaff_EBP[8] + -1;
      fVar4 = (float10)TodAnimateCurveFloat(fStack00000034,0x3f800000,0xb);
      fStack00000034 = (float)fVar4;
    }
    fVar1 = (float)unaff_EBP[2];
    unaff_EBP[2] = fStack00000034 + fVar1;
    fVar4 = (float10)Board__GetPosYBasedOnRow(fStack00000034 + fVar1 + (float)_DAT_006794c8);
    unaff_EBP[3] = (float)(fVar4 + (float10)_DAT_006795a0);
    if (iVar3 == 1) {
      LawnMower__UpdatePool();
    }
    if (((unaff_EBP[0xd] == 0) && (*(int *)(unaff_EBP[1] + 0x5d8 + unaff_EBP[5] * 4) == 2)) &&
       ((float)_DAT_00679368 < (float)unaff_EBP[2])) {
      iVar3 = LawnApp__AddReanimation
                        (unaff_EBP[2],(float)unaff_EBP[3] + (float)_DAT_006794e0,unaff_EBP[4] + 1);
      *(undefined4 *)(iVar3 + 0x24) = _DAT_006795c8;
      *(undefined4 *)(iVar3 + 0x34) = _DAT_00679664;
      LawnApp__AddTodParticle
                ((float)unaff_EBP[2] + (float)_DAT_00679368,
                 (float)unaff_EBP[3] + (float)_DAT_00679958);
      (**(code **)(*(int *)*unaff_EBP + 0xd8))(DAT_006a7580);
      TodFoley__StopFoley();
      LawnMower__Die();
    }
    if ((float)_DAT_00679738 < (float)unaff_EBP[2]) {
      LawnMower__Die();
    }
    Reanimation__Update();
  }
  return;
}



// ===== FUNC 007A3000 FUN_007a3000 =====

void FUN_007a3000(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    if (*(int *)(unaff_EDI + 0x40) < 0x9c5) {
      DAT_00740000 = 1;
      iVar1 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),
                              *(undefined4 *)(unaff_EBX + 0x28),0xf,1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar1 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),
                              *(undefined4 *)(unaff_EBX + 0x28),0xf,1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar1 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),
                              *(undefined4 *)(unaff_EBX + 0x28),0x14,1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(unaff_EDI + 0xd8) = 1;
    }
  }
  else if (*(int *)(unaff_EDI + 0x24) == 3) {
    if (*(int *)(unaff_EDI + 0x40) < 0xc9) {
      *(undefined4 *)(unaff_EDI + 0x24) = 2;
      *(undefined4 *)(unaff_EDI + 0x50) = 1;
    }
  }
  else if (*(int *)(unaff_EDI + 0x24) == 0x17) {
    if (*(int *)(unaff_EDI + 0x40) < 0x1f5) {
      *(undefined4 *)(unaff_EDI + 0x24) = 0xf;
      *(undefined4 *)(unaff_EDI + 0x50) = 1;
    }
  }
  else if (*(int *)(unaff_EDI + 0x24) == 0x32) {
    if (*(int *)(unaff_EDI + 0x40) < 0x1f5) {
      *(undefined4 *)(unaff_EDI + 0x24) = 0xf;
      *(undefined4 *)(unaff_EDI + 0x50) = 1;
    }
  }
  else if ((*(int *)(unaff_EDI + 0x24) == 0x1e) && (*(int *)(unaff_EDI + 0x40) < 0x1f5)) {
    *(undefined4 *)(unaff_EDI + 0x24) = 0x14;
    *(undefined4 *)(unaff_EDI + 0x50) = 1;
  }
  FUN_0046324f();
  return;
}



// ===== FUNC 007AB000 FUN_007ab000 =====

void FUN_007ab000(void)

{
  FUN_00798e6e();
  return;
}



// ===== FUNC 007AB11D FUN_007ab11d =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ab11d(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar4;
  
  Zombie__LoadPlainZombieReanim();
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_cone",unaff_EBX);
  }
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
  }
  unaff_EDI[0x31] = 3;
  unaff_EDI[0x34] = 500;
  unaff_EDI[0x10] = 6;
  *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar4 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007AB1B7 FUN_007ab1b7 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007ab1b7(int param_1)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar10;
  
  unaff_EDI[0x31] = 3;
  unaff_EDI[0x34] = 0x5aa;
  unaff_EDI[0x10] = 6;
  *(char *)(unaff_EDI + 0x14) = (char)unaff_EBX;
  if (param_1 == 9) {
    FUN_007ab11d();
    return;
  }
  if (in_EAX == 0x18) {
    cVar7 = Zombie__IsOnBoard();
    if (cVar7 == '\0') {
      Zombie__PlayZombieReanim("anim_walk",unaff_EBX,unaff_EBX,_DAT_00679388);
    }
    cVar7 = LawnApp__IsIZombieLevel();
    if (cVar7 != '\0') {
      unaff_EDI[0x32] = 0x46;
    }
    if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) &&
       (*(int *)(*unaff_EDI + 0x7f8) == 0x17)) {
      fVar10 = (float10)FUN_005af410(_DAT_006793e0);
      Zombie__PlayZombieReanim
                ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar10 + (float10)_DAT_00679290));
      unaff_EDI[0x19] = 10;
      unaff_EDI[10] = 0x40;
      unaff_EDI[0x1a] = 200;
      unaff_EDI[0x32] = 200;
      iVar9 = FUN_005af400();
      unaff_EDI[0x45] = iVar9 + 200;
    }
    iVar9 = *unaff_EDI;
    if (((*(uint *)(iVar9 + 0x768) != unaff_EBX) &&
        ((*(uint *)(iVar9 + 0x7f8) == 0x19 ||
         ((*(uint *)(iVar9 + 0x7f8) == unaff_EBX &&
          (*(int *)(*(int *)(iVar9 + 0x82c) + 0x24) == 0x19)))))) &&
       (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2))))
    {
      unaff_EDI[0x47] = _DAT_006793c0;
      unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
      unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
      unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
      unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
    }
    Zombie__UpdateAnimSpeed();
    if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
      uVar1 = unaff_EDI[0x46];
      piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
      if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
         (iVar9 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar9 + 0x9c) == uVar1)) {
        Reanimation__AssignRenderGroupToPrefix(iVar9,"anim_tongue",unaff_EBX);
      }
    }
    unaff_EDI[0x33] = unaff_EDI[0x32];
    unaff_EDI[0x35] = unaff_EDI[0x34];
    unaff_EDI[0x38] = unaff_EDI[0x37];
    unaff_EDI[0x3a] = unaff_EDI[0x39];
    FUN_0079e557();
    return;
  }
  if (in_EAX == 0x19) {
    unaff_EDI[0x23] = 700;
    unaff_EDI[0xb] = 0;
    unaff_EDI[0xc] = 0;
    unaff_EDI[0x24] = 0x50;
    unaff_EDI[0x27] = 0;
    unaff_EDI[0x25] = 0x5a;
    unaff_EDI[0x28] = 0;
    unaff_EDI[0x29] = 0;
    unaff_EDI[0x26] = 0x1ae;
    unaff_EDI[0x2a] = unaff_EBX;
    FUN_007e132b();
    return;
  }
  if (param_1 == 0x1a) {
    Zombie__LoadPlainZombieReanim();
    Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
    Zombie__ReanimShowPrefix("anim_head2",unaff_ESI);
    cVar7 = Zombie__IsOnBoard();
    if (cVar7 != '\0') {
      Reanimation__SetFramesForLayer("anim_walk2");
    }
    Reanimation__FindTrackIndex("anim_head1");
    FUN_00651348();
    return;
  }
  if (param_1 == 0x1b) {
    Zombie__LoadPlainZombieReanim();
    Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
    Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
    Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
    uVar1 = unaff_EDI[0x46];
    iVar9 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    Reanimation__FindTrackIndex("Zombie_body");
    iVar8 = LawnApp__AddReanimation(0,0,0);
    Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar8 + 0x9c);
    AttachReanim(0,0);
    uVar6 = _DAT_0067a0d8;
    uVar5 = _DAT_00679664;
    uVar4 = _DAT_0067953c;
    *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar9 + 0x20) = 0;
    TodScaleRotateTransformMatrix(_DAT_00679800,0,uVar4,uVar6,uVar5);
    iVar9 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(iVar9 + 0xc4) = 8;
    *(undefined4 *)(iVar9 + 0xd0) = 0x5dc;
    *(undefined1 *)(iVar9 + 0x50) = 0;
    FUN_006512fa();
    return;
  }
  if (param_1 == 0x1f) {
    Zombie__LoadPlainZombieReanim();
    Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
    Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
    Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
    uVar1 = unaff_EDI[0x46];
    iVar9 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    Reanimation__FindTrackIndex("Zombie_body");
    iVar8 = LawnApp__AddReanimation(0,0,0);
    Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar8 + 0x9c);
    AttachReanim(0,0);
    uVar6 = _DAT_0067a0d8;
    uVar5 = _DAT_00679664;
    uVar4 = _DAT_0067953c;
    *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar9 + 0x20) = 0;
    TodScaleRotateTransformMatrix(_DAT_00679a94,0,uVar4,uVar6,uVar5);
    iVar9 = *(int *)(unaff_EBP + 8);
    fVar3 = (float)_DAT_00679318;
    *(undefined4 *)(iVar9 + 0xc4) = 9;
    *(undefined4 *)(iVar9 + 0xd0) = 0xa28;
    *(undefined1 *)(iVar9 + 0x50) = 0;
    *(float *)(iVar9 + 0x2c) = *(float *)(iVar9 + 0x2c) + fVar3;
    FUN_006512fa();
    return;
  }
  FUN_00651655();
  return;
}



// ===== FUNC 007AB1DA thunk_FUN_007ab1e3 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_007ab1e3(void)

{
  float fVar1;
  int in_EAX;
  int unaff_ESI;
  float10 fVar2;
  
  if ((in_EAX == 0x16) && (*(char *)(unaff_ESI + 0x78) == '\0')) {
    Zombie__CheckSquish(unaff_ESI);
  }
  if ((*(char *)(unaff_ESI + 0xb9) != '\0') &&
     (*(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x2c) + (float)_DAT_00679358,
     0x352 < *(int *)(unaff_ESI + 8))) {
    Zombie__DieWithLoot();
    return;
  }
  if (*(int *)(unaff_ESI + 100) == 0) {
    fVar2 = (float10)Zombie__GetPosYBasedOnRow(*(undefined4 *)(unaff_ESI + 0x1c));
    fVar1 = (float)fVar2;
    if (*(float *)(unaff_ESI + 0x30) < fVar1) {
      fVar1 = fVar1 - *(float *)(unaff_ESI + 0x30);
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = fVar1 + *(float *)(unaff_ESI + 0x30);
        return;
      }
      *(float *)(unaff_ESI + 0x30) = (float)DAT_0065b8f8 + *(float *)(unaff_ESI + 0x30);
      return;
    }
    if (fVar1 < *(float *)(unaff_ESI + 0x30)) {
      fVar1 = *(float *)(unaff_ESI + 0x30) - fVar1;
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - fVar1;
        return;
      }
      *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - (float)DAT_0065b8f8;
      return;
    }
  }
  return;
}



// ===== FUNC 007AB1E3 FUN_007ab1e3 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ab1e3(void)

{
  float fVar1;
  int in_EAX;
  int unaff_ESI;
  float10 fVar2;
  
  if ((in_EAX == 0x16) && (*(char *)(unaff_ESI + 0x78) == '\0')) {
    Zombie__CheckSquish(unaff_ESI);
  }
  if ((*(char *)(unaff_ESI + 0xb9) != '\0') &&
     (*(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x2c) + (float)_DAT_00679358,
     0x352 < *(int *)(unaff_ESI + 8))) {
    Zombie__DieWithLoot();
    return;
  }
  if (*(int *)(unaff_ESI + 100) == 0) {
    fVar2 = (float10)Zombie__GetPosYBasedOnRow(*(undefined4 *)(unaff_ESI + 0x1c));
    fVar1 = (float)fVar2;
    if (*(float *)(unaff_ESI + 0x30) < fVar1) {
      fVar1 = fVar1 - *(float *)(unaff_ESI + 0x30);
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = fVar1 + *(float *)(unaff_ESI + 0x30);
        return;
      }
      *(float *)(unaff_ESI + 0x30) = (float)DAT_0065b8f8 + *(float *)(unaff_ESI + 0x30);
      return;
    }
    if (fVar1 < *(float *)(unaff_ESI + 0x30)) {
      fVar1 = *(float *)(unaff_ESI + 0x30) - fVar1;
      if (fVar1 <= (float)DAT_0065b8f8) {
        *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - fVar1;
        return;
      }
      *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - (float)DAT_0065b8f8;
      return;
    }
  }
  return;
}



// ===== FUNC 007D0000 FUN_007d0000 =====

void FUN_007d0000(void)

{
  if ((DAT_00700010 == 1) && (0x40 < DAT_00700014)) {
    DAT_00700014 = DAT_00700014 + -0x41;
    DAT_00700020 = 0x50;
    DAT_00700008 = (int)ROUND((float10)DAT_00700014 / (float10)0x50);
  }
  Challenge__IZombiePlaceZombie(DAT_00700004,DAT_00700008);
  return;
}



// ===== FUNC 007D00B0 FUN_007d00b0 =====

void FUN_007d00b0(void)

{
  return;
}



// ===== FUNC 007D00D0 FUN_007d00d0 =====

void FUN_007d00d0(void)

{
  return;
}



// ===== FUNC 007D0150 FUN_007d0150 =====

void FUN_007d0150(void)

{
  undefined4 unaff_EBX;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x100) = unaff_EBX;
  if (DAT_00700018 == 1) {
    *(undefined1 *)(unaff_EDI + 0xb8) = 1;
  }
  DAT_00700010 = 0;
  DAT_00700014 = 0;
  DAT_00700018 = 0;
  FUN_0052277b();
  return;
}



// ===== FUNC 007D01A0 FUN_007d01a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d01a0(void)

{
  TodParticleHolder__AllocParticleSystem
            ((float)_DAT_00700028,(float)_DAT_00700024,400000,DAT_00700020);
  _DAT_00700024 = 0;
  _DAT_00700028 = 0;
  return;
}



// ===== FUNC 007D0250 FUN_007d0250 =====

void FUN_007d0250(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x24) == 9) || (*(int *)(in_EAX + 0x24) != 4)) {
    FUN_00797e92();
    return;
  }
  FUN_0079dafe();
  return;
}



// ===== FUNC 007D0422 FUN_007d0422 =====

/* WARNING: Removing unreachable block (ram,0x004269fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d0422(void)

{
  char cVar1;
  int iVar2;
  char *in_EAX;
  char unaff_BL;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  void *in_stack_0000002c;
  
  if ((((*(int *)(unaff_EDI + 0x24) == 0x18) && (*(int *)(in_EAX + 0x24) != 0xd)) &&
      (*(int *)(in_EAX + 0x24) != 9)) &&
     (((*(int *)(in_EAX + 0x24) != 0x19 && (*(int *)(in_EAX + 0x24) != 3)) &&
      ((*(int *)(in_EAX + 0x24) != 2 && (*(int *)(in_EAX + 0x24) != 0xe)))))) {
    if (*(int *)(in_EAX + 0x24) == 0xf) {
      cVar1 = (char)in_EAX;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      *in_EAX = *in_EAX + cVar1;
      Challenge__GraveDangerSpawnRandomGrave();
      Challenge__GraveDangerSpawnRandomGrave();
      Challenge__GraveDangerSpawnRandomGrave();
      Challenge__GraveDangerSpawnRandomGrave();
      Challenge__GraveDangerSpawnRandomGrave();
      if (((0 < *(int *)(*unaff_ESI + 0x7f8)) && (*(int *)(*unaff_ESI + 0x7f8) < 0x10)) &&
         ((iVar2 = unaff_ESI[1], *(int *)(iVar2 + 0x554c) == 1 &&
          (*(int *)(iVar2 + 0x557c) == *(int *)(iVar2 + 0x5564) + -1)))) {
        iVar2 = Board__GetGraveStonesCount();
        if (*(int *)(*unaff_ESI + 0x7f8) - 1U < 5) {
          bVar3 = SBORROW4(iVar2,8);
          iVar2 = iVar2 + -8;
        }
        else {
          bVar3 = SBORROW4(iVar2,0xc);
          iVar2 = iVar2 + -0xc;
        }
        if (bVar3 != iVar2 < 0) {
          Challenge__GraveDangerSpawnRandomGrave();
        }
      }
      iVar2 = *unaff_ESI;
      if ((*(int *)(iVar2 + 0x768) != unaff_EDI) &&
         (((*(int *)(iVar2 + 0x7f8) == 0x30 ||
           ((*(int *)(iVar2 + 0x7f8) == unaff_EDI &&
            (*(int *)(*(int *)(iVar2 + 0x82c) + 0x24) == 0x2d)))) && (unaff_BL != '\0')))) {
        FUN_00404330("[ADVICE_BUNGEES_INCOMING]");
        iVar2 = unaff_ESI[1];
        MessageWidget__SetLabel();
        *(undefined4 *)(iVar2 + 0x55ec) = 0xffffffff;
      }
      ExceptionList = in_stack_0000002c;
      return;
    }
    if ((((*(int *)(in_EAX + 0x24) != 0x17) && (*(int *)(in_EAX + 0x24) != 0x14)) &&
        (*(int *)(in_EAX + 0x24) != 0x1e)) &&
       ((*(int *)(in_EAX + 0x24) != 0x31 && (*(int *)(in_EAX + 0x24) != 0x32)))) {
      in_EAX[0x141] = '\x01';
      TodParticleHolder__AllocParticleSystem
                ((float)*(int *)(in_EAX + 8) + _DAT_004008d0,
                 (float)*(int *)(in_EAX + 0xc) + _DAT_004008d0,400000,0x99);
      Challenge__IZombiePlaceZombie(0x14,*(undefined4 *)(in_EAX + 0x28));
    }
  }
  FUN_00651db2();
  return;
}



// ===== FUNC 007D04FA FUN_007d04fa =====

void FUN_007d04fa(void)

{
  FUN_007d0b1e();
  return;
}



// ===== FUNC 007D050A thunk_FUN_007a014c =====

void thunk_FUN_007a014c(void)

{
  int iVar1;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(DAT_006a9ec0 + 0x82c) + 0x24) != 0x47) {
    if ((*(int *)(DAT_006a9ec0 + 0x7f8) != 0x20) && (*(int *)(unaff_EDI + 0x24) == 2)) {
      do {
        do {
          iVar1 = FUN_005af400();
        } while (iVar1 == 0);
      } while (((((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) || ((iVar1 == 4 || (iVar1 == 6)))
                 ) || ((iVar1 == 7 || ((iVar1 == 8 || (iVar1 == 9)))))) || (iVar1 == 10)) ||
              (((((iVar1 == 0xb || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
                (((iVar1 == 0xe || (iVar1 == 0xf)) ||
                 ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x12)))))))) ||
               ((iVar1 == 0x13 || (iVar1 == 0x14))))));
      DAT_00700000 = iVar1;
      if (iVar1 == 5) {
        *(undefined4 *)(unaff_EDI + 0xf4) = 4;
      }
    }
    FUN_005227c6();
    return;
  }
  if (*(int *)(unaff_EDI + 0x24) == 0x20) {
    FUN_005af400();
    FUN_007a1658();
    return;
  }
  FUN_005227c6();
  return;
}



// ===== FUNC 007D0516 thunk_FUN_007a014c =====

void thunk_FUN_007a014c(void)

{
  thunk_FUN_007a014c();
  return;
}



// ===== FUNC 007D051B FUN_007d051b =====

void __fastcall FUN_007d051b(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar6;
  bool bVar7;
  undefined1 uStack00000014;
  undefined4 uVar8;
  undefined1 *puVar9;
  
  if (in_EAX == 6) {
    iVar4 = *(int *)(unaff_ESI + 0x8c);
    *(int *)(unaff_ESI + 0x5d8) = param_2;
    *(int *)(unaff_ESI + 0x5dc) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e0) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e4) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e8) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5ec) = param_2;
    iVar3 = *(int *)(iVar4 + 0x7f8);
  }
  else {
    if (in_EAX != 7) {
      FUN_00799250();
      return;
    }
    iVar4 = *(int *)(unaff_ESI + 0x8c);
    *(int *)(unaff_ESI + 0x5d8) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5dc) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e0) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e4) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5e8) = unaff_EBP;
    *(int *)(unaff_ESI + 0x5ec) = param_2;
    iVar3 = *(int *)(iVar4 + 0x7f8);
  }
  if ((iVar3 == param_2) &&
     ((*(int *)(iVar4 + 0x82c) == param_2 || (*(int *)(*(int *)(iVar4 + 0x82c) + 0x2c) <= param_2)))
     ) {
    iVar4 = *(int *)(unaff_ESI + 0x5550);
    if (iVar4 == unaff_EBP) {
      *(int *)(unaff_ESI + 0x5dc) = param_2;
      *(int *)(unaff_ESI + 0x5e4) = param_2;
    }
    else if (iVar4 != 2) {
      bVar7 = iVar4 == 3;
      goto LAB_0040a72c;
    }
LAB_0040a72e:
    *(int *)(unaff_ESI + 0x5d8) = param_2;
    *(int *)(unaff_ESI + 0x5e8) = param_2;
  }
  else {
    bVar7 = iVar3 == 0x26;
LAB_0040a72c:
    if (bVar7) goto LAB_0040a72e;
  }
  uVar5 = 0xfffffffc;
  iVar4 = 0x5a;
  do {
    iVar3 = 0;
    piVar6 = (int *)(unaff_ESI + 0x5d8);
    do {
      iVar1 = *piVar6;
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 2;
      }
      else if ((iVar1 == 2) && (unaff_EBP = 1, uVar5 + 4 < 9)) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 3;
      }
      else if ((iVar1 == 3) && (uVar5 < 5)) {
        *(undefined4 *)(unaff_ESI + (iVar4 + iVar3) * 4) = 4;
      }
      iVar3 = iVar3 + unaff_EBP;
      piVar6 = piVar6 + 1;
    } while (iVar3 < 6);
    uVar5 = uVar5 + unaff_EBP;
    iVar4 = iVar4 + 6;
  } while ((int)(uVar5 + 4) < 9);
  thunk_FUN_005a98d0();
  cVar2 = Board__StageHasGraveStones();
  if (cVar2 == '\0') goto LAB_0040aa87;
  iVar4 = *(int *)(unaff_ESI + 0x8c);
  iVar3 = *(int *)(iVar4 + 0x7f8);
  if (iVar3 == 0x2d) {
    puVar9 = &uStack00000014;
    iVar4 = FUN_005af400(puVar9);
    Board__AddGraveStones(unaff_ESI,iVar4 + unaff_EBP,puVar9);
    puVar9 = &uStack00000014;
    iVar4 = FUN_005af400(puVar9);
    Board__AddGraveStones(unaff_ESI,iVar4 + unaff_EBP,puVar9);
    puVar9 = &uStack00000014;
    iVar4 = FUN_005af400(puVar9);
    iVar4 = iVar4 + 2;
  }
  else {
    if ((*(int *)(iVar4 + 0x768) != 0) &&
       ((iVar3 == 0x1e || ((iVar3 == 0 && (*(int *)(*(int *)(iVar4 + 0x82c) + 0x24) == 0xf)))))) {
      Challenge__WhackAZombiePlaceGraves(*(undefined4 *)(unaff_ESI + 0x160),9);
      Board__PickSpecialGraveStone();
      return;
    }
    if (*(int *)(unaff_ESI + 0x554c) != unaff_EBP) goto LAB_0040aa87;
    if (iVar3 - 1U < 5) {
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
      Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
LAB_0040aa7a:
      puVar9 = &uStack00000014;
      iVar4 = 2;
    }
    else {
      if (iVar3 == 0) {
        iVar4 = *(int *)(unaff_ESI + 0x5550);
        if (((iVar4 == 0xb) || (iVar4 == 0xc)) || (iVar4 == 0xd)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          goto LAB_0040aa7a;
        }
        if (((iVar4 == 0xe) || (iVar4 == 0x10)) || (iVar4 == 0x12)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          goto LAB_0040a91c;
        }
        if ((iVar4 == 0x11) || (iVar4 == 0x13)) {
          Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
          Board__AddGraveStones(unaff_ESI,3,&uStack00000014);
          puVar9 = &uStack00000014;
          iVar4 = 3;
          goto LAB_0040aa7c;
        }
        if (iVar4 < 0x14) goto LAB_0040aa87;
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,2,&uStack00000014);
        uVar8 = 3;
      }
      else {
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        unaff_EBP = 2;
LAB_0040a91c:
        Board__AddGraveStones(unaff_ESI,unaff_EBP,&uStack00000014);
        uVar8 = 2;
      }
      Board__AddGraveStones(unaff_ESI,uVar8,&uStack00000014);
      puVar9 = &uStack00000014;
      iVar4 = 3;
    }
  }
LAB_0040aa7c:
  Board__AddGraveStones(unaff_ESI,iVar4,puVar9);
LAB_0040aa87:
  Board__PickSpecialGraveStone();
  return;
}



// ===== FUNC 007D05AB FUN_007d05ab =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d05ab(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  if ((param_1 == 0x14) || (param_1 == 0xf)) {
    _DAT_0070000c = *(int *)(unaff_EDI + 0xc) + 0x28;
    DAT_00700010 = *(int *)(unaff_EDI + 8) + 0x28;
    TodParticleHolder__AllocParticleSystem((float)DAT_00700010,(float)_DAT_0070000c,400000,0x4c);
    DAT_00700014 = 0;
    iVar3 = *(int *)(DAT_006a9ec0 + 0x768);
    iVar1 = *(int *)(unaff_EDI + 8);
    do {
      while( true ) {
        if ((((*(int *)(iVar3 + 0x554c) == 2) || (*(int *)(iVar3 + 0x554c) == 3)) ||
            (*(int *)(iVar3 + 0x554c) == 4)) || (*(int *)(iVar3 + 0x554c) == 5)) {
          DAT_00700018 = DAT_00700018 + 0x55;
        }
        else {
          DAT_00700018 = DAT_00700018 + 100;
        }
        iVar2 = DAT_00700014;
        DAT_00700014 = DAT_00700014 + 1;
        Board__KillAllZombiesInRadius(iVar3,iVar2,iVar1 + 0x28,DAT_00700018,0x14,0,1,0x7f);
        if (((*(int *)(iVar3 + 0x554c) != 2) && (*(int *)(iVar3 + 0x554c) != 3)) &&
           ((*(int *)(iVar3 + 0x554c) != 4 && (*(int *)(iVar3 + 0x554c) != 5)))) break;
        if (6 < DAT_00700014) goto LAB_007d06f7;
      }
    } while (DAT_00700014 < 6);
    DAT_00700018 = 0;
  }
LAB_007d06f7:
  FUN_004666a6();
  return;
}



// ===== FUNC 007D0702 FUN_007d0702 =====

void FUN_007d0702(void)

{
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x28) == 0xf) {
    *(undefined4 *)(unaff_EDI + 0x28) = 0x10;
    FUN_0053337e();
    return;
  }
  *(undefined4 *)(unaff_EDI + 0x28) = 1;
  FUN_0053337e();
  return;
}



// ===== FUNC 007D0723 FUN_007d0723 =====

void FUN_007d0723(void)

{
  int unaff_EBP;
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x24) == 9) && (*(int *)(unaff_ESI + 0x40) < 0xb)) {
    *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
    *(undefined4 *)(unaff_ESI + 0x50) = 1;
  }
  if ((((*(int *)(unaff_EBP + 0x24) == 2) && (*(int *)(unaff_EBP + 0xf0) == 9)) ||
      ((*(int *)(unaff_EBP + 0x24) == 4 && (*(int *)(unaff_EBP + 0xf0) == 9)))) &&
     (*(int *)(unaff_EBP + 0xf8) != 1)) {
    *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -6000;
    *(undefined4 *)(unaff_EBP + 0xf8) = 1;
  }
  else if (*(int *)(unaff_EBP + 0x24) == 8) {
    *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -0x14;
    goto LAB_00799304;
  }
  *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -4;
LAB_00799304:
  FUN_007d0747();
  return;
}



// ===== FUNC 007D0747 FUN_007d0747 =====

void FUN_007d0747(void)

{
  FUN_0052fcf7();
  return;
}



// ===== FUNC 007D074C FUN_007d074c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d074c(void)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int extraout_ECX;
  int iVar7;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar8;
  
  cVar4 = (char)unaff_EBX;
  if (in_EAX == 0x18) {
    unaff_EDI[0x23] = 100;
    unaff_EDI[0x24] = unaff_EBX;
    unaff_EDI[0x25] = 0x39;
    unaff_EDI[0x26] = 0xa5;
    Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
    unaff_EDI[0x31] = 3;
    unaff_EDI[0x34] = 0xf3c;
    unaff_EDI[0x10] = 6;
    *(char *)(unaff_EDI + 0x14) = cVar4;
  }
  else {
    if (in_EAX == 7) {
      FUN_00522b6e();
      return;
    }
    if (in_EAX == 0x11) {
      unaff_EDI[0x23] = 0x32;
      unaff_EDI[0x24] = unaff_EBX;
      unaff_EDI[0x31] = 4;
      unaff_EDI[0x34] = 0xfa;
      *(char *)(unaff_EDI + 0x14) = cVar4;
      *(undefined1 *)(unaff_EDI + 0x2f) = 1;
      unaff_EDI[0x25] = 0x1c;
      unaff_EDI[0x26] = 0x73;
      iVar5 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
      iVar6 = 0;
      if ((int)unaff_EBX < *(int *)(*(int *)(iVar5 + 0xc) + 4)) {
        iVar7 = 0;
        do {
          *(char *)(*(int *)(iVar5 + 0x58) + 0x5d + iVar7) = cVar4;
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x60;
        } while (iVar6 < *(int *)(*(int *)(iVar5 + 0xc) + 4));
      }
      cVar3 = Zombie__IsOnBoard();
      if (cVar3 == '\0') {
        unaff_EDI[10] = 0x27;
      }
      else {
        unaff_EDI[10] = 0x20;
        Zombie__AddAttachedParticle(0x3c,100,0x20);
        Zombie__PlayZombieReanim("anim_dig",1,unaff_EBX,_DAT_00679388);
        Zombie__PickRandomSpeed();
      }
    }
    else {
      if (in_EAX == 3) {
        unaff_EDI[0x32] = 500;
        unaff_EDI[0x10] = 6;
        unaff_EDI[10] = 0xb;
        *(undefined1 *)(unaff_EDI + 0x2f) = 1;
        *(char *)(unaff_EDI + 0x14) = cVar4;
        iVar5 = FUN_005af400();
        unaff_EDI[0xb] = (int)(float)(iVar5 + 0x42e);
        cVar4 = Zombie__IsOnBoard();
        if (cVar4 != '\0') {
          Zombie__PlayZombieReanim("anim_run",unaff_EBX,unaff_EBX,0);
          Zombie__PickRandomSpeed();
        }
        cVar4 = LawnApp__IsWallnutBowlingLevel();
        if (cVar4 == '\0') {
          iVar5 = -0x1d;
          iVar6 = 0x46;
        }
        else {
          iVar5 = -0xe5;
          iVar6 = 0x10e;
        }
        unaff_EDI[0x27] = iVar5;
        unaff_EDI[0x28] = unaff_EBX;
        unaff_EDI[0x29] = iVar6;
        unaff_EDI[0x2a] = 0x73;
        FUN_007d9117();
        return;
      }
      if (in_EAX == 0xe) {
        unaff_EDI[0x32] = 500;
        unaff_EDI[0x10] = 6;
        unaff_EDI[10] = 0x33;
        *(char *)(unaff_EDI + 0x14) = cVar4;
        cVar4 = Zombie__IsOnBoard();
        if (cVar4 != '\0') {
          Zombie__PlayZombieReanim("anim_walkdolphin",unaff_EBX,unaff_EBX,0);
          Zombie__PickRandomSpeed();
        }
        Zombie__SetupWaterTrack("Zombie_dolphinrider_whitewater");
        Zombie__SetupWaterTrack("Zombie_dolphinrider_dolphininwater");
        FUN_00797b19();
        return;
      }
      if (in_EAX != 0x17) {
        FUN_007a019e();
        return;
      }
      unaff_EDI[4] = 0xb4;
      unaff_EDI[5] = 0xb4;
      unaff_EDI[0x32] = 3000;
      unaff_EDI[0x11] = 0x18;
      unaff_EDI[0x10] = 8;
      iVar5 = FUN_005af400();
      unaff_EDI[0x23] = -0x11;
      unaff_EDI[0xb] = (int)(float)(iVar5 + 0x438);
      unaff_EDI[0x24] = -0x26;
      unaff_EDI[0x25] = 0x7d;
      unaff_EDI[0x27] = -0x1e;
      unaff_EDI[0x28] = -0x26;
      unaff_EDI[0x29] = 0x59;
      unaff_EDI[0x26] = 0x9a;
      unaff_EDI[0x2a] = 0x9a;
      *(char *)(unaff_EDI + 0x14) = cVar4;
      *(undefined1 *)(unaff_EDI + 0x2f) = 1;
      FUN_005af400();
      cVar3 = Zombie__IsOnBoard();
      if ((cVar3 == '\0') || (*(int *)(unaff_EDI[1] + 0x5550) == 0x30)) {
        cVar3 = '\0';
      }
      else if (extraout_ECX < 10) {
        cVar3 = '\x02';
      }
      else {
        cVar3 = extraout_ECX < 0x23;
      }
      if (cVar3 == '\x02') {
        FUN_0079e2da();
        return;
      }
      if (cVar3 == '\x01') {
        FUN_0079e415();
        return;
      }
      if (unaff_EDI[9] == 0x20) {
        Reanimation__SetImageOverride(DAT_006a7784);
        unaff_EDI[0x32] = 6000;
      }
    }
  }
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar8 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar8 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar5 = FUN_005af400();
    unaff_EDI[0x45] = iVar5 + 200;
  }
  iVar5 = *unaff_EDI;
  if (((*(uint *)(iVar5 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar5 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar5 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar5 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != cVar4) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar5 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar5 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar5,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007D07B4 FUN_007d07b4 =====

undefined4 FUN_007d07b4(void)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int in_stack_00000018;
  int in_stack_00000024;
  
  if ((unaff_ESI != 0x15) && (unaff_ESI != 0x10)) {
    uVar2 = FUN_0040e21e();
    return uVar2;
  }
  cVar1 = Board__IsPoolSquare();
  if (cVar1 == '\0') {
    return 3;
  }
  if ((in_stack_00000024 == 0) && (in_stack_00000018 == 0)) {
    return 0;
  }
  return 1;
}



// ===== FUNC 007D07CB FUN_007d07cb =====

void __fastcall FUN_007d07cb(undefined4 param_1,int param_2)

{
  int unaff_ESI;
  
  if ((param_2 == 0x32) || (param_2 == 0x33)) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x34) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x35) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x36) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x37) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 9;
  }
  if (param_2 == 0x38) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x39) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x3a) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 6;
  }
  if (param_2 == 0x3b) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 6;
  }
  if (param_2 == 0x3c) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x3d) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x3e) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x3f) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x40) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x41) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x42) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x43) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x44) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x45) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x46) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  FUN_007a135c();
  return;
}



// ===== FUNC 007D07E2 FUN_007d07e2 =====

void FUN_007d07e2(void)

{
  undefined1 in_AL;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    FUN_007e1fa0();
    return;
  }
  *(undefined1 *)(unaff_ESI + 0x54d4 + unaff_EDI) = in_AL;
  FUN_0040ab9e();
  return;
}



// ===== FUNC 007D07F1 FUN_007d07f1 =====

void FUN_007d07f1(void)

{
  FUN_005af400();
  FUN_007d0b2f();
  return;
}



// ===== FUNC 007D0802 FUN_007d0802 =====

void FUN_007d0802(void)

{
  int in_EAX;
  
  if ((((in_EAX == 0x19) || (in_EAX == 0x17)) || (in_EAX == 0x18)) ||
     ((in_EAX == 0x20 || (in_EAX == 0x1c)))) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  FUN_00799592();
  return;
}



// ===== FUNC 007D0807 FUN_007d0807 =====

void FUN_007d0807(void)

{
  int in_EAX;
  
  if (((in_EAX == 0xe) || (in_EAX == 0xb)) || (in_EAX == 0x1c)) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  Rsrc_Icon_71_409._21760_4_ = in_EAX;
  FUN_00534e15();
  return;
}



// ===== FUNC 007D082A FUN_007d082a =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d082a(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar5;
  undefined8 uVar6;
  undefined1 uStack00000000;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_var;
  
  if (unaff_EDI[9] != 0x15) goto LAB_00523e4e;
  cVar1 = FUN_007e2040();
  uVar6 = CONCAT44(param_2,in_EAX);
  uVar4 = extraout_var;
  if (cVar1 == '\0') {
    piVar7 = unaff_EDI;
    iVar2 = unaff_EBP;
    uVar8 = unaff_EBX;
    uVar6 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,
                         extraout_var,in_EAX);
    iVar3 = (int)uVar6;
    if (iVar3 == 0) goto LAB_007d08a2;
    if (iVar3 == 1) goto LAB_007d0ae8;
    uVar4 = extraout_ECX;
    if (iVar3 != 2) goto LAB_007d086e;
  }
  else {
LAB_007d086e:
    iVar3 = FUN_005af400(unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,
                         (int)((ulonglong)uVar6 >> 0x20),uVar4,(int)uVar6);
    if (iVar3 == 0) {
LAB_007d08a2:
      FUN_007d08a5();
      return;
    }
    if (iVar3 == 1) {
LAB_007d0ae8:
      FUN_007d08a5();
      return;
    }
    piVar7 = unaff_EDI;
    iVar2 = unaff_EBP;
    uVar8 = unaff_EBX;
    if (iVar3 != 2) {
      if ((iVar3 != 3) && (iVar3 != 4)) goto LAB_007d08a2;
      goto LAB_00523e4e;
    }
  }
  unaff_EBX = uVar8;
  unaff_EBP = iVar2;
  unaff_EDI = piVar7;
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar5 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar5 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar2 = FUN_005af400();
    unaff_EDI[0x45] = iVar2 + 200;
  }
  iVar2 = *unaff_EDI;
  if (((*(uint *)(iVar2 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar2 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar2 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar2 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar8 = unaff_EDI[0x46];
    piVar7 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar8 != unaff_EBX) && ((uVar8 & 0xffff) < (uint)piVar7[2])) &&
       (iVar2 = (uVar8 & 0xffff) * 0xa0 + *piVar7, *(uint *)(iVar2 + 0x9c) == uVar8)) {
      Reanimation__AssignRenderGroupToPrefix(iVar2,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007D08A5 FUN_007d08a5 =====

void FUN_007d08a5(void)

{
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0xf4) = 3;
  Zombie__LoadPlainZombieReanim();
  FUN_007d08aa();
  return;
}



// ===== FUNC 007D08AA FUN_007d08aa =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d08aa(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  
  Zombie__ReanimShowPrefix(&DAT_00400734,unaff_ESI);
  Zombie__ReanimShowPrefix(&DAT_00400734,unaff_ESI);
  iVar8 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer("anim_ladderwalk");
  }
  iVar7 = Reanimation__FindTrackIndex("Zombie_ladder_1");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  iVar7 = AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400745,_DAT_00400354,uVar5,uVar4,0x3f800000);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix(&DAT_00400734,iVar7 + 8);
  Zombie__ReanimShowPrefix(&DAT_00400734,iVar7 + 8);
  iVar8 = (piVar3[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*piVar3 + 0x820) + 8);
  cVar6 = Zombie__IsOnBoard();
  if (cVar6 != '\0') {
    Reanimation__SetFramesForLayer("anim_ladderwalk");
  }
  iVar7 = Reanimation__FindTrackIndex("Zombie_ladder_1");
  *(undefined4 *)(iVar7 * 0x60 + *(int *)(iVar8 + 0x58) + 0x44) = DAT_006a77bc;
  iVar7 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_head_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar7 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067953c;
  uVar4 = _DAT_00679378;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00400745,_DAT_00400354,uVar5,uVar4,0x3f800000);
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[0x1a] = 0x65;
  *(undefined1 *)(piVar3 + 0x14) = 0;
  if (((piVar3[0x1b] != -2) && (piVar3[0x1b] != -3)) && (*(int *)(*piVar3 + 0x7f8) == 0x17)) {
    fVar9 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim("anim_aquarium_swim",0,0,(float)(fVar9 + (float10)_DAT_00679290));
    piVar3[0x19] = 10;
    piVar3[10] = 0x40;
    piVar3[0x1a] = 200;
    piVar3[0x32] = 200;
    iVar8 = FUN_005af400();
    piVar3[0x45] = iVar8 + 200;
  }
  iVar8 = *piVar3;
  if (((*(int *)(iVar8 + 0x768) != 0) &&
      ((*(int *)(iVar8 + 0x7f8) == 0x19 ||
       ((*(int *)(iVar8 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar8 + 0x82c) + 0x24) == 0x19)))))) &&
     (((piVar3[0x1b] != -2 && (piVar3[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    piVar3[0x47] = _DAT_006793c0;
    piVar3[0x32] = (int)(piVar3[0x32] + (piVar3[0x32] >> 0x1f & 3U)) >> 2;
    piVar3[0x34] = (int)(piVar3[0x34] + (piVar3[0x34] >> 0x1f & 3U)) >> 2;
    piVar3[0x37] = (int)(piVar3[0x37] + (piVar3[0x37] >> 0x1f & 3U)) >> 2;
    piVar3[0x39] = (int)(piVar3[0x39] + (piVar3[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)piVar3[0x14] != '\0') {
    uVar1 = piVar3[0x46];
    piVar2 = *(int **)(*(int *)(*piVar3 + 0x820) + 8);
    if (((uVar1 != 0) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar8 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar8 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar8,"anim_tongue",0);
    }
  }
  piVar3[0x33] = piVar3[0x32];
  piVar3[0x35] = piVar3[0x34];
  piVar3[0x38] = piVar3[0x37];
  piVar3[0x3a] = piVar3[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007D0B0A thunk_FUN_007a014c =====

void thunk_FUN_007a014c(void)

{
  int iVar1;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(DAT_006a9ec0 + 0x82c) + 0x24) != 0x47) {
    if ((*(int *)(DAT_006a9ec0 + 0x7f8) != 0x20) && (*(int *)(unaff_EDI + 0x24) == 2)) {
      do {
        do {
          iVar1 = FUN_005af400();
        } while (iVar1 == 0);
      } while (((((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) || ((iVar1 == 4 || (iVar1 == 6)))
                 ) || ((iVar1 == 7 || ((iVar1 == 8 || (iVar1 == 9)))))) || (iVar1 == 10)) ||
              (((((iVar1 == 0xb || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
                (((iVar1 == 0xe || (iVar1 == 0xf)) ||
                 ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x12)))))))) ||
               ((iVar1 == 0x13 || (iVar1 == 0x14))))));
      DAT_00700000 = iVar1;
      if (iVar1 == 5) {
        *(undefined4 *)(unaff_EDI + 0xf4) = 4;
      }
    }
    FUN_005227c6();
    return;
  }
  if (*(int *)(unaff_EDI + 0x24) == 0x20) {
    FUN_005af400();
    FUN_007a1658();
    return;
  }
  FUN_005227c6();
  return;
}



// ===== FUNC 007D0B1E FUN_007d0b1e =====

void FUN_007d0b1e(void)

{
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    *(undefined4 *)(unaff_EDI + 200) = 900;
    thunk_FUN_007a014c();
    return;
  }
  FUN_00799185();
  return;
}



// ===== FUNC 007D0B2A thunk_FUN_007a014c =====

void thunk_FUN_007a014c(void)

{
  int iVar1;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(DAT_006a9ec0 + 0x82c) + 0x24) != 0x47) {
    if ((*(int *)(DAT_006a9ec0 + 0x7f8) != 0x20) && (*(int *)(unaff_EDI + 0x24) == 2)) {
      do {
        do {
          iVar1 = FUN_005af400();
        } while (iVar1 == 0);
      } while (((((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) || ((iVar1 == 4 || (iVar1 == 6)))
                 ) || ((iVar1 == 7 || ((iVar1 == 8 || (iVar1 == 9)))))) || (iVar1 == 10)) ||
              (((((iVar1 == 0xb || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
                (((iVar1 == 0xe || (iVar1 == 0xf)) ||
                 ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x12)))))))) ||
               ((iVar1 == 0x13 || (iVar1 == 0x14))))));
      DAT_00700000 = iVar1;
      if (iVar1 == 5) {
        *(undefined4 *)(unaff_EDI + 0xf4) = 4;
      }
    }
    FUN_005227c6();
    return;
  }
  if (*(int *)(unaff_EDI + 0x24) == 0x20) {
    FUN_005af400();
    FUN_007a1658();
    return;
  }
  FUN_005227c6();
  return;
}



// ===== FUNC 007D0B2F FUN_007d0b2f =====

void FUN_007d0b2f(void)

{
  int in_EAX;
  
  if (((in_EAX == 0x14) || (in_EAX == 0x10)) || (in_EAX == 0x11)) {
    FUN_005af400();
    FUN_007d0b2f();
    return;
  }
  FUN_007d0802();
  return;
}



// ===== FUNC 007D9000 FUN_007d9000 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d9000(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint unaff_EBX;
  int unaff_EBP;
  int iVar6;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar7;
  uint uVar8;
  
  if (param_1 != 4) {
    if (param_1 == 6) {
      unaff_EDI[0x36] = 1;
      unaff_EDI[0x37] = 0x4b0;
      Zombie__LoadPlainZombieReanim();
      Zombie__AttachShield();
      FUN_007e0509();
      return;
    }
    if (param_1 == 0x13) {
      unaff_EDI[0x32] = 0x546;
      iVar3 = FUN_005af400();
      unaff_EDI[0x1a] = iVar3 + 0x5dc;
      *(undefined1 *)(unaff_EDI + 0x2f) = 1;
      unaff_EDI[0x27] = 0x14;
      unaff_EDI[0x28] = unaff_EBX;
      unaff_EDI[0x29] = 0x32;
      unaff_EDI[0x2a] = 0x73;
      FUN_007d9117();
      return;
    }
    if (param_1 == 0x15) {
      unaff_EDI[0x32] = 1000;
      unaff_EDI[0x37] = 1000;
      unaff_EDI[0x27] = 10;
      unaff_EDI[0x28] = unaff_EBX;
      unaff_EDI[0x29] = 0x32;
      unaff_EDI[0x36] = 3;
      unaff_EDI[0x2a] = 0x73;
      cVar2 = Zombie__IsOnBoard();
      if (cVar2 != '\0') {
        unaff_EDI[10] = 0x4c;
        Zombie__StartWalkAnim();
      }
      Zombie__AttachShield();
      FUN_0065141e();
      return;
    }
    if (unaff_EDI[9] != 0x14) {
      FUN_007d074c();
      return;
    }
    unaff_EDI[0x32] = 0x5dc;
    unaff_EDI[0x11] = 4;
    iVar3 = FUN_005af400();
    unaff_EDI[0x21] = (int)(float)(iVar3 + 3000);
    unaff_EDI[0xd] = 0;
    cVar2 = Zombie__IsOnBoard();
    cVar5 = (char)unaff_EBX;
    if (cVar2 == '\0') {
      unaff_EDI[10] = 10;
      iVar3 = FUN_005af400();
      unaff_EDI[0x1a] = iVar3;
    }
    else {
      Zombie__PickBungeeZombieTarget(unaff_EDI,unaff_ESI);
      if ((char)unaff_EDI[0x3b] != cVar5) {
        return;
      }
      unaff_EDI[10] = 4;
    }
    Zombie__PlayZombieReanim("anim_drop",unaff_EBX,unaff_EBX,_DAT_00679638);
    iVar6 = (unaff_EDI[0x46] & 0xffffU) * 0xa0 + **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    Reanimation__AssignRenderGroupToPrefix(iVar6,"Zombie_bungi_rightarm_lower2",2);
    Reanimation__AssignRenderGroupToPrefix(iVar6,"Zombie_bungi_rightarm_hand2",2);
    Reanimation__AssignRenderGroupToPrefix(iVar6,"Zombie_bungi_leftarm_lower2",2);
    Reanimation__AssignRenderGroupToPrefix(iVar6,"Zombie_bungi_leftarm_hand2",2);
    iVar3 = 0;
    if ((int)unaff_EBX < *(int *)(*(int *)(iVar6 + 0xc) + 4)) {
      iVar4 = 0;
      do {
        *(char *)(*(int *)(iVar6 + 0x58) + 0x5d + iVar4) = cVar5;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x60;
      } while (iVar3 < *(int *)(*(int *)(iVar6 + 0xc) + 4));
    }
    unaff_EDI[0x23] = -0x14;
    unaff_EDI[0x24] = 0x16;
    unaff_EDI[0x25] = 0x6e;
    unaff_EDI[0x27] = 0;
    unaff_EDI[0x28] = 0;
    unaff_EDI[0x29] = 0;
    unaff_EDI[0x26] = 0x5e;
    unaff_EDI[0x2a] = unaff_EBX;
    *(char *)(unaff_EDI + 0x14) = cVar5;
    goto LAB_00523e4e;
  }
  Zombie__LoadPlainZombieReanim();
  uVar8 = unaff_EDI[0x46];
  piVar1 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar8 != unaff_EBX) && ((uVar8 & 0xffff) < (uint)piVar1[2])) &&
     (iVar3 = (uVar8 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar3 + 0x9c) == uVar8)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_bucket",unaff_EBX);
  }
  uVar8 = unaff_EDI[0x46];
  piVar1 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar8 != unaff_EBX) && ((uVar8 & 0xffff) < (uint)piVar1[2])) &&
     (iVar3 = (uVar8 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar3 + 0x9c) == uVar8)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
  }
  unaff_EDI[0x31] = 2;
  unaff_EDI[0x34] = 0x578;
  if (unaff_EDI[9] != 4) goto LAB_00523e4e;
  if (*(char *)(DAT_006a9ec0 + 0x8ba) == '\0') {
    uVar8 = unaff_EBX;
    iVar3 = FUN_005af400();
    if (iVar3 == 0) goto LAB_007d90f4;
    if (iVar3 == 1) goto LAB_007d90fa;
    if (iVar3 != 2) goto LAB_007d90d0;
  }
  else {
LAB_007d90d0:
    iVar3 = FUN_005af400();
    if (iVar3 == 0) {
LAB_007d90f4:
      FUN_0079deb9();
      return;
    }
    if (iVar3 == 1) {
LAB_007d90fa:
      FUN_007d913a();
      return;
    }
    uVar8 = unaff_EBX;
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        FUN_0079dd70();
        return;
      }
      if (iVar3 != 4) goto LAB_007d90f4;
      goto LAB_00523e4e;
    }
  }
  unaff_EBX = uVar8;
LAB_00523e4e:
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar7 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar7 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar8 = unaff_EDI[0x46];
    piVar1 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar8 != unaff_EBX) && ((uVar8 & 0xffff) < (uint)piVar1[2])) &&
       (iVar3 = (uVar8 & 0xffff) * 0xa0 + *piVar1, *(uint *)(iVar3 + 0x9c) == uVar8)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007D9117 FUN_007d9117 =====

void FUN_007d9117(void)

{
  undefined1 unaff_BL;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0xc4) = 3;
  *(undefined4 *)(unaff_EDI + 0xd0) = 0x578;
  *(undefined4 *)(unaff_EDI + 0x40) = 6;
  *(undefined1 *)(unaff_EDI + 0x50) = unaff_BL;
  FUN_00796463();
  return;
}



// ===== FUNC 007D913A FUN_007d913a =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d913a(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  float10 fVar4;
  
  unaff_EDI[0x36] = 1;
  unaff_EDI[0x37] = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar4 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007E0206 FUN_007e0206 =====

void FUN_007e0206(void)

{
  FUN_006512ef();
  return;
}



// ===== FUNC 007E0260 FUN_007e0260 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e0260(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
  Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
  uVar1 = unaff_EDI[0x46];
  iVar2 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  Reanimation__FindTrackIndex("Zombie_body");
  iVar6 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar6 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067a0d8;
  uVar4 = _DAT_00679664;
  uVar3 = _DAT_0067953c;
  *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar2 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00679800,0,uVar3,uVar5,uVar4);
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(iVar2 + 0xc4) = 8;
  *(undefined4 *)(iVar2 + 0xd0) = 0x5dc;
  *(undefined1 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0xd8) = 1;
  *(undefined4 *)(iVar2 + 0xdc) = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  FUN_00522810();
  return;
}



// ===== FUNC 007E03A0 FUN_007e03a0 =====

void FUN_007e03a0(void)

{
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
  FUN_007e0206();
  return;
}



// ===== FUNC 007E03A8 FUN_007e03a8 =====

void FUN_007e03a8(void)

{
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x24) == 10) || (*(int *)(unaff_ESI + 0x24) == 0xc)) {
    Zombie__UpdateZamboni();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x15) {
    Zombie__UpdateLadder();
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x13) {
    Zombie__UpdateYeti();
  }
  if (*(int *)(unaff_ESI + 0x24) == 8) {
    Zombie__UpdateZombieDancer();
  }
  if (*(int *)(unaff_ESI + 0x24) == 9) {
    Zombie__UpdateZombieBackupDancer();
  }
  FUN_007a12bd();
  return;
}



// ===== FUNC 007E03C1 FUN_007e03c1 =====

void FUN_007e03c1(void)

{
  int iVar1;
  
  do {
    do {
      iVar1 = FUN_005af400();
    } while (iVar1 == 0x19);
  } while ((((iVar1 == 1) || (iVar1 == 0x17)) || (iVar1 == 0x18)) ||
          ((iVar1 == 0x20 || (iVar1 == 0x14))));
  DAT_00756789 = iVar1;
  FUN_00412cb0(iVar1);
  return;
}



// ===== FUNC 007E0401 FUN_007e0401 =====

void FUN_007e0401(void)

{
  FUN_005af400();
  FUN_0079930c();
  return;
}



// ===== FUNC 007E0411 FUN_007e0411 =====

void FUN_007e0411(void)

{
  int in_EAX;
  
  if ((((in_EAX == 10) || (in_EAX == 0xb)) || (in_EAX == 0xe)) ||
     (((in_EAX == 0x10 || (in_EAX == 0x13)) || (in_EAX == 0x14)))) {
    FUN_005af400();
    FUN_0079930c();
    return;
  }
  DAT_00700000 = in_EAX;
  FUN_004263d2();
  return;
}



// ===== FUNC 007E0445 FUN_007e0445 =====

void FUN_007e0445(void)

{
  FUN_005af400();
  FUN_00799374();
  return;
}



// ===== FUNC 007E0455 FUN_007e0455 =====

void FUN_007e0455(void)

{
  int in_EAX;
  
  if ((((in_EAX == 10) || (in_EAX == 0xb)) || (in_EAX == 0xe)) ||
     (((in_EAX == 0x10 || (in_EAX == 0x13)) || (in_EAX == 0x14)))) {
    FUN_005af400();
    FUN_00799374();
    return;
  }
  DAT_00700004 = in_EAX;
  Board__AddZombieInRow();
  FUN_00412de5();
  return;
}



// ===== FUNC 007E048D FUN_007e048d =====

void FUN_007e048d(void)

{
  int unaff_EBP;
  
  if ((*(int *)(unaff_EBP + 0x24) == 0x34) &&
     (*(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 3, *(int *)(unaff_EBP + 200) == 3)) {
    *(undefined4 *)(unaff_EBP + 200) = 0;
    *(undefined4 *)(unaff_EBP + 0x58) = 1;
    FUN_004672bb();
    return;
  }
  if ((*(int *)(unaff_EBP + 0x24) == 0xd) &&
     (*(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1, *(int *)(unaff_EBP + 200) == 2)) {
    *(undefined4 *)(unaff_EBP + 200) = 0;
    *(undefined4 *)(unaff_EBP + 0x58) = 1;
  }
  FUN_0079758c();
  return;
}



// ===== FUNC 007E04F1 FUN_007e04f1 =====

/* WARNING: Removing unreachable block (ram,0x0046223e) */
/* WARNING: Removing unreachable block (ram,0x00462255) */
/* WARNING: Removing unreachable block (ram,0x00462275) */
/* WARNING: Removing unreachable block (ram,0x004622ab) */
/* WARNING: Removing unreachable block (ram,0x004622ca) */
/* WARNING: Removing unreachable block (ram,0x004622e0) */
/* WARNING: Removing unreachable block (ram,0x004622f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007e04f1(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  float10 fVar6;
  int in_stack_00000010;
  int in_stack_00000014;
  float in_stack_00000018;
  int in_stack_00000028;
  int in_stack_0000002c;
  
  if ((*(int *)(unaff_EBX + 0x24) != 6) && (param_1 != 2)) {
    FUN_004620c8();
    return;
  }
  do {
    uVar5 = 0x10e;
    if (*(char *)(unaff_EBX + 0x51) != '\0') {
      uVar5 = 0x140;
    }
    iVar2 = *(int *)(unaff_EDI + 0xc);
    iVar3 = *(int *)(unaff_EDI + 8);
    GetCircleRectOverlap(uVar5);
    fVar6 = (float10)FUN_00407b10((float)iVar3,(float)iVar2,(float)in_stack_00000028,
                                  (float)in_stack_0000002c);
    fVar1 = (float)((float10)(int)((unaff_ESI ^ (int)unaff_ESI >> 0x1f) - ((int)unaff_ESI >> 0x1f))
                    * (float10)_DAT_00679820 + fVar6);
    if ((in_stack_00000014 == 0) || (fVar1 < in_stack_00000018)) {
      in_stack_00000014 = unaff_EBX;
      in_stack_00000018 = fVar1;
    }
    do {
      do {
        cVar4 = Board__IterateZombies();
        if (cVar4 == '\0') {
          if (in_stack_00000014 != 0) {
            FUN_00461610(unaff_EDI);
            return;
          }
          cVar4 = Board__IterateGridItems();
          while (cVar4 != '\0') {
            cVar4 = Board__IterateGridItems();
          }
          return;
        }
        Zombie__ZombieTypeCanGoInPool();
        unaff_EDI = *(int *)(unaff_EBP + 8);
        unaff_ESI = *(int *)(in_stack_00000010 + 0x1c) - *(int *)(unaff_EDI + 0x1c);
      } while (((((*(char *)(in_stack_00000010 + 0xb8) != '\0') ||
                 (*(char *)(in_stack_00000010 + 0xba) == '\0')) ||
                (*(int *)(in_stack_00000010 + 100) != 0)) ||
               (((iVar2 = *(int *)(in_stack_00000010 + 0x28), iVar2 == 0xe ||
                 (*(char *)(in_stack_00000010 + 0xec) != '\0')) ||
                ((iVar2 == 1 || ((iVar2 == 2 || (iVar2 == 3)))))))) ||
              ((800 < in_stack_00000028 || (SBORROW4(unaff_ESI + 2,4)))));
      if ((((iVar2 != 0x20) && (iVar2 != 0x24)) && (iVar2 != 0x25)) &&
         (*(int *)(in_stack_00000010 + 0x24) != 0x12)) {
        FUN_007e04f1();
        return;
      }
      unaff_EBX = in_stack_00000010;
    } while (*(char *)(in_stack_00000010 + 0xbc) == '\0');
  } while( true );
}



// ===== FUNC 007E0509 FUN_007e0509 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e0509(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  
  Zombie__LoadPlainZombieReanim();
  Zombie__ReanimShowPrefix("anim_hair",unaff_ESI);
  Zombie__ReanimShowPrefix("anim_head",unaff_ESI);
  Zombie__ReanimShowPrefix("Zombie_tie",unaff_ESI);
  uVar1 = unaff_EDI[0x46];
  iVar2 = **(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  Reanimation__FindTrackIndex("Zombie_body");
  iVar6 = LawnApp__AddReanimation(0,0,0);
  Reanimation__PlayReanim("anim_idle",0,_DAT_0067967c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x144) = *(undefined4 *)(iVar6 + 0x9c);
  AttachReanim(0,0);
  uVar5 = _DAT_0067a0d8;
  uVar4 = _DAT_00679664;
  uVar3 = _DAT_0067953c;
  *(undefined4 *)((uVar1 & 0xffff) * 0xa0 + iVar2 + 0x20) = 0;
  TodScaleRotateTransformMatrix(_DAT_00679800,0,uVar3,uVar5,uVar4);
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(iVar2 + 0xc4) = 8;
  *(undefined4 *)(iVar2 + 0xd0) = 0x5dc;
  *(undefined1 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0xd8) = 1;
  *(undefined4 *)(iVar2 + 0xdc) = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  thunk_FUN_007e206d();
  return;
}



// ===== FUNC 007E0649 FUN_007e0649 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e0649(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar4;
  
  unaff_EDI[0x36] = 1;
  unaff_EDI[0x37] = 0x4b0;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_bucket",unaff_EBX);
  }
  uVar1 = unaff_EDI[0x46];
  piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
  if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
     (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
    Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_hair",unaff_ESI);
  }
  unaff_EDI[0x31] = 2;
  unaff_EDI[0x34] = 0x578;
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar4 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar4 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar3 = FUN_005af400();
    unaff_EDI[0x45] = iVar3 + 200;
  }
  iVar3 = *unaff_EDI;
  if (((*(uint *)(iVar3 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar3 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar3 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar3 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar3 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar3,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007E066E FUN_007e066e =====

void __fastcall FUN_007e066e(undefined4 param_1,int param_2)

{
  undefined1 unaff_BL;
  int unaff_ESI;
  
  *(undefined1 *)(param_2 + 0x54f3) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54de) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54da) = unaff_BL;
  FUN_00651e95();
  return;
}



// ===== FUNC 007E068B FUN_007e068b =====

void FUN_007e068b(void)

{
  undefined1 unaff_BL;
  int unaff_ESI;
  
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54ee) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54de) = unaff_BL;
  *(undefined1 *)(*(int *)(unaff_ESI + 4) + 0x54da) = unaff_BL;
  FUN_00425bab();
  return;
}



// ===== FUNC 007E06AB FUN_007e06ab =====

void FUN_007e06ab(void)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x14c) != 0x233) && (*(int *)(unaff_ESI + 0x24) == 0xf)) &&
     (iVar2 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac), *(int *)(iVar2 + 0xd3) != 0)) {
    piVar1 = (int *)(iVar2 + 0xd3);
    *piVar1 = *piVar1 + -1;
    *(undefined4 *)(unaff_ESI + 0x68) = 1;
  }
  *(undefined4 *)(unaff_ESI + 0x14c) = 0x233;
  FUN_0052af1c();
  return;
}



// ===== FUNC 007E09F1 FUN_007e09f1 =====

/* WARNING: Removing unreachable block (ram,0x004269fa) */

void __thiscall FUN_007e09f1(int param_1)

{
  char in_AL;
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar2;
  void *in_stack_00000028;
  
  if (((((*(char *)(*(int *)(param_1 + 0x82c) + 0x24) != '\r') &&
        (iVar1 = *(int *)(*unaff_ESI + 0x82c), *(char *)(iVar1 + 0x24) != '\x0e')) &&
       (*(char *)(iVar1 + 0x24) != '\x10')) &&
      (((*(char *)(iVar1 + 0x24) != '\x11' && (*(char *)(iVar1 + 0x24) != '\x12')) &&
       ((*(char *)(iVar1 + 0x24) != '\x13' &&
        ((*(char *)(iVar1 + 0x24) != '\x14' && (*(char *)(iVar1 + 0x24) != '3')))))))) &&
     ((*(char *)(iVar1 + 0x24) != '8' &&
      ((*(char *)(iVar1 + 0x24) != '9' && (*(char *)(iVar1 + 0x24) != 'F')))))) {
    FUN_004268f8();
    return;
  }
  iVar1 = unaff_ESI[1];
  if (*(int *)(iVar1 + 0x557c) != *(int *)(iVar1 + 0x5564) + -1) {
    if (in_AL == '\0') {
      if (5 < *(int *)(iVar1 + 0x557c)) {
        Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
        Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
        Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
        Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
        Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
      }
    }
    else {
      Board__SpawnZombiesFromGraves();
      unaff_EDI = 0;
    }
  }
  if ((((0 < *(int *)(*unaff_ESI + 0x7f8)) && (*(int *)(*unaff_ESI + 0x7f8) < 0x10)) &&
      (iVar1 = unaff_ESI[1], *(int *)(iVar1 + 0x554c) == 1)) &&
     (*(int *)(iVar1 + 0x557c) == *(int *)(iVar1 + 0x5564) + -1)) {
    iVar1 = Board__GetGraveStonesCount();
    if (*(int *)(*unaff_ESI + 0x7f8) - 1U < 5) {
      bVar2 = SBORROW4(iVar1,8);
      iVar1 = iVar1 + -8;
    }
    else {
      bVar2 = SBORROW4(iVar1,0xc);
      iVar1 = iVar1 + -0xc;
    }
    if (bVar2 != iVar1 < 0) {
      Challenge__GraveDangerSpawnRandomGrave(unaff_ESI);
    }
  }
  iVar1 = *unaff_ESI;
  if ((*(int *)(iVar1 + 0x768) != unaff_EDI) &&
     (((*(int *)(iVar1 + 0x7f8) == 0x30 ||
       ((*(int *)(iVar1 + 0x7f8) == unaff_EDI && (*(int *)(*(int *)(iVar1 + 0x82c) + 0x24) == 0x2d))
       )) && (in_AL != '\0')))) {
    FUN_00404330("[ADVICE_BUNGEES_INCOMING]",0x19);
    iVar1 = unaff_ESI[1];
    MessageWidget__SetLabel();
    *(undefined4 *)(iVar1 + 0x55ec) = 0xffffffff;
  }
  ExceptionList = in_stack_00000028;
  return;
}



// ===== FUNC 007E0F8C FUN_007e0f8c =====

void __fastcall FUN_007e0f8c(undefined4 param_1,int param_2)

{
  int unaff_ESI;
  
  if ((param_2 == 0x32) || (param_2 == 0x33)) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x34) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x35) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x36) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 2;
  }
  if (param_2 == 0x37) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 9;
  }
  if (param_2 == 0x38) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x39) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x3a) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 6;
  }
  if (param_2 == 0x3b) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 6;
  }
  if (param_2 == 0x3c) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x3d) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x3e) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x3f) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x40) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x41) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  if (param_2 == 0x42) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x43) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x44) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x45) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 3;
  }
  if (param_2 == 0x46) {
    *(undefined4 *)(unaff_ESI + 0x554c) = 5;
  }
  FUN_007a135c();
  return;
}



// ===== FUNC 007E10C2 FUN_007e10c2 =====

void FUN_007e10c2(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *(int *)(DAT_006a9ec0 + 0x768);
  if (*(int *)(iVar1 + 0x5550) == 0x33) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x34) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x14;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x35) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x36) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x37) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x38) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x39) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3a) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3b) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3c) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3d) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x28;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3d) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x28;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3e) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x28;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x3f) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x28;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x40) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x28;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x41) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x1e;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x42) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x32;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x43) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x3c;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x44) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x3c;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x44) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x3c;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x45) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x3c;
  }
  if (*(int *)(iVar1 + 0x5550) == 0x46) {
    *(undefined4 *)(unaff_EDI + 0x5564) = 0x3c;
  }
  FUN_007a12ea();
  return;
}



// ===== FUNC 007E129A FUN_007e129a =====

void FUN_007e129a(void)

{
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x7f8) == 0x2d) {
    FUN_007e12ea();
    return;
  }
  FUN_0079e006();
  return;
}



// ===== FUNC 007E12EA FUN_007e12ea =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007e12ea(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9,undefined4 param_10,
            int param_11,int param_12)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar7;
  int in_stack_00000064;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000084;
  undefined4 uStack000000ac;
  int in_stack_000000b0;
  int in_stack_000000e8;
  int in_stack_000000fc;
  int in_stack_00000100;
  int in_stack_00000108;
  
  param_10 = param_1;
  do {
    if ((param_7 != -1) && (param_7 != 10)) {
      if ((param_7 == 0x11) || (param_7 == 0x10)) {
        bVar7 = param_4 == 6;
LAB_004099c1:
        if ((!bVar7) && (param_3._3_1_ == '\0')) goto LAB_00409a23;
      }
      else {
        if (param_7 != 0x13) {
          bVar7 = param_4 == *(int *)(unaff_EDI + 0x5564) / 2;
          goto LAB_004099c1;
        }
        if ((param_4 != *(int *)(unaff_EDI + 0x5564) / 2) || (*(char *)(unaff_EBX + 0x88c) != '\0'))
        goto LAB_00409a23;
      }
      iVar3 = param_4 * 0x32 + unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      *(int *)(unaff_EDI + 0x6b4 + iVar3 * 4) = param_7;
      if (unaff_ESI < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (param_4 * 0x32 + unaff_ESI) * 4) = 0xffffffff;
      }
      param_10 = param_10 - *(int *)(&DAT_0069da88 + param_7 * 0x1c);
      (&param_11)[param_7] = (&param_11)[param_7] + 1;
      (&uStack000000ac)[param_7] = (&uStack000000ac)[param_7] + 1;
      param_9 = unaff_ESI;
    }
LAB_00409a23:
    if ((*(int *)(unaff_EDI + 0x5550) == 0x32) && (param_3._3_1_ != '\0')) {
      iVar3 = param_4 * 0x32 + unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      *(undefined4 *)(unaff_EDI + 0x6b4 + iVar3 * 4) = 0x17;
      if (unaff_ESI < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (param_4 * 0x32 + unaff_ESI) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dd0c;
      in_stack_00000084 = in_stack_00000084 + 1;
      in_stack_00000108 = in_stack_00000108 + 1;
      param_9 = unaff_ESI;
    }
    if ((*(int *)(*(int *)(unaff_EDI + 0x8c) + 0x7f8) == 0) && (param_3._3_1_ != '\0')) {
      Board__PutInMissingZombies(param_4,&param_9);
      unaff_ESI = param_9;
    }
    if (*(int *)(*(int *)(unaff_EDI + 0x8c) + 0x7f8) == 0x1b) {
      if (param_4 % 10 == 5) {
        iVar3 = param_4 * 0x32;
        iVar4 = unaff_ESI + 1;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + unaff_ESI) * 4) = 0x15;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar5 = unaff_ESI + 2;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x15;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar4 = unaff_ESI + 3;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x15;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar5 = unaff_ESI + 4;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x15;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar4 = unaff_ESI + 5;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x15;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar5 = unaff_ESI + 6;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x15;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar4 = unaff_ESI + 7;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x15;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar5 = unaff_ESI + 8;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x15;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        iVar4 = unaff_ESI + 9;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x15;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        unaff_ESI = unaff_ESI + 10;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x15;
        if (unaff_ESI < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + unaff_ESI) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dcd4;
        in_stack_0000007c = in_stack_0000007c + 10;
        in_stack_00000100 = in_stack_00000100 + 10;
        param_9 = unaff_ESI;
      }
      if (param_4 % 10 == 8) {
        iVar3 = param_4 * 0x32;
        iVar4 = unaff_ESI + 1;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + unaff_ESI) * 4) = 0xf;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar5 = unaff_ESI + 2;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xf;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar4 = unaff_ESI + 3;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xf;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar5 = unaff_ESI + 4;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xf;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar4 = unaff_ESI + 5;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xf;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar5 = unaff_ESI + 6;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xf;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar4 = unaff_ESI + 7;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xf;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar5 = unaff_ESI + 8;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xf;
        if (iVar5 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        iVar4 = unaff_ESI + 9;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xf;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        unaff_ESI = unaff_ESI + 10;
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xf;
        if (unaff_ESI < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + unaff_ESI) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dc2c;
        in_stack_00000064 = in_stack_00000064 + 10;
        in_stack_000000e8 = in_stack_000000e8 + 10;
        param_9 = unaff_ESI;
      }
      if (param_4 == 0x13) {
        iVar3 = 0x563;
        iVar4 = unaff_ESI;
      }
      else {
        if (param_4 != 0x1d) goto LAB_0040a079;
        iVar3 = 0x757;
        *(undefined4 *)(unaff_EDI + (unaff_ESI + 0x757) * 4) = 0x17;
        if (unaff_ESI + 1 < 0x32) {
          *(undefined4 *)(unaff_EDI + (unaff_ESI + 0x758) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dd0c;
        iVar4 = unaff_ESI + 2;
        *(undefined4 *)(unaff_EDI + (unaff_ESI + 0x758) * 4) = 0x17;
        if (iVar4 < 0x32) {
          *(undefined4 *)(unaff_EDI + (unaff_ESI + 0x759) * 4) = 0xffffffff;
        }
        param_10 = param_10 - _DAT_0069dd0c;
        in_stack_00000084 = in_stack_00000084 + 2;
        in_stack_00000108 = in_stack_00000108 + 2;
      }
      iVar5 = iVar4 + 1;
      *(undefined4 *)(unaff_EDI + (iVar3 + iVar4) * 4) = 0x17;
      if (iVar5 < 0x32) {
        *(undefined4 *)(unaff_EDI + (iVar3 + iVar5) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dd0c;
      iVar6 = iVar4 + 2;
      *(undefined4 *)(unaff_EDI + (iVar3 + iVar5) * 4) = 0x17;
      if (iVar6 < 0x32) {
        *(undefined4 *)(unaff_EDI + (iVar3 + iVar6) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dd0c;
      unaff_ESI = iVar4 + 3;
      *(undefined4 *)(unaff_EDI + (iVar3 + iVar6) * 4) = 0x17;
      if (unaff_ESI < 0x32) {
        *(undefined4 *)(unaff_EDI + (iVar3 + unaff_ESI) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dd0c;
      in_stack_00000084 = in_stack_00000084 + 3;
      in_stack_00000108 = in_stack_00000108 + 3;
      param_9 = unaff_ESI;
    }
LAB_0040a079:
    if (0 < param_10) {
      do {
        if (0x31 < unaff_ESI) break;
        iVar4 = Board__PickZombieType(unaff_EDI,param_10,param_4,&param_9);
        iVar3 = param_4 * 0x32 + 0x1ad;
        unaff_ESI = param_9 + 1;
        *(int *)(unaff_EDI + (iVar3 + param_9) * 4) = iVar4;
        if (unaff_ESI < 0x32) {
          *(undefined4 *)(unaff_EDI + (iVar3 + unaff_ESI) * 4) = 0xffffffff;
        }
        param_10 = param_10 - *(int *)(&DAT_0069da88 + iVar4 * 0x1c);
        (&param_11)[iVar4] = (&param_11)[iVar4] + 1;
        (&uStack000000ac)[iVar4] = (&uStack000000ac)[iVar4] + 1;
        param_9 = unaff_ESI;
      } while (0 < param_10);
    }
    do {
      param_4 = param_4 + 1;
      if (*(int *)(unaff_EDI + 0x5564) <= param_4) {
        return;
      }
      ZombiePickerInitForWave();
      *(undefined4 *)(param_4 * 200 + 0x6b4 + unaff_EDI) = 0xffffffff;
      cVar1 = Board__IsFlagWave(param_4);
      iVar3 = *(int *)(unaff_EDI + 0x8c);
      param_3._3_1_ = param_4 == *(int *)(unaff_EDI + 0x5564) + -1;
      if ((*(int *)(iVar3 + 0x768) == 0) ||
         (((*(int *)(iVar3 + 0x7f8) != 0x30 &&
           ((*(int *)(iVar3 + 0x7f8) != 0 || (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) != 0x2d))))
          || (cVar1 == '\0')))) break;
      iVar3 = param_4 * 0x32;
      iVar4 = param_9 + 1;
      *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + param_9) * 4) = 0x14;
      if (iVar4 < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dcb8;
      iVar5 = param_9 + 2;
      *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x14;
      if (iVar5 < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dcb8;
      iVar4 = param_9 + 3;
      *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x14;
      if (iVar4 < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dcb8;
      iVar5 = param_9 + 4;
      *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar4) * 4) = 0x14;
      if (iVar5 < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dcb8;
      param_9 = param_9 + 5;
      *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + iVar5) * 4) = 0x14;
      if (param_9 < 0x32) {
        *(undefined4 *)(unaff_EDI + 0x6b4 + (iVar3 + param_9) * 4) = 0xffffffff;
      }
      param_10 = param_10 - _DAT_0069dcb8;
      in_stack_000000fc = in_stack_000000fc + 5;
      in_stack_00000078 = in_stack_00000078 + 5;
    } while (!(bool)param_3._3_1_);
    unaff_ESI = param_9;
    iVar3 = *(int *)(*(int *)(unaff_EDI + 0x8c) + 0x7f8);
    if (iVar3 == 0x1f) {
      iVar4 = Board__GetNumWavesPerSurvivalStage();
      iVar4 = (iVar4 * *(int *)(*(int *)(unaff_EDI + 0x160) + 0x6c) + param_4) * 2 + 0x14;
      iVar4 = iVar4 / 5 + (iVar4 >> 0x1f);
LAB_0040974f:
      param_10 = (iVar4 + 1) - (iVar4 >> 0x1f);
    }
    else {
      if (((0 < iVar3) && (iVar3 < 0x10)) &&
         (iVar4 = *(int *)(*(int *)(unaff_EDI + 0x160) + 0x6c), 0 < iVar4)) {
        iVar5 = Board__GetNumWavesPerSurvivalStage();
        iVar4 = (iVar5 * iVar4 + param_4) * 2;
        iVar4 = iVar4 / 5 + (iVar4 >> 0x1f);
        goto LAB_0040974f;
      }
      if (((iVar3 != 0) || (iVar4 = *(int *)(*(int *)(unaff_EDI + 0x8c) + 0x82c), iVar4 == 0)) ||
         ((*(int *)(iVar4 + 0x2c) < 1 || (*(int *)(unaff_EDI + 0x5550) == 5)))) {
        iVar4 = param_4 / 3 + (param_4 >> 0x1f);
        goto LAB_0040974f;
      }
      param_10 = (param_4 * 2) / 5 + 1;
    }
    if (cVar1 != '\0') {
      param_5 = param_10;
      if (7 < param_10) {
        param_5 = 8;
      }
      param_10 = FUN_006397d0();
      if ((iVar3 != 0x10) && (iVar3 != 0x20)) {
        if (0 < param_5) {
          puVar2 = (undefined4 *)(unaff_EDI + 0x6b4 + (param_4 * 0x32 + unaff_ESI) * 4);
          do {
            *puVar2 = 0;
            unaff_ESI = unaff_ESI + 1;
            puVar2 = puVar2 + 1;
            if (unaff_ESI < 0x32) {
              *puVar2 = 0xffffffff;
            }
            param_10 = param_10 - _DAT_0069da88;
            param_11 = param_11 + 1;
            uStack000000ac = uStack000000ac + 1;
            param_5 = param_5 + -1;
          } while (param_5 != 0);
        }
        iVar3 = param_4 * 0x32 + unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        *(undefined4 *)(unaff_EDI + 0x6b4 + iVar3 * 4) = 1;
        if (unaff_ESI < 0x32) {
          *(undefined4 *)(unaff_EDI + 0x6b4 + (param_4 * 0x32 + unaff_ESI) * 4) = 0xffffffff;
        }
        param_10 = param_10 - DAT_0069daa4;
        param_12 = param_12 + 1;
        in_stack_000000b0 = in_stack_000000b0 + 1;
        param_9 = unaff_ESI;
      }
    }
    unaff_EBX = *(int *)(unaff_EDI + 0x8c);
    if (*(int *)(unaff_EBX + 0x7f8) == 0x1b) {
      param_10 = param_10 * 3;
      goto LAB_00409962;
    }
    if (*(int *)(unaff_EBX + 0x768) != 0) {
      if ((*(int *)(unaff_EBX + 0x7f8) == 0x19) ||
         ((*(int *)(unaff_EBX + 0x7f8) == 0 &&
          (*(int *)(*(int *)(unaff_EBX + 0x82c) + 0x24) == 0x19)))) {
        param_10 = param_10 * 2;
        goto LAB_00409962;
      }
      if (*(int *)(unaff_EBX + 0x768) != 0) {
        FUN_007e129a();
        return;
      }
    }
    if ((*(int *)(unaff_EBX + 0x7f8) == 0x1a) || (*(int *)(unaff_EBX + 0x7f8) == 0x15)) {
LAB_00409962:
      param_10 = param_10 * 2;
    }
  } while( true );
}



// ===== FUNC 007E12F8 FUN_007e12f8 =====

/* WARNING: Removing unreachable block (ram,0x0043b1e5) */
/* WARNING: Removing unreachable block (ram,0x0043b20c) */
/* WARNING: Removing unreachable block (ram,0x0043b25d) */
/* WARNING: Removing unreachable block (ram,0x0043b273) */
/* WARNING: Removing unreachable block (ram,0x0043b277) */
/* WARNING: Removing unreachable block (ram,0x0043b280) */
/* WARNING: Removing unreachable block (ram,0x0043b28e) */
/* WARNING: Removing unreachable block (ram,0x0043b215) */
/* WARNING: Removing unreachable block (ram,0x0043b22e) */
/* WARNING: Removing unreachable block (ram,0x0043b232) */
/* WARNING: Removing unreachable block (ram,0x0043b238) */
/* WARNING: Removing unreachable block (ram,0x0043b246) */
/* WARNING: Removing unreachable block (ram,0x0043b259) */
/* WARNING: Removing unreachable block (ram,0x0043b2ad) */
/* WARNING: Removing unreachable block (ram,0x0043b2bd) */
/* WARNING: Removing unreachable block (ram,0x0043b2c6) */
/* WARNING: Removing unreachable block (ram,0x0043b373) */

void __thiscall FUN_007e12f8(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int in_EAX;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  undefined1 uStack00000030;
  void *in_stack_00000034;
  uint in_stack_00000048;
  void *in_stack_0000004c;
  undefined1 uStack00000054;
  uint3 uStack00000055;
  undefined4 in_stack_0000005c;
  
  if (((*(int *)(param_1 + 0x24) == 0x32) || (*(int *)(*(int *)(in_EAX + 0x82c) + 0x24) == 0x3c)) ||
     (*(int *)(*(int *)(in_EAX + 0x82c) + 0x24) == 0x46)) {
    unaff_EBP[7] = 4000;
  }
  else {
    unaff_EBP[7] = 0;
  }
  cVar3 = CutScene__IsScrolledLeftAtStart();
  if (cVar3 != '\0') {
    (**(code **)(*unaff_ESI + 0xa4))(0xdc,0);
  }
  cVar3 = CutScene__IsNonScrollingCutscene();
  if ((cVar3 != '\0') && (unaff_EBP[8] == 0)) {
    CutScene__CancelIntro(unaff_EBP);
    ExceptionList = in_stack_0000004c;
    return;
  }
  iVar1 = *unaff_EBP;
  if ((((*(int *)(iVar1 + 0x768) != 0) &&
       ((*(int *)(iVar1 + 0x7f8) == 0x23 ||
        ((*(int *)(iVar1 + 0x7f8) == 0 && (*(int *)(*(int *)(iVar1 + 0x82c) + 0x24) == 0x32)))))) ||
      ((iVar2 = *(int *)(iVar1 + 0x7f8), 0x32 < iVar2 && (iVar2 < 0x3d)))) ||
     (((iVar2 == 0 && (*(int *)(*(int *)(iVar1 + 0x82c) + 0x24) == 0x23)) ||
      (cVar3 = LawnApp__IsWallnutBowlingLevel(), cVar3 != '\0')))) {
    CutScene__PreloadResources(unaff_EBP);
    CutScene__PlaceLawnItems();
  }
  _uStack00000054 = 0;
  if ((unaff_EBP[8] < 1) && (iVar1 = *(int *)(*unaff_EBP + 0x7f8), iVar1 != 0x48)) {
    if ((iVar1 < 1) || (0xf < iVar1)) {
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_EBP[1] + 0x554c);
        if ((iVar1 == 0) || (iVar1 == 1)) {
          uVar4 = TodStringTranslate_2();
          uStack00000054 = 1;
        }
        else if ((iVar1 == 2) || (iVar1 == 3)) {
          uVar4 = TodStringTranslate_2();
          uStack00000054 = 2;
        }
        else {
          if ((iVar1 != 4) && (iVar1 != 5)) goto LAB_0043b191;
          uVar4 = TodStringTranslate_2();
          uStack00000054 = 3;
        }
        FUN_00403e20(uVar4,0,unaff_EBX);
        _uStack00000054 = (uint)uStack00000055 << 8;
        FUN_00404420();
        goto LAB_0043b191;
      }
      uVar4 = *(undefined4 *)(&DAT_006a2b9c + iVar1 * 0x18);
    }
    else {
      uVar4 = *(undefined4 *)(&DAT_006a2b9c + iVar1 * 0x18);
    }
    FUN_00404300(uVar4);
  }
LAB_0043b191:
  uVar4 = TodReplaceString(&uStack00000030,*(undefined4 *)(*unaff_EBP + 0x82c));
  uStack00000054 = 4;
  FUN_00403e20(uVar4,0,unaff_EBX);
  _uStack00000054 = (uint)uStack00000055 << 8;
  if (0xf < in_stack_00000048) {
    _free(in_stack_00000034);
  }
  iVar1 = *unaff_EBP;
  iVar2 = *(int *)(iVar1 + 0x7f8);
  if (iVar2 == 0x32) {
    if (*(int *)(*(int *)(iVar1 + 0x83c) + 8) != 8) {
      Music__StopAllMusic();
      Music__PlayMusic();
    }
  }
  else if (iVar2 == 0x47) {
    Music__StopAllMusic();
  }
  else if (iVar2 == 0x48) {
    if (*(int *)(*(int *)(iVar1 + 0x83c) + 8) != 3) {
      Music__StopAllMusic();
      Music__PlayMusic();
    }
  }
  else if ((unaff_EBP[8] < 1) && (cVar3 = LawnApp__IsFinalBossLevel(), cVar3 != '\0')) {
    Music__StopAllMusic();
  }
  else {
    Music__MakeSureMusicIsPlaying();
  }
  ExceptionList = in_stack_0000004c;
  return;
}



// ===== FUNC 007E132B FUN_007e132b =====

void __fastcall FUN_007e132b(int param_1)

{
  int *unaff_EDI;
  
  if (*(int *)(*(int *)(param_1 + 0x82c) + 0x24) == 0x3c) {
    FUN_00523628();
    return;
  }
  if (*(int *)(*(int *)(*unaff_EDI + 0x82c) + 0x24) == 0x46) {
    FUN_00523628();
    return;
  }
  FUN_00523628();
  return;
}



// ===== FUNC 007E1737 FUN_007e1737 =====

void FUN_007e1737(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x5c) != 9) goto LAB_007e193e;
  iVar4 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac);
  iVar7 = 0x99;
  iVar5 = 0;
  bVar3 = false;
  while( true ) {
    if (((*(char *)(iVar4 + 0x14a) != '\0') &&
        (((iVar2 = *(int *)(unaff_ESI + 0x1c), *(int *)(iVar4 + 0x1c) == iVar2 ||
          (iVar2 + 1 == *(int *)(iVar4 + 0x1c))) || (iVar2 + -1 == *(int *)(iVar4 + 0x1c))))) &&
       (*(int *)(iVar4 + 0x28) <= iVar7)) {
      if (*(int *)(iVar4 + 0x24) == 0x25) {
        *(undefined4 *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0xd7) = 0;
        iVar7 = *(int *)(iVar4 + 0x28);
        bVar3 = true;
      }
      else if (*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0xd7) != 1) {
        *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
        if (*(int *)(iVar4 + 0x28) == iVar7) {
          *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
          bVar3 = true;
        }
        else {
          *(undefined4 *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0xd7) = 1;
          iVar7 = *(int *)(iVar4 + 0x28);
          *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
          bVar3 = false;
        }
      }
    }
    if (0x3ff < iVar5) break;
    iVar4 = iVar4 + 0x14c;
    iVar5 = iVar5 + 1;
  }
  if (bVar3) goto LAB_007e193e;
  if (*(int *)(unaff_ESI + 8) < 0x35) {
LAB_007e188a:
    uVar6 = 0;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x70) {
    uVar6 = 1;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x105) {
    uVar6 = 2;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x140) {
    uVar6 = 3;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x175) {
    uVar6 = 4;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x210) {
    uVar6 = 5;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x245) {
    uVar6 = 6;
  }
  else if (*(int *)(unaff_ESI + 8) < 0x280) {
    uVar6 = 7;
  }
  else {
    if (0x8ff < *(int *)(unaff_ESI + 8)) goto LAB_007e188a;
    uVar6 = 8;
  }
  Challenge__IZombiePlaceZombie(0xf,uVar6);
  piVar1 = (int *)(*(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0xac) + 0xd3);
  *piVar1 = *piVar1 + 1;
LAB_007e193e:
  *(undefined1 *)(unaff_ESI + 0x50) = 1;
  FUN_006512ef();
  return;
}



// ===== FUNC 007E194A FUN_007e194a =====

void FUN_007e194a(void)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x24) != 6) {
    FUN_0046761a();
    return;
  }
  iVar1 = *(int *)(unaff_EBP + 0xc);
  if (((*(int *)(unaff_ESI + 0x1c) == iVar1) || (*(int *)(unaff_ESI + 0x1c) == iVar1 + -1)) ||
     (*(int *)(unaff_ESI + 0x1c) == iVar1 + 1)) {
    FUN_0046761a();
    return;
  }
  FUN_0046761a();
  return;
}



// ===== FUNC 007E1987 FUN_007e1987 =====

void FUN_007e1987(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  
  Zombie__TakeDamage();
  uVar3 = *(uint *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x90);
  uVar1 = *(int *)(*(int *)(DAT_006a9ec0 + 0x768) + 0x94) * 0x15c + uVar3;
  DAT_0070001c = uVar1;
  do {
    if (((*(char *)(uVar3 + 0xec) == '\0') &&
        ((((*(int *)(uVar3 + 0x24) != 0x11 || (*(int *)(uVar3 + 0x28) != 0x20)) &&
          (iVar2 = *(int *)(uVar3 + 8) - *(int *)(unaff_EDI + 8), iVar2 < 0x181)) &&
         ((-6 < iVar2 && (*(char *)(uVar3 + 0xec) == '\0')))))) &&
       ((iVar2 = *(int *)(unaff_EDI + 0x1c), *(int *)(uVar3 + 0x1c) == iVar2 ||
        ((*(int *)(uVar3 + 0x1c) == iVar2 + -1 || (*(int *)(uVar3 + 0x1c) == iVar2 + 1)))))) {
      Zombie__TakeDamage();
      uVar1 = DAT_0070001c;
    }
    uVar3 = uVar3 + 0x15c;
  } while (uVar3 < uVar1);
  *(undefined4 *)(unaff_EDI + 0x3c) = 0xc;
  return;
}



// ===== FUNC 007E1A1E FUN_007e1a1e =====

void FUN_007e1a1e(void)

{
  int unaff_EBP;
  int unaff_ESI;
  
  if (*(int *)(unaff_EBP + 0x24) == 0xd) {
    *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -0x16;
    thunk_FUN_0052fcf7();
    return;
  }
  FUN_007d0723();
  return;
}



// ===== FUNC 007E1A2B FUN_007e1a2b =====

void FUN_007e1a2b(void)

{
  FUN_0052fcf7();
  return;
}



// ===== FUNC 007E1B04 FUN_007e1b04 =====

void FUN_007e1b04(void)

{
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0xd8) = 1;
  *(undefined4 *)(unaff_EDI + 0xdc) = 0x6a4;
  Zombie__LoadPlainZombieReanim();
  Zombie__AttachShield();
  FUN_0079d774();
  return;
}



// ===== FUNC 007E1B36 FUN_007e1b36 =====

void FUN_007e1b36(int param_1)

{
  int iVar1;
  undefined1 in_AL;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  undefined1 in_stack_0000001c;
  
  iVar1 = *(int *)(DAT_006a9ec0 + 0x82c);
  if (*(int *)(iVar1 + 0x24) == 0x33) {
    param_1 = unaff_ESI;
    if ((((unaff_ESI != 1) && (unaff_ESI != 2)) && (unaff_ESI != 0x12)) &&
       (unaff_retaddr = unaff_EDI, in_stack_0000001c = in_AL, unaff_ESI != 0x1b)) {
joined_r0x007e1c39:
      unaff_EDI = unaff_retaddr;
      if (param_1 != 7) goto LAB_007e2021;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0x34) {
    unaff_EDI = unaff_retaddr;
    if ((((param_1 != 2) && (param_1 != 1)) &&
        ((param_1 != 0xe && ((param_1 != 9 && (param_1 != 7)))))) &&
       ((param_1 != 0xf && (param_1 != 10)))) {
joined_r0x007e1c88:
      unaff_EDI = unaff_retaddr;
      if (param_1 != 0x12) goto LAB_007e2021;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0x35) {
    unaff_EDI = unaff_retaddr;
    if (((((param_1 != 4) && (param_1 != 3)) && (param_1 != 1)) &&
        ((param_1 != 0x12 && (param_1 != 5)))) && (param_1 != 0x14)) {
joined_r0x007e1cce:
      unaff_EDI = unaff_retaddr;
      if (param_1 != 10) goto LAB_007e2021;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0x36) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 5) && (param_1 != 1)) &&
       ((param_1 != 4 &&
        ((((param_1 != 3 && (param_1 != 0x14)) && (param_1 != 0x12)) &&
         ((param_1 != 0xd && (param_1 != 0xc)))))))) goto joined_r0x007e1cce;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x37) {
    unaff_EDI = unaff_retaddr;
    if ((((param_1 != 2) && (param_1 != 9)) &&
        ((param_1 != 0xf && (((param_1 != 0x14 && (param_1 != 0x12)) && (param_1 != 0x16)))))) &&
       (param_1 != 0xc)) goto LAB_007e2021;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x38) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 2) && (param_1 != 3)) &&
       ((param_1 != 1 && ((param_1 != 0x20 && (param_1 != 0x10)))))) {
joined_r0x007e1da9:
      unaff_EDI = unaff_retaddr;
      if (param_1 != 0x14) goto LAB_007e2021;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0x39) {
    param_1 = unaff_ESI;
    if ((((unaff_ESI != 6) && (unaff_ESI != 3)) && (unaff_ESI != 0xd)) &&
       (unaff_retaddr = unaff_EDI, in_stack_0000001c = in_AL, unaff_ESI != 0xc)) {
joined_r0x007e1de6:
      unaff_EDI = unaff_retaddr;
      if (param_1 != 0x10) goto LAB_007e2021;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3a) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 6) && (param_1 != 0x1b)) && (param_1 != 0x17)) goto LAB_007e2021;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3b) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 4) && (param_1 != 8)) && ((param_1 != 0x1d && (param_1 != 0x14))))
    goto joined_r0x007e1de6;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3c) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 4) && (param_1 != 0xf)) && (param_1 != 0x23)) goto LAB_007e2021;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3d) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 4) && (param_1 != 0xf)) && (param_1 != 0x18)) goto LAB_007e2021;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3e) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 0x12) && (param_1 != 0x10)) && ((param_1 != 2 && (param_1 != 1))))
    goto LAB_007e2021;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x3f) {
    unaff_EDI = unaff_retaddr;
    if ((((param_1 != 3) && (param_1 != 1)) && (param_1 != 2)) && (param_1 != 0x20))
    goto joined_r0x007e1cce;
  }
  else if (*(int *)(iVar1 + 0x24) == 0x40) {
    unaff_EDI = unaff_retaddr;
    if (((param_1 != 0x14) && (param_1 != 0xf)) && ((param_1 != 1 && (param_1 != 8))))
    goto joined_r0x007e1cce;
  }
  else {
    if (*(int *)(iVar1 + 0x24) == 0x41) goto joined_r0x007e1c39;
    if (*(int *)(iVar1 + 0x24) == 0x42) {
      unaff_EDI = unaff_retaddr;
      if (((param_1 != 8) && (param_1 != 0x18)) && (param_1 != 0x17)) goto joined_r0x007e1c88;
    }
    else if (*(int *)(iVar1 + 0x24) == 0x43) {
      unaff_EDI = unaff_retaddr;
      if (((param_1 != 0) && (param_1 != 0x18)) &&
         ((param_1 != 0 && (((param_1 != 0 && (param_1 != 10)) && (param_1 != 0))))))
      goto LAB_007e2021;
    }
    else {
      if (*(int *)(iVar1 + 0x24) == 0x44) {
        FUN_007d07e2();
        return;
      }
      if (*(int *)(iVar1 + 0x24) == 0x45) {
        param_1 = unaff_ESI;
        if (((unaff_ESI != 7) && (unaff_ESI != 0xf)) &&
           (unaff_retaddr = unaff_EDI, in_stack_0000001c = in_AL, unaff_ESI != 0x23))
        goto joined_r0x007e1da9;
      }
      else {
        if (*(int *)(iVar1 + 0x24) != 0x46) {
          FUN_007a1323();
          return;
        }
        unaff_EDI = unaff_retaddr;
        if (((param_1 != 1) && (param_1 != 0x1d)) &&
           ((((param_1 != 4 && ((param_1 != 0xf && (param_1 != 0x18)))) && (param_1 != 0x20)) &&
            (((((param_1 != 10 && (param_1 != 0x16)) && (param_1 != 0x14)) &&
              ((param_1 != 0x12 && (param_1 != 0xe)))) && (param_1 != 0xb)))))) goto LAB_007e2021;
      }
    }
  }
  in_stack_0000001c = 1;
  unaff_retaddr = unaff_EDI;
LAB_007e2021:
  *(undefined1 *)(param_1 + 0x54d4 + unaff_retaddr) = in_stack_0000001c;
  FUN_0040ab9e();
  return;
}



// ===== FUNC 007E1FA0 FUN_007e1fa0 =====

/* WARNING: Removing unreachable block (ram,0x007e1fc7) */
/* WARNING: Removing unreachable block (ram,0x007e1fcd) */
/* WARNING: Removing unreachable block (ram,0x007e1fd2) */
/* WARNING: Removing unreachable block (ram,0x007e1fd7) */
/* WARNING: Removing unreachable block (ram,0x007e1fdc) */
/* WARNING: Removing unreachable block (ram,0x007e1fde) */
/* WARNING: Removing unreachable block (ram,0x007e1fe4) */
/* WARNING: Removing unreachable block (ram,0x007e1fe9) */
/* WARNING: Removing unreachable block (ram,0x007e1fee) */
/* WARNING: Removing unreachable block (ram,0x007e1ff3) */
/* WARNING: Removing unreachable block (ram,0x007e1ff8) */
/* WARNING: Removing unreachable block (ram,0x007e1ffd) */
/* WARNING: Removing unreachable block (ram,0x007e2002) */
/* WARNING: Removing unreachable block (ram,0x007e2007) */
/* WARNING: Removing unreachable block (ram,0x007e200c) */
/* WARNING: Removing unreachable block (ram,0x007e2011) */
/* WARNING: Removing unreachable block (ram,0x007e2016) */
/* WARNING: Removing unreachable block (ram,0x007e201b) */

void FUN_007e1fa0(void)

{
  undefined1 in_AL;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if (((((in_ZF) || (unaff_ESI == 0xe)) || (unaff_ESI == 0xb)) ||
      ((unaff_ESI == 0xd || (unaff_ESI == 0xc)))) ||
     ((unaff_ESI == 1 || ((unaff_ESI == 0x17 || (unaff_ESI == 4)))))) {
    in_AL = 1;
  }
  *(undefined1 *)(unaff_ESI + 0x54d4 + unaff_EDI) = in_AL;
  FUN_0040ab9e();
  return;
}



// ===== FUNC 007E202D FUN_007e202d =====

void FUN_007e202d(int param_1)

{
  int unaff_retaddr;
  undefined1 in_stack_0000001c;
  
  *(undefined1 *)(param_1 + 0x54d4 + unaff_retaddr) = in_stack_0000001c;
  FUN_0040ab9e();
  return;
}



// ===== FUNC 007E2040 FUN_007e2040 =====

undefined8 __fastcall FUN_007e2040(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)(DAT_006a9ec0 + 0x7fc) == 3) {
    if (*(int *)(*(int *)(DAT_006a9ec0 + 800) + 0x94) == 0) goto LAB_007e206a;
  }
  uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
LAB_007e206a:
  return CONCAT44(param_2,uVar1);
}



// ===== FUNC 007E206D FUN_007e206d =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e206d(void)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar5;
  
  if (unaff_EDI[9] == 6) {
    cVar3 = FUN_007e2040();
    if (cVar3 == '\0') {
      FUN_0079d42c();
      return;
    }
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar4 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar4 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar4,"anim_bucket",unaff_EBX);
    }
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar4 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar4 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar4,"anim_hair",unaff_ESI);
    }
    unaff_EDI[0x31] = 2;
    unaff_EDI[0x34] = 0x578;
  }
  if (((unaff_EDI[0x1b] != -2) && (unaff_EDI[0x1b] != -3)) && (*(int *)(*unaff_EDI + 0x7f8) == 0x17)
     ) {
    fVar5 = (float10)FUN_005af410(_DAT_006793e0);
    Zombie__PlayZombieReanim
              ("anim_aquarium_swim",unaff_EBX,unaff_EBX,(float)(fVar5 + (float10)_DAT_00679290));
    unaff_EDI[0x19] = 10;
    unaff_EDI[10] = 0x40;
    unaff_EDI[0x1a] = 200;
    unaff_EDI[0x32] = 200;
    iVar4 = FUN_005af400();
    unaff_EDI[0x45] = iVar4 + 200;
  }
  iVar4 = *unaff_EDI;
  if (((*(uint *)(iVar4 + 0x768) != unaff_EBX) &&
      ((*(uint *)(iVar4 + 0x7f8) == 0x19 ||
       ((*(uint *)(iVar4 + 0x7f8) == unaff_EBX && (*(int *)(*(int *)(iVar4 + 0x82c) + 0x24) == 0x19)
        ))))) &&
     (((unaff_EDI[0x1b] != -2 && (unaff_EDI[0x1b] != -3)) || (*(int *)(unaff_EBP + 0x18) == -2)))) {
    unaff_EDI[0x47] = _DAT_006793c0;
    unaff_EDI[0x32] = (int)(unaff_EDI[0x32] + (unaff_EDI[0x32] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x34] = (int)(unaff_EDI[0x34] + (unaff_EDI[0x34] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x37] = (int)(unaff_EDI[0x37] + (unaff_EDI[0x37] >> 0x1f & 3U)) >> 2;
    unaff_EDI[0x39] = (int)(unaff_EDI[0x39] + (unaff_EDI[0x39] >> 0x1f & 3U)) >> 2;
  }
  Zombie__UpdateAnimSpeed();
  if ((char)unaff_EDI[0x14] != (char)unaff_EBX) {
    uVar1 = unaff_EDI[0x46];
    piVar2 = *(int **)(*(int *)(*unaff_EDI + 0x820) + 8);
    if (((uVar1 != unaff_EBX) && ((uVar1 & 0xffff) < (uint)piVar2[2])) &&
       (iVar4 = (uVar1 & 0xffff) * 0xa0 + *piVar2, *(uint *)(iVar4 + 0x9c) == uVar1)) {
      Reanimation__AssignRenderGroupToPrefix(iVar4,"anim_tongue",unaff_EBX);
    }
  }
  unaff_EDI[0x33] = unaff_EDI[0x32];
  unaff_EDI[0x35] = unaff_EDI[0x34];
  unaff_EDI[0x38] = unaff_EDI[0x37];
  unaff_EDI[0x3a] = unaff_EDI[0x39];
  FUN_0079e557();
  return;
}



// ===== FUNC 007E208F FUN_007e208f =====

undefined4 FUN_007e208f(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  int unaff_ESI;
  
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    uVar2 = thunk_FUN_0079e2c5();
    return uVar2;
  }
  if (*(int *)(unaff_ESI + 0x24) == 0x1e) {
    in_EAX = Zombie__UpdateZombieSquashHead(unaff_ESI);
  }
  return in_EAX;
}



// ===== FUNC 007E20A3 FUN_007e20a3 =====

void FUN_007e20a3(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  
  unaff_ESI[0x18] = unaff_ESI[0x18] + 1;
  iVar5 = *unaff_ESI;
  cVar4 = FUN_007e2040();
  if (cVar4 == '\0') {
    thunk_FUN_0079e929();
    return;
  }
  if ((*(int *)(iVar5 + 0x7fc) != 2) || (unaff_ESI[9] != 0x19)) {
    iVar2 = unaff_ESI[0x1b];
    if ((iVar2 != -2) && (iVar2 != -3)) {
      iVar3 = *(int *)(**(int **)(unaff_ESI[1] + 0x15c) + 0x7f8);
      if (((iVar3 == 0x47) || (iVar3 == 0x48)) &&
         ((char)(*(int **)(unaff_ESI[1] + 0x15c))[0x10] == '\0')) goto LAB_0052aece;
    }
    if ((((*(int *)(iVar5 + 0x7fc) != 3) && (iVar2 != -2)) && (iVar2 != -3)) && (iVar2 != -4)) {
      return;
    }
  }
LAB_0052aece:
  iVar5 = unaff_ESI[10];
  if (iVar5 == 2) {
    piVar1 = unaff_ESI + 0x1a;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Zombie__DieNoLoot();
      Zombie__DropLoot();
    }
  }
  else if (iVar5 == 3) {
    Zombie__UpdateMowered();
  }
  else {
    if (iVar5 != 1) {
      FUN_0079e270();
      return;
    }
    Zombie__UpdateDeath(unaff_EDI);
    Zombie__UpdateZombieWalking();
  }
  unaff_ESI[0x15] = unaff_ESI[0x15] + -1;
  if (0 < unaff_ESI[0x16]) {
    unaff_ESI[0x16] = unaff_ESI[0x16] + -1;
  }
  if (0 < unaff_ESI[0x17]) {
    unaff_ESI[0x17] = unaff_ESI[0x17] + -1;
  }
  if ((0 < unaff_ESI[0x1d]) && (iVar5 = unaff_ESI[0x1d] + -1, unaff_ESI[0x1d] = iVar5, iVar5 == 0))
  {
    Zombie__DieNoLoot();
  }
  iVar5 = FUN_006397d0();
  unaff_ESI[2] = iVar5;
  iVar5 = FUN_006397d0();
  unaff_ESI[3] = iVar5;
  AttachmentUpdateAndMove(unaff_ESI[0xb],unaff_ESI[0xc]);
  Zombie__UpdateReanim();
  return;
}



// ===== FUNC 007E20BF FUN_007e20bf =====

void FUN_007e20bf(void)

{
  char cVar1;
  int unaff_EBP;
  
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    FUN_00796400();
    return;
  }
  *(undefined1 *)(unaff_EBP + 0x141) = 1;
  FUN_00467a05();
  return;
}



// ===== FUNC 007E20D3 FUN_007e20d3 =====

void FUN_007e20d3(void)

{
  char cVar1;
  
  cVar1 = FUN_007e2040();
  if (cVar1 == '\0') {
    FUN_0079793b();
    return;
  }
  FUN_00416fc5();
  return;
}



// ===== FUNC 007E20EF FUN_007e20ef =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e20ef(int param_1,size_t param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_EAX;
  int iVar5;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar6;
  void *unaff_retaddr;
  
  cVar2 = FUN_007e2040();
  if (cVar2 == '\0') {
    if (unaff_EBX[9] != 0x1f) {
      FUN_0079600c();
      return;
    }
    DAT_00700000 = unaff_EBX[7];
    DAT_00700004 = 1;
    DAT_00700008 = 0;
    DAT_00700010 = 1;
    DAT_00700014 = unaff_EBX[2];
    DAT_00700018 = 1;
    FUN_007d0000();
    DAT_00700020 = 0x58;
    _DAT_00700024 = unaff_EBX[3];
    _DAT_00700028 = unaff_EBX[2];
    FUN_007d01a0();
  }
  unaff_EBX[4] = in_EAX;
  unaff_EBX[5] = in_EAX;
  _memset(unaff_retaddr,param_1,param_2);
  *(undefined1 *)((int)unaff_EBX + 0x143) = 0;
  unaff_EBX[0x4c] = unaff_EDI;
  unaff_EBX[0x4d] = unaff_EDI;
  unaff_EBX[0x4f] = -1;
  unaff_EBX[0x17] = *(int *)(&DAT_0069f2cc + unaff_ESI * 0x24);
  unaff_EBX[0x12] = *(int *)(&DAT_0069f2c8 + unaff_ESI * 0x24);
  iVar3 = Plant__CalcRenderOrder();
  unaff_EBX[8] = iVar3;
  if ((&DAT_0069f2b8)[unaff_ESI * 9] != -1) {
    PlantDrawHeightOffset();
    unaff_EBX = *(int **)(unaff_EBP + 8);
    unaff_EDI = LawnApp__AddReanimation();
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
    fVar6 = (float10)FUN_005af410();
    *(float *)(unaff_EDI + 8) = (float)(fVar6 + (float10)_DAT_00679358);
    cVar2 = Reanimation__TrackExists();
    if (cVar2 != '\0') {
      Reanimation__SetFramesForLayer();
    }
    iVar3 = *unaff_EBX;
    if ((*(int *)(iVar3 + 0x768) != 0) &&
       ((((iVar5 = *(int *)(iVar3 + 0x7f8), iVar5 == 0x11 || (iVar5 == 0x21)) ||
         ((iVar5 == 0 && (*(int *)(*(int *)(iVar3 + 0x82c) + 0x24) == 5)))) &&
        (cVar2 = Reanimation__TrackExists(), cVar2 != '\0')))) {
      Reanimation__SetFramesForLayer();
      iVar3 = unaff_EBX[9];
      if (((iVar3 == 3) || (iVar3 == 0x31)) || (iVar3 == 0x32)) {
        fVar6 = (float10)RandRangeFloat();
        *(float *)(unaff_EDI + 8) = (float)fVar6;
      }
    }
    *(undefined1 *)(unaff_EDI + 100) = 1;
    unaff_EBX[0x25] = *(int *)(unaff_EDI + 0x9c);
    iVar3 = FUN_005af400();
    unaff_EBX[0x2c] = iVar3 + 400;
  }
  iVar3 = unaff_EBX[9];
  if (((((iVar3 == 8) || (iVar3 == 0x18)) ||
       (((iVar3 == 0xc || ((iVar3 == 0xe || (iVar3 == 0x1f)))) || (iVar3 == 0xd)))) ||
      (iVar3 == 0x2a)) &&
     (((((unaff_EBX[1] != 0 && (iVar3 = *(int *)(unaff_EBX[1] + 0x554c), iVar3 != 1)) &&
        (iVar3 != 3)) && ((iVar3 != 5 && (iVar3 != 6)))) && (iVar3 != 8)))) {
    Plant__SetSleeping();
  }
  if (unaff_EBX[0x17] < 1) {
    unaff_EBX[0x16] = 0;
  }
  else {
    iVar3 = unaff_EBX[9];
    if (((iVar3 == 1) || (iVar3 == 0x29)) || (iVar3 == 9)) {
      iVar3 = FUN_005af400();
      unaff_EBX[0x16] = iVar3 + 300;
    }
    else {
      iVar3 = FUN_005af400();
      unaff_EBX[0x16] = iVar3;
    }
  }
  iVar3 = *(int *)(unaff_EBP + 0xc);
  if (iVar3 == 0x1b) {
    unaff_EBX[0x14] = 0x32;
    if ((((char)unaff_EBX[0x51] == '\0') || (*(int *)(*unaff_EBX + 0x7f8) == 0x2b)) ||
       (*(int *)(*unaff_EBX + 0x7f8) == 0x32)) {
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 8) = _DAT_00679678;
    }
    else {
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 8) = _DAT_00679508;
      *(undefined4 *)(unaff_EDI + 0x10) = 3;
    }
    goto LAB_0045e736;
  }
  if (((iVar3 == 0) || (iVar3 == 5)) || ((iVar3 == 7 || ((iVar3 == 0x34 || (iVar3 == 0x28)))))) {
    if (unaff_EDI == 0) goto LAB_0045e736;
    fVar6 = (float10)FUN_005af410();
    *(float *)(unaff_EDI + 8) = (float)(fVar6 + (float10)_DAT_00679360);
    iVar3 = LawnApp__AddReanimation();
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
    Reanimation__SetFramesForLayer();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar3 + 0x9c);
    cVar2 = Reanimation__TrackExists();
    if ((cVar2 != '\0') || (cVar2 = Reanimation__TrackExists(), cVar2 != '\0')) {
      Reanimation__AttachToAnotherReanimation();
    }
LAB_0045e733:
    unaff_EBX = *(int **)(unaff_EBP + 8);
  }
  else {
    if (iVar3 == 0x1c) {
      fVar6 = (float10)RandRangeFloat();
      *(float *)(unaff_EDI + 8) = (float)fVar6;
      iVar3 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar3 + 0x9c);
      iVar3 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      unaff_EBX = *(int **)(unaff_EBP + 8);
      unaff_EBX[0x27] = *(int *)(iVar3 + 0x9c);
      goto LAB_0045e736;
    }
    if (iVar3 == 0x12) {
      fVar6 = (float10)RandRangeFloat();
      *(float *)(unaff_EDI + 8) = (float)fVar6;
      iVar3 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(iVar3 + 0x9c);
      iVar3 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x9c) = *(undefined4 *)(iVar3 + 0x9c);
      iVar3 = LawnApp__AddReanimation();
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_EDI + 8);
      Reanimation__SetFramesForLayer();
      Reanimation__AttachToAnotherReanimation();
      unaff_EBX = *(int **)(unaff_EBP + 8);
      unaff_EBX[0x28] = *(int *)(iVar3 + 0x9c);
      goto LAB_0045e736;
    }
    if (iVar3 == 3) {
      unaff_EBX[0x10] = 8000;
      FUN_0045e220();
      return;
    }
    if (iVar3 == 0x31) {
      unaff_EBX[0x10] = 12000;
      iVar3 = FUN_005af400();
      unaff_EBX[0x2c] = iVar3 + 1000;
      puVar4 = (undefined4 *)FUN_005643d0();
      *(undefined4 *)(unaff_EDI + 0x48) = *puVar4;
      *(undefined4 *)(unaff_EDI + 0x4c) = puVar4[1];
      *(undefined4 *)(unaff_EDI + 0x50) = puVar4[2];
      *(undefined4 *)(unaff_EDI + 0x54) = puVar4[3];
      goto LAB_0045e736;
    }
    if (iVar3 == 0x32) {
      FUN_007a147c();
      return;
    }
    if (iVar3 == 0x17) {
      unaff_EBX[0x10] = 12000;
      unaff_EBX[5] = 0x50;
      iVar3 = FUN_005af400();
      unaff_EBX[0x2c] = iVar3 + 1000;
      goto LAB_0045e736;
    }
    if (iVar3 == 0x24) {
      unaff_EBX[0x10] = 900;
      iVar3 = 0;
      if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
        iVar5 = 0;
        do {
          *(undefined1 *)(iVar5 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x60;
        } while (iVar3 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
      }
      goto LAB_0045e736;
    }
    if (iVar3 == 0x2d) {
      iVar3 = 0;
      if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
        iVar5 = 0;
        do {
          *(undefined1 *)(iVar5 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x60;
        } while (iVar3 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
      }
      goto LAB_0045e736;
    }
    if (iVar3 != 2) {
      if (iVar3 == 0x30) {
        fVar6 = (float10)RandRangeFloat();
        *(float *)(unaff_EDI + 8) = (float)fVar6;
        unaff_EBX[0x15] = 200;
        goto LAB_0045e736;
      }
      if (iVar3 != 0x14) {
        if (iVar3 == 4) {
          *(undefined4 *)(unaff_EDI + 8) = _DAT_00679388;
          cVar2 = Plant__IsInPlay();
          if (cVar2 == '\0') {
            Reanimation__SetFramesForLayer();
            unaff_EBX[0xf] = 0x10;
          }
          else {
            Reanimation__AssignRenderGroupToTrack();
            unaff_EBX = *(int **)(unaff_EBP + 8);
            unaff_EBX[0x15] = 500;
          }
          goto LAB_0045e736;
        }
        if (iVar3 == 0xb) {
          cVar2 = Plant__IsInPlay();
          if (cVar2 != '\0') {
            Reanimation__SetFramesForLayer();
            *(undefined4 *)(unaff_EDI + 0x10) = 3;
            unaff_EBX[0xf] = 8;
            LawnApp__PlayFoley();
          }
          goto LAB_0045e736;
        }
        if (iVar3 == 9) {
          *(undefined4 *)(unaff_EDI + 0x20) = 6;
          cVar2 = Plant__IsInPlay();
          if (cVar2 == '\0') {
            Reanimation__SetFramesForLayer();
            unaff_EBX[0xf] = 0x17;
            unaff_EBX[0x15] = 12000;
          }
          else {
            iVar3 = FUN_005af400();
            unaff_EBX[2] = unaff_EBX[2] + iVar3 + -5;
            iVar3 = FUN_005af400();
            unaff_EBX[3] = unaff_EBX[3] + iVar3 + -5;
            unaff_EBX[0xf] = 0x17;
            unaff_EBX[0x15] = (int)&DAT_00002710;
          }
          goto LAB_0045e736;
        }
        if ((iVar3 == 8) || (iVar3 == 0x18)) {
          cVar2 = Plant__IsInPlay();
          if (cVar2 != '\0') {
            iVar3 = FUN_005af400();
            unaff_EBX[2] = unaff_EBX[2] + iVar3 + -5;
            iVar3 = FUN_005af400();
            unaff_EBX[3] = unaff_EBX[3] + iVar3 + -3;
          }
          goto LAB_0045e736;
        }
        if (iVar3 != 0x1e) {
          if (iVar3 == 6) {
            unaff_EBX[0xf] = 1;
          }
          else if (iVar3 == 0x19) {
            unaff_EBX[0x15] = 0x32;
            if (((char)unaff_EBX[0x51] == '\0') || (*(int *)(*unaff_EBX + 0x7f8) != 0x2b)) {
              Plant__AddAttachedParticle(unaff_EBX[2] + 0x28);
            }
            cVar2 = Plant__IsInPlay();
            if (cVar2 != '\0') {
              (**(code **)(*(int *)*unaff_EBX + 0xd8))();
            }
          }
          else if (iVar3 != 0x16) {
            if (iVar3 == 0x26) {
              fVar6 = (float10)RandRangeFloat();
              *(float *)(unaff_EDI + 8) = (float)fVar6;
            }
            else if (iVar3 == 0x1a) {
              unaff_EBX[0xf] = 0x1e;
            }
            else if (iVar3 == 0x23) {
              unaff_EBX[0x14] = 0x1e;
            }
            else if (iVar3 == 0xd) {
              unaff_EBX[0xf] = 1;
            }
            else if (iVar3 == 0x2f) {
              cVar2 = Plant__IsInPlay();
              if (cVar2 != '\0') {
                unaff_EBX[0xf] = 0x23;
                unaff_EBX[0x15] = 500;
                Reanimation__SetFramesForLayer();
              }
            }
            else if (iVar3 == 0x22) {
              Reanimation__AssignRenderGroupToPrefix();
            }
            else if (iVar3 == 0x1f) {
              iVar3 = 0;
              if (0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)) {
                iVar5 = 0;
                do {
                  *(undefined1 *)(iVar5 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
                  iVar3 = iVar3 + 1;
                  iVar5 = iVar5 + 0x60;
                } while (iVar3 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
              }
            }
            else if (iVar3 == 0x2e) {
              unaff_EBX[0x10] = 800;
            }
            else if (iVar3 != 0x33) {
              if (iVar3 == 0x21) {
                cVar2 = Plant__IsInPlay();
                if (cVar2 != '\0') {
                  unaff_EBX[0xf] = 0x2f;
                  unaff_EBX[0x15] = 100;
                }
              }
              else if (iVar3 == 0x10) {
                cVar2 = Plant__IsInPlay();
                if (cVar2 != '\0') {
                  unaff_EBX[0xf] = 0x30;
                  unaff_EBX[0x15] = 100;
                }
              }
              else if ((iVar3 == 0x13) && (iVar3 = 0, 0 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4)))
              {
                iVar5 = 0;
                do {
                  *(undefined1 *)(iVar5 + 0x5d + *(int *)(unaff_EDI + 0x58)) = 0;
                  iVar3 = iVar3 + 1;
                  iVar5 = iVar5 + 0x60;
                } while (iVar3 < *(int *)(*(int *)(unaff_EDI + 0xc) + 4));
              }
            }
          }
          goto LAB_0045e736;
        }
        unaff_EBX[0x10] = 25000;
        unaff_EBX[4] = 0x78;
        Reanimation__AssignRenderGroupToTrack();
        goto LAB_0045e733;
      }
    }
    cVar2 = Plant__IsInPlay();
    if (cVar2 != '\0') {
      unaff_EBX[0x14] = 0x46;
      Reanimation__SetFramesForLayer();
      *(undefined4 *)(unaff_EDI + 0x10) = 3;
      LawnApp__PlayFoley();
    }
  }
LAB_0045e736:
  if ((*(int *)(*unaff_EBX + 0x7f8) == 0x27) &&
     (((iVar3 = unaff_EBX[9], iVar3 == 3 || (iVar3 == 1)) || (iVar3 == 0x26)))) {
    unaff_EBX[0x10] = unaff_EBX[0x10] * 2;
  }
  unaff_EBX[0x11] = unaff_EBX[0x10];
  if ((unaff_EBX[9] != 0x21) && ((char)unaff_EBX[0x51] != '\0')) {
    piVar1 = *(int **)(unaff_EBP + 8);
    iVar3 = Board__GetFlowerPotAt();
    if (iVar3 != 0) {
      *(undefined4 *)
       (**(int **)(*(int *)(*piVar1 + 0x820) + 8) + 8 + (*(uint *)(iVar3 + 0x94) & 0xffff) * 0xa0) =
           0;
    }
  }
  return;
}



// ===== FUNC 007E210D FUN_007e210d =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007e210d(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined *param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            uint param_10,undefined4 param_11,undefined1 param_12,void *param_13)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 in_stack_00000040;
  uint in_stack_00000044;
  void *in_stack_0000004c;
  uint in_stack_00000060;
  void *in_stack_0000006c;
  undefined4 in_stack_0000007c;
  uint in_stack_00000080;
  void *in_stack_00000088;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  void *in_stack_000000a4;
  undefined4 in_stack_000000b4;
  uint in_stack_000000b8;
  void *in_stack_000000c0;
  uint in_stack_000000d4;
  undefined1 uStack000000d8;
  float in_stack_000000fc;
  float in_stack_00000100;
  void *in_stack_00000144;
  undefined1 in_stack_0000014c;
  int in_stack_00000154;
  undefined1 uStack00000168;
  undefined3 uStack00000169;
  int in_stack_00000170;
  undefined4 *puVar4;
  
  if (param_1 == 0x15) {
    FUN_00587150();
    cVar2 = FUN_00554f90();
    if (cVar2 != '\0') {
      FUN_00587790(0x1db,0);
      *(float *)(unaff_EBP + 0xc) = *(float *)(unaff_EBP + 0xc) - (float)_DAT_0067a0c0;
      PoolEffect__PoolEffectDraw(*(undefined4 *)(*(int *)(in_stack_00000170 + 0x16c) + 0x818));
      *(float *)(unaff_EBP + 0xc) = *(float *)(unaff_EBP + 0xc) + (float)_DAT_0067a0c0;
      FUN_00587760();
    }
  }
  else {
    if (param_1 == 0x18) {
      FUN_004022d9();
      return;
    }
    cVar2 = Plant__IsNocturnal();
    if (((cVar2 == '\0') && (extraout_ECX != 0xb)) && (extraout_ECX != 0x19)) {
      if (extraout_ECX == 0x21) {
        FUN_00587150();
      }
      else {
        FUN_00587150();
      }
    }
    else {
      FUN_00587150();
    }
  }
  if (*(int *)(in_stack_00000170 + 0x19c) != 0) {
    FUN_005869b0();
    _uStack00000168 = 2;
    in_stack_000000fc = (float)*(int *)(*(int *)(in_stack_00000170 + 0x19c) + 8) + in_stack_000000fc
    ;
    in_stack_00000100 =
         (float)*(int *)(*(int *)(in_stack_00000170 + 0x19c) + 0xc) + in_stack_00000100;
    Plant__Draw();
    _uStack00000168 = 0xffffffff;
    FUN_00586b10();
  }
  FUN_00587150();
  param_5 = &DAT_0069f2b0 + *(int *)(in_stack_00000170 + 0x194) * 0x24;
  Plant__GetNameString(&uStack000000d8);
  _uStack00000168 = 3;
  FUN_005b0ca0();
  piVar1 = DAT_006a79f4;
  uStack00000168 = 4;
  param_6 = DAT_0072289c;
  param_9 = DAT_007228a8;
  param_7 = DAT_007228a0;
  param_8 = DAT_007228a4;
  TodStringTranslate();
  _uStack00000168 = CONCAT31(uStack00000169,5);
  (**(code **)(*piVar1 + 0x1c))();
  puVar4 = &param_5;
  (**(code **)(*piVar1 + 0x28))();
  in_stack_0000014c = 4;
  if (0xf < in_stack_00000060) {
    _free(in_stack_0000004c);
  }
  FUN_005643d0(0x5a);
  param_11 = DAT_006a77f8;
  TodStringTranslate();
  in_stack_0000014c = 6;
  TodDrawStringWrappedHelper();
  in_stack_0000014c = 4;
  if (0xf < in_stack_00000060) {
    _free(in_stack_0000004c);
  }
  if (*(int *)(in_stack_00000154 + 0x194) == 0x30) {
    if (0xf < in_stack_0000009c) {
      _free(in_stack_00000088);
    }
  }
  else {
    FUN_005b0ca0("{KEYWORD}{COST}:{STAT} %d",puVar4[4]);
    in_stack_0000014c = 7;
    param_10 = 0xf;
    param_9 = 0;
    param_5 = (undefined *)((uint)param_5 & 0xffffff00);
    FUN_00404330("[COST]",6);
    in_stack_0000014c = 8;
    uVar3 = TodReplaceString(&param_12,&param_4);
    in_stack_0000014c = 9;
    FUN_00403e20(uVar3,0,0xffffffff);
    if (0xf < in_stack_00000044) {
      _free(param_13);
    }
    in_stack_0000014c = 7;
    in_stack_00000044 = 0xf;
    in_stack_00000040 = 0;
    param_13 = (void *)((uint)param_13 & 0xffffff00);
    if (0xf < param_10) {
      _free(param_5);
    }
    TodStringTranslate();
    in_stack_0000014c = 10;
    TodDrawStringWrappedHelper();
    if (0xf < in_stack_00000060) {
      _free(in_stack_0000004c);
    }
    in_stack_00000080 = 0xf;
    in_stack_0000007c = 0;
    in_stack_0000006c = (void *)((uint)in_stack_0000006c & 0xffffff00);
    in_stack_0000014c = 0xb;
    if (puVar4[5] == 0x2ee) {
      FUN_00404330("{KEYWORD}{WAIT_TIME}:{STAT} {WAIT_TIME_LENGTH}",0x2e);
      param_10 = 0xf;
      param_9 = 0;
      param_5 = (undefined *)((uint)param_5 & 0xffffff00);
      FUN_00404330("[WAIT_TIME_SHORT]",0x11);
      in_stack_0000014c = 0xc;
      uVar3 = TodReplaceString(&param_12,&param_4);
      in_stack_0000014c = 0xd;
      FUN_00403e20(uVar3,0,0xffffffff);
      if (0xf < in_stack_00000044) {
        _free(param_13);
      }
    }
    else if (puVar4[5] == 3000) {
      FUN_00404330("{KEYWORD}{WAIT_TIME}:{STAT} {WAIT_TIME_LENGTH}",0x2e);
      param_10 = 0xf;
      param_9 = 0;
      param_5 = (undefined *)((uint)param_5 & 0xffffff00);
      FUN_00404330("[WAIT_TIME_LONG]",0x10);
      in_stack_0000014c = 0xe;
      uVar3 = TodReplaceString(&param_12,&param_4);
      in_stack_0000014c = 0xf;
      FUN_00403e20(uVar3,0,0xffffffff);
      if (0xf < in_stack_00000044) {
        _free(param_13);
      }
    }
    else {
      FUN_00404330("{KEYWORD}{WAIT_TIME}:{STAT} {WAIT_TIME_LENGTH}",0x2e);
      param_10 = 0xf;
      param_9 = 0;
      param_5 = (undefined *)((uint)param_5 & 0xffffff00);
      FUN_00404330("[WAIT_TIME_VERY_LONG]",0x15);
      in_stack_0000014c = 0x10;
      uVar3 = TodReplaceString(&param_12,&param_4);
      in_stack_0000014c = 0x11;
      FUN_00403e20(uVar3,0,0xffffffff);
      if (0xf < in_stack_00000044) {
        _free(param_13);
      }
    }
    param_13 = (void *)((uint)param_13 & 0xffffff00);
    in_stack_00000040 = 0;
    in_stack_00000044 = 0xf;
    in_stack_0000014c = 0xb;
    if (0xf < param_10) {
      in_stack_0000014c = 0xb;
      in_stack_00000044 = 0xf;
      in_stack_00000040 = 0;
      _free(param_5);
    }
    param_10 = 0xf;
    param_9 = 0;
    param_5 = (undefined *)((uint)param_5 & 0xffffff00);
    FUN_00404330("[WAIT_TIME]",0xb);
    in_stack_0000014c = 0x12;
    uVar3 = TodReplaceString(&param_12,&param_4);
    in_stack_0000014c = 0x13;
    FUN_00403e20(uVar3,0,0xffffffff);
    if (0xf < in_stack_00000044) {
      _free(param_13);
    }
    in_stack_0000014c = 0xb;
    in_stack_00000044 = 0xf;
    in_stack_00000040 = 0;
    param_13 = (void *)((uint)param_13 & 0xffffff00);
    if (0xf < param_10) {
      _free(param_5);
    }
    TodStringTranslate();
    in_stack_0000014c = 0x14;
    TodDrawStringWrappedHelper();
    if (0xf < in_stack_00000060) {
      _free(in_stack_0000004c);
    }
    if (0xf < in_stack_00000080) {
      _free(in_stack_0000006c);
    }
    in_stack_00000080 = 0xf;
    in_stack_0000007c = 0;
    in_stack_0000006c = (void *)((uint)in_stack_0000006c & 0xffffff00);
    if (0xf < in_stack_000000b8) {
      _free(in_stack_000000a4);
    }
    in_stack_000000b8 = 0xf;
    in_stack_000000b4 = 0;
    in_stack_000000a4 = (void *)((uint)in_stack_000000a4 & 0xffffff00);
    if (0xf < in_stack_0000009c) {
      _free(in_stack_00000088);
    }
  }
  if (0xf < in_stack_000000d4) {
    in_stack_0000009c = 0xf;
    in_stack_00000098 = 0;
    in_stack_00000088 = (void *)((uint)in_stack_00000088 & 0xffffff00);
    _free(in_stack_000000c0);
  }
  ExceptionList = in_stack_00000144;
  return;
}



// ===== FUNC 007E212D FUN_007e212d =====

void FUN_007e212d(void)

{
  if ((*(int *)(*(int *)(DAT_006a9ec0 + 800) + 0x94) == 0) ||
     (*(int *)(*(int *)(*(int *)(DAT_006a9ec0 + 800) + 0x94) + 0x194) != 0x2d)) {
    FUN_00463e49();
    return;
  }
  return;
}



// ===== FUNC 007E2172 FUN_007e2172 =====

void FUN_007e2172(void)

{
  int iVar1;
  int unaff_EBX;
  
  iVar1 = FUN_007e2040();
  if (iVar1 == 0) {
    FUN_007988f0();
    return;
  }
  *(undefined4 *)(unaff_EBX + 0x40) = 300;
  FUN_0045dc59();
  return;
}



// ===== FUNC 007E2195 FUN_007e2195 =====

void __fastcall FUN_007e2195(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF) {
    FUN_00651606();
    return;
  }
  *(undefined4 *)(in_EAX + 0x80) = 2;
  uVar1 = FUN_005af400();
  if (uVar1 < 0x3d) {
    Projectile__ConvertToFireball
              (unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX);
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x12) {
    FUN_007e21e3();
    return;
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x1a) {
    *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
  }
  FUN_00651cc0();
  return;
}



// ===== FUNC 007E21AF FUN_007e21af =====

void __fastcall FUN_007e21af(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF) {
    thunk_FUN_007e2195();
    return;
  }
  *(undefined4 *)(in_EAX + 0x80) = 3;
  uVar1 = FUN_005af400();
  if (uVar1 < 0x3d) {
    Projectile__ConvertToFireball
              (unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX);
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x12) {
    FUN_007e21e3();
    return;
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x1a) {
    *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
  }
  FUN_00651cc0();
  return;
}



// ===== FUNC 007E21C9 FUN_007e21c9 =====

void __fastcall FUN_007e21c9(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (!in_ZF) {
    FUN_006515f4();
    return;
  }
  *(undefined4 *)(in_EAX + 0x80) = 1;
  uVar1 = FUN_005af400();
  if (uVar1 < 0x3d) {
    Projectile__ConvertToFireball
              (unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX);
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x12) {
    FUN_007e21e3();
    return;
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x1a) {
    *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
  }
  FUN_00651cc0();
  return;
}



// ===== FUNC 007E21E3 FUN_007e21e3 =====

void __fastcall FUN_007e21e3(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  uint uVar1;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  *(undefined4 *)(in_EAX + 0x5c) = 1;
  *(undefined4 *)(in_EAX + 0x80) = 1;
  uVar1 = FUN_005af400();
  if (uVar1 < 0x3d) {
    Projectile__ConvertToFireball
              (unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX);
  }
  if (*(int *)(unaff_EBP + 0x24) == 0x1a) {
    *(int *)(unaff_EBP + 200) = *(int *)(unaff_EBP + 200) + 1;
  }
  FUN_00651cc0();
  return;
}



// ===== FUNC 007E2213 FUN_007e2213 =====

void FUN_007e2213(void)

{
  char cVar1;
  undefined4 unaff_EDI;
  
  Zombie__TakeDamage(0xa0);
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash(unaff_EDI);
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 007E2229 FUN_007e2229 =====

void FUN_007e2229(void)

{
  bool in_ZF;
  
  if (in_ZF) {
    FUN_007980c7();
    return;
  }
  FUN_007980d7();
  return;
}



// ===== FUNC 007E2240 FUN_007e2240 =====

void FUN_007e2240(void)

{
  char cVar1;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x80) != 4) {
    FUN_00798119();
    return;
  }
  Zombie__TakeDamage();
  do {
    cVar1 = Board__IterateZombies();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = Projectile__IsZombieHitBySplash();
  } while (cVar1 == '\0');
  Projectile__GetDamageFlags();
  FUN_007980b4();
  return;
}



// ===== FUNC 007E2269 FUN_007e2269 =====

void FUN_007e2269(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  int in_stack_0000002c;
  
  if ((in_ZF) || (unaff_EBX == 2)) {
    *(undefined4 *)(unaff_ESI + 0x80) = 3;
    thunk_FUN_0079818b();
    return;
  }
  if (*(int *)(unaff_ESI + 0x80) == 3) {
    *(undefined4 *)(unaff_ESI + 0x80) = 2;
    FUN_0079818b();
    return;
  }
  if (*(int *)(unaff_ESI + 0x80) == 1) {
    *(undefined4 *)(unaff_ESI + 0x80) = 4;
    FUN_0079818b();
    return;
  }
  do {
    iVar1 = *(int *)(param_2 + 8);
    cVar2 = Board__IterateProjectiles();
    if (cVar2 == '\0') {
      return;
    }
  } while (*(int *)(in_stack_0000002c + 0x1c) != *(int *)(iVar1 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 007E2283 FUN_007e2283 =====

void FUN_007e2283(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x5c) != 8) && (*(int *)(unaff_ESI + 0x5c) != 2)) {
    FUN_007983e7();
    return;
  }
  iVar1 = (*(int *)(unaff_EBX + 8) + 0x1e) - *(int *)(unaff_ESI + 8);
  if ((iVar1 * iVar1 < 0x1f5) &&
     (*(int *)(unaff_ESI + 0x88) = unaff_EBX, *(int *)(unaff_ESI + 0x38) == 0)) {
    *(int *)(unaff_ESI + 0x38) = unaff_EBX;
  }
  FUN_00460661();
  return;
}



// ===== FUNC 007E229C FUN_007e229c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e229c(void)

{
  int in_EAX;
  int *unaff_EDI;
  float10 fVar1;
  float fStack0000000c;
  
  if ((unaff_EDI[0x17] != 8) && (unaff_EDI[0x17] != 2)) {
    FUN_00798463();
    return;
  }
  unaff_EDI[0x1e] = in_EAX;
  unaff_EDI[0x17] = 6;
  if (*(char *)(*unaff_EDI + 0x8c5) == '\0') {
    fStack0000000c = 0.0;
    if (*(float *)(DAT_006a9f00 + 0x7f0) != 0.0) {
      fVar1 = (float10)FUN_005af410(*(undefined4 *)(DAT_006a9f00 + 0x7f0));
      fStack0000000c = (float)fVar1;
    }
    TodFoley__PlayFoleyPitch(fStack0000000c);
  }
  FUN_00474680();
  FUN_0079824a();
  return;
}



// ===== FUNC 007E22B5 FUN_007e22b5 =====

void FUN_007e22b5(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  char cVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int in_stack_00000028;
  
  if ((unaff_EBX != 4) && (unaff_EBX != 2)) {
    FUN_00798503();
    return;
  }
  Projectile__GetProjectileRect();
  if (unaff_EDI < param_4) {
    iVar2 = unaff_EDI + in_stack_00000028;
    param_6 = param_6 + param_4;
  }
  else {
    iVar2 = param_6 + param_4;
    param_6 = in_stack_00000028 + unaff_EDI;
    param_4 = unaff_EDI;
  }
  if (param_4 < iVar2) {
    if (param_6 < iVar2) {
      iVar2 = param_6 - param_4;
    }
    else {
      iVar2 = iVar2 - param_4;
    }
  }
  else {
    iVar2 = iVar2 - param_4;
  }
  if (9 < iVar2) {
    if (unaff_EBX != 0) {
      FUN_00798132();
      return;
    }
    Projectile__ConvertToFireball();
  }
  do {
    iVar2 = *(int *)(unaff_EBP + 8);
    cVar1 = Board__IterateProjectiles();
    if (cVar1 == '\0') {
      return;
    }
  } while (*(int *)(param_3 + 0x1c) != *(int *)(iVar2 + 0x1c));
  FUN_007983db();
  return;
}



// ===== FUNC 007E22CC FUN_007e22cc =====

void __fastcall FUN_007e22cc(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  uint uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined1 uStack00000000;
  undefined4 extraout_var;
  
  if (in_ZF) {
    *(undefined4 *)(in_EAX + 0x80) = 3;
    uVar1 = FUN_005af400();
    if (uVar1 < 0x1f) {
      Projectile__ConvertToFireball
                (unaff_EDI,unaff_ESI,unaff_EBP,&uStack00000000,unaff_EBX,param_2,extraout_var,in_EAX
                );
    }
    FUN_00799481();
    return;
  }
  FUN_0079944a();
  return;
}



// ===== FUNC 007E2318 FUN_007e2318 =====

void FUN_007e2318(void)

{
  int iVar1;
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x24) == 0x2f) {
    DAT_00740000 = 1;
    iVar1 = Board__AddPlant(*(undefined4 *)(DAT_006a9ec0 + 0x768),*(undefined4 *)(unaff_EBX + 0x28),
                            10,1);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    DAT_00740000 = 0;
  }
  thunk_FUN_0045dc59();
  return;
}



// ===== FUNC 007E2371 FUN_007e2371 =====

/* WARNING: Removing unreachable block (ram,0x00484ac7) */

void FUN_007e2371(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int in_stack_00000014;
  uint uStack00000018;
  int iStack0000001c;
  int in_stack_00000020;
  undefined1 uStack00000040;
  float in_stack_00000048;
  float in_stack_0000004c;
  void *in_stack_000000ac;
  undefined4 in_stack_000000b4;
  
  if (unaff_ESI != 10) {
    FUN_00484640();
    FUN_00484a61();
    return;
  }
  while (unaff_EBX[9] == 3) {
    do {
      iStack0000001c = *unaff_EBX;
      uStack00000018 = unaff_EBX[1];
      if (unaff_EBX[9] == 1) {
        iStack0000001c = iStack0000001c - *(int *)(in_stack_00000014 + 0x30);
        uStack00000018 = uStack00000018 - *(int *)(in_stack_00000014 + 0x34);
      }
      DrawSeedPacket(*(undefined4 *)(unaff_EBP + 8),(float)iStack0000001c,(float)(int)uStack00000018
                     ,unaff_EBX[8],unaff_EBX[0xd],0,1,0);
      do {
        do {
          in_stack_00000020 = in_stack_00000020 + 1;
          if (0x34 < in_stack_00000020) {
            GameButton__Draw(*(undefined4 *)(unaff_EBP + 8));
            iVar5 = 0;
            do {
              if (iVar5 == 0x28) {
                cVar4 = 0 < *(int *)(*(int *)(*(int *)(in_stack_00000014 + 0xd10) + 0x82c) + 0x1c0);
              }
              else {
                cVar4 = LawnApp__HasSeedType();
              }
              if (cVar4 != '\0') {
                iVar2 = *(int *)(in_stack_00000014 + 200 + iVar5 * 0x3c);
                piVar1 = (int *)(in_stack_00000014 + 0xa4 + iVar5 * 0x3c);
                if ((iVar2 == 2) || (iVar2 == 0)) {
                  DrawSeedPacket(*(undefined4 *)(unaff_EBP + 8),(float)*piVar1,(float)piVar1[1],
                                 piVar1[8],piVar1[0xd],0,1,0);
                }
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < 0x35);
            uVar3 = *(undefined4 *)(unaff_EBP + 8);
            GameButton__Draw(uVar3);
            GameButton__Draw(uVar3);
            GameButton__Draw(uVar3);
            GameButton__Draw(uVar3);
            GameButton__Draw(uVar3);
            FUN_005869b0(uVar3);
            in_stack_000000b4 = 1;
            in_stack_00000048 = in_stack_00000048 - (float)*(int *)(in_stack_00000014 + 0x30);
            in_stack_0000004c = in_stack_0000004c - (float)*(int *)(in_stack_00000014 + 0x34);
            GameButton__Draw(&uStack00000040);
            ToolTipWidget__Draw(*(undefined4 *)(in_stack_00000014 + 0xd28));
            FUN_00586b10();
            ExceptionList = in_stack_000000ac;
            return;
          }
          if (in_stack_00000020 == 0x28) {
            cVar4 = 0 < *(int *)(*(int *)(*(int *)(in_stack_00000014 + 0xd10) + 0x82c) + 0x1c0);
          }
          else {
            cVar4 = LawnApp__HasSeedType();
          }
        } while (cVar4 == '\0');
        iVar5 = *(int *)(in_stack_00000014 + 200 + in_stack_00000020 * 0x3c);
        unaff_EBX = (int *)(in_stack_00000014 + 0xa4 + in_stack_00000020 * 0x3c);
      } while ((((iVar5 == 2) || (iVar5 == 0)) || (iVar5 == 4)) ||
              ((iVar5 != 3 &&
               (*(char *)(*(int *)(*(int *)(in_stack_00000014 + 0xd14) + 0x15c) + 0x2c) == '\0'))));
      iVar5 = unaff_EBX[8];
      uStack00000018 = Board__SeedNotRecommendedForLevel();
      if (((uStack00000018 & 1) != 0) && (cVar4 = FUN_00486ce0(), cVar4 != '\0')) {
        uStack00000018 = uStack00000018 & 0xfffffffe;
      }
    } while ((uStack00000018 != 0) && (unaff_EBX[9] == 3));
    if ((*(int *)(*(int *)(in_stack_00000014 + 0xd10) + 0x7f8) != 0x1f) ||
       ((((iVar5 != 1 && (iVar5 != 9)) && (iVar5 != 0x29)) && ((iVar5 != 0x18 && (iVar5 != 8))))))
    break;
  }
  FUN_007e2371();
  return;
}



// ===== FUNC 007E2386 FUN_007e2386 =====

void __fastcall FUN_007e2386(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  
  uStack00000038 = 0x10;
  uStack0000003c = param_2;
  FUN_00422f1e();
  return;
}



