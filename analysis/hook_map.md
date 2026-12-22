# Eagrace Max 1.9.7 — 二进制 Hook / 跳转总表

由 `diffs.json` 自动生成。格式：`站点 VA (+函数偏移) 类型 -> 目标`。slack 站点 (`sub_00651xxx`) 是 `.text` 尾部空隙中的 trampoline。

## `00401BE0` AlmanacDialog::SetPage  (Lawn/Widget/AlmanacDialog.cpp)
- `00401C3E` (+0x5e) jmp->PVZ `00794000`
- `00401C91` (+0xb1) jmp->PVZ `00794037`

## `00402060` AlmanacDialog::DrawPlants  (Lawn/Widget/AlmanacDialog.cpp)
- `004022D4` (+0x274) jmp->PVZ `007E210D`

## `004092E0` Board::PickZombieWaves  (Lawn/Board.cpp)
- `004094BB` (+0x1db) jmp->PVZ `007E10C2`
- `00409881` (+0x5a1) jmp->PVZ `007E129A`

## `0040A550` Board::PickBackground  (Lawn/Board.cpp)
- `0040A5B3` (+0x63) jmp->PVZ `00799290`
- `0040A5F4` (+0xa4) jmp->PVZ `007E0F8C`
- `0040A5FF` (+0xaf) jmp->PVZ `007D0563`
- `0040A646` (+0xf6) jmp->PVZ `007D051B`

## `0040AB10` Board::InitZombieWavesForLevel  (Lawn/Board.cpp)
- `0040AB97` (+0x87) jmp->PVZ `007E1B36`

## `0040AF90` Board::InitLevel  (Lawn/Board.cpp)
- `0040B095` (+0x105) jmp->PVZ `007998EF`

## `0040E020` Board::CanPlantAt  (Lawn/Board.cpp)
- `0040E215` (+0x1f5) jmp->PVZ `007D07B4`

## `00412C30` Board::SpawnZombiesFromSky  (Lawn/Board.cpp)
- `00412CAA` (+0x7a) jmp->PVZ `007E03C1`

## `00412CE0` Board::SpawnZombiesFromGraves  (Lawn/Board.cpp)
- `00412DDC` (+0xfc) jmp->PVZ `007E0445`

## `00412EE0` Board::SpawnZombieWave  (Lawn/Board.cpp)
- `004130BE` (+0x1de) jmp->PVZ `007A0000`

## `00415920` Board::UpdateGame  (Lawn/Board.cpp)
- `00415B29` (+0x209) jmp->PVZ `007A031F`

## `00416290` Board::DrawBackdrop  (Lawn/Board.cpp)
- `004162D2` (+0x42) jmp->PVZ `00799200`

## `00416880` Board::DrawGameObjects  (Lawn/Board.cpp)
- `00416EEC` (+0x66c) jmp->PVZ `00799769`
- `00416FBF` (+0x73f) jmp->PVZ `007E20D3`

## `0041AF00` Board::SetFutureMode  (Lawn/Board.cpp)
- `0041AF1F` (+0x1f) jmp->slack `0065120D`

## `0041CC60` int Board::SeedNotRecommendedForLevel  (Lawn/Board.cpp)
- `0041CD23` (+0xc3) jmp->PVZ `007980A4`

## `00422CD0` Challenge::UpdateConveyorBelt  (Lawn/Challenge.cpp)
- `00422F16` (+0x246) jmp->PVZ `007E2386`

## `004246B0` Challenge::Update  (Lawn/Challenge.cpp)
- `004246D9` (+0x29) jmp->PVZ `007997B9`
- `00424739` (+0x89) jmp->PVZ `007997D3`

## `00425840` Challenge::InitZombieWaves  (Lawn/Challenge.cpp)
- `004258BB` (+0x7b) jmp->slack `00651FB2`
- `00425A9B` (+0x25b) jmp->PVZ `00796225`
- `00425BA2` (+0x362) jmp->PVZ `007E068B`
- `00425BEE` (+0x3ae) jmp->slack `00651E8F`

## `00425FF0` Challenge::WhackAZombieSpawning  (Lawn/Challenge.cpp)
- `004263CC` (+0x3dc) jmp->PVZ `007E0401`

## `00426850` Challenge::SpawnZombieWave  (Lawn/Challenge.cpp)
- `004268F1` (+0xa1) jmp->PVZ `007E09F1`
- `00426929` (+0xd9) jmp->PVZ `007D0400`

## `00426B20` Challenge::DrawWeather  (Lawn/Challenge.cpp)
- `00426B45` (+0x25) jmp->PVZ `0079979D`
- `00426B7B` (+0x5b) jmp->PVZ `00799787`

## `0043A900` CutScene::StartLevelIntro  (Lawn/CutScene.cpp)
- `0043AFE6` (+0x6e6) jmp->PVZ `007E12F8`

## `0043B6F0` CutScene::AddFlowerPots  (Lawn/CutScene.cpp)
- `0043B749` (+0x59) jmp->PVZ `00798525`

## `00453B20` LawnApp::HasSeedType  (LawnApp.cpp)
- `00453BFF` (+0xdf) jmp->PVZ `00797A18`

## `004586E0` LawnMower::Update  (Lawn/LawnMower.cpp)
- `00458832` (+0x152) jmp->PVZ `007A1A4B`

## `0045B770` Music::StartGameMusic  (Lawn/System/Music.cpp)
- `0045B7A9` (+0x39) jmp->PVZ `007A19ED`

## `0045DB60` Plant::PlantInitialize  (Lawn/Plant.cpp)
- `0045DC52` (+0xf2) jmp->PVZ `007E2172`
- `0045DCA8` (+0x148) jmp->PVZ `00796000`
- `0045E204` (+0x6a4) jmp->PVZ `007A147C`

## `0045EB10` Plant::GetDamageRangeFlags  (Lawn/Plant.cpp)
- `0045EB13` (+0x3) jmp->PVZ `0079E9A0`
- `0045EB44` (+0x34) jmp->PVZ `0079E900`

## `0045F8A0` Plant::UpdateShooter  (Lawn/Plant.cpp)
- `0045F939` (+0x99) jmp->PVZ `007994B1`

## `00460060` Plant::UpdateTanglekelp  (Lawn/Plant.cpp)
- `004600E7` (+0x87) jmp->PVZ `00797FB2`

## `00460610` Plant::UpdateTorchwood  (Lawn/Plant.cpp)
- `0046065C` (+0x4c) jmp->PVZ `007983DB`
- `00460663` (+0x53) jmp->PVZ `007984C5`
- `004606BE` (+0xae) jmp->PVZ `00798132`

## `00461D90` Plant::UpdateMagnetShroom  (Lawn/Plant.cpp)
- `004620C3` (+0x333) jmp->PVZ `007E04F1`

## `00462B80` Plant::Squish  (Lawn/Plant.cpp)
- `00462BDE` (+0x5e) jmp->PVZ `00797AAE`

## `00463150` Plant::UpdateAbilities  (Lawn/Plant.cpp)
- `0046323E` (+0xee) jmp->PVZ `00796250`
- `00463248` (+0xf8) jmp->PVZ `0079884F`
- `004633A1` (+0x251) jmp->PVZ `00794B4F`

## `00463E40` Plant::Update  (Lawn/Plant.cpp)
- `00463E41` (+0x1) jmp->PVZ `007E212D`

## `00464820` Plant::UpdateShooting  (Lawn/Plant.cpp)
- `00464A3A` (+0x21a) jmp->PVZ `007995EA`

## `004665B0` Plant::BlowAwayFliers  (Lawn/Plant.cpp)
- `004665FE` (+0x4e) jmp->slack `00651222`

## `004666A0` Plant::DoSpecial  (Lawn/Plant.cpp)
- `004666A0` (+0x0) jmp->PVZ `007D05AB`

## `00466E00` Plant::Fire  (Lawn/Plant.cpp)
- `004672A5` (+0x4a5) jmp->slack `00651B10`
- `004672B5` (+0x4b5) jmp->PVZ `007A1986`
- `004672F1` (+0x4f1) jmp->PVZ `0079E975`

## `004675C0` Plant::FindTargetZombie  (Lawn/Plant.cpp)
- `00467614` (+0x54) jmp->PVZ `007E194A`
- `00467685` (+0xc5) jmp->PVZ `0079969D`

## `004679B0` Plant::Die  (Lawn/Plant.cpp)
- `004679FE` (+0x4e) jmp->PVZ `007E20BF`

## `0046CE80` Projectile::CheckForCollision  (Lawn/Projectile.cpp)
- `0046CFC5` (+0x145) jmp->PVZ `00795E00`
- `0046CFEB` (+0x16b) jmp->PVZ `00797A78`

## `0046EB20` Projectile::Die  (Lawn/Projectile.cpp)
- `0046EB2B` (+0xb) jmp->slack `006512D1`

## `0046ECB0` Projectile::ConvertToFireball  (Lawn/Projectile.cpp)
- `0046ECB8` (+0x8) jmp->PVZ `0079843F`
- `0046ED3D` (+0x8d) jmp->PVZ `0079824A`

## `00483270` ImitaterDialog::MouseDown  (Lawn/Widget/ImitaterDialog.cpp)
- `00484A5A` (+0x17ea) jmp->PVZ `007E2371`

## `00486BB7` sub_00486BB7  (?)
- `00486BB7` (+0x0) jmp->PVZ `007E235C`

## `004876F0` DrawSeedPacket  (Lawn/SeedPacket.cpp)
- `0048778B` (+0x9b) jmp->PVZ `007A179A`

## `00522580` Zombie::ZombieInitialize  (Lawn/Zombie.cpp)
- `00522775` (+0x1f5) jmp->PVZ `007D0150`
- `005227B5` (+0x235) jmp->PVZ `007D04FA`
- `00522805` (+0x285) jmp->PVZ `0079DB17`
- `0052289B` (+0x31b) jmp->PVZ `007D9000`
- `00522B69` (+0x5e9) jmp->PVZ `007D074C`
- `00522DC4` (+0x844) jmp->PVZ `007A019E`
- `00523541` (+0xfc1) jmp->PVZ `007AB11D`
- `00523622` (+0x10a2) jmp->PVZ `007E132B`
- `00523971` (+0x13f1) jmp->slack `00651655`
- `00523ABF` (+0x153f) jmp->slack `006518E1`
- `00523BAF` (+0x162f) jmp->slack `00651900`
- `00523BB9` (+0x1639) jmp->slack `0065192A`
- `00523E26` (+0x18a6) jmp->PVZ `0079E415`
- `00523FD6` (+0x1a56) jmp->PVZ `0079E557`

## `00524A70` Zombie::PickRandomSpeed  (Lawn/Zombie.cpp)
- `00524C27` (+0x1b7) jmp->slack `00651528`
- `00524C34` (+0x1c4) jmp->slack `00651503`
- `00524C50` (+0x1e0) jmp->slack `006518C6`

## `00525DC0` Zombie::UpdateZombiePolevaulter  (Lawn/Zombie.cpp)
- `00525FA4` (+0x1e4) jmp->PVZ `007A1459`

## `005261E0` Zombie::UpdateZombieDolphinRider  (Lawn/Zombie.cpp)
- `005266A1` (+0x4c1) jmp->PVZ `00797F47`

## `00526D10` Zombie::UpdateZombieGargantuar  (Lawn/Zombie.cpp)
- `00526ECF` (+0x1bf) jmp->PVZ `007A02FE`
- `00527005` (+0x2f5) jmp->PVZ `007A125E`
- `005271AF` (+0x49f) jmp->PVZ `007A0131`

## `005273D0` Zombie::UpdateZombiePeaHead  (Lawn/Zombie.cpp)
- `00527567` (+0x197) jmp->PVZ `00799111`

## `00527750` Zombie::UpdateZombieGatlingHead  (Lawn/Zombie.cpp)
- `0052783D` (+0xed) jmp->PVZ `00795E3E`
- `00527988` (+0x238) jmp->PVZ `00795E18`

## `0052AA40` Zombie::UpdateZombieWalking  (Lawn/Zombie.cpp)
- `0052AB2A` (+0xea) jmp->PVZ `007A010C`
- `0052AB37` (+0xf7) jmp->PVZ `007AB000`

## `0052AD30` Zombie::UpdateZombiePosition  (Lawn/Zombie.cpp)
- `0052AD6A` (+0x3a) jmp->PVZ `00797E56`

## `0052AE60` Zombie::Update  (Lawn/Zombie.cpp)
- `0052AE6B` (+0xb) jmp->PVZ `007966E0`
- `0052AF17` (+0xb7) jmp->PVZ `0079E270`
- `0052AF29` (+0xc9) jmp->PVZ `00796320`

## `0052B110` Zombie::UpdateActions  (Lawn/Zombie.cpp)
- `0052B1B4` (+0xa4) jmp->PVZ `0079E6DD`
- `0052B1CD` (+0xbd) jmp->slack `006511C3`
- `0052B1F9` (+0xe9) jmp->PVZ `007E03A8`
- `0052B238` (+0x128) jmp->PVZ `007A12BD`
- `0052B245` (+0x135) jmp->PVZ `0079662E`
- `0052B25F` (+0x14f) jmp->PVZ `007E208F`

## `0052B340` Zombie::UpdatePlaying  (Lawn/Zombie.cpp)
- `0052B41F` (+0xdf) jmp->PVZ `007A16BA`
- `0052B464` (+0x124) jmp->PVZ `007A1699`

## `0052EFF0` Zombie::ApplyAnimRate  (Lawn/Zombie.cpp)
- `0052F01F` (+0x2f) jmp->PVZ `0079DAE5`

## `0052F050` Zombie::UpdateAnimSpeed  (Lawn/Zombie.cpp)
- `0052F100` (+0xb0) jmp->PVZ `007961F0`

## `0052F870` Zombie::CheckForPool  (Lawn/Zombie.cpp)
- `0052F889` (+0x19) jmp->slack `006510CD`

## `0052FB40` Zombie::EatPlant  (Lawn/Zombie.cpp)
- `0052FCF0` (+0x1b0) jmp->slack `00651478`

## `00530950` Zombie::ApplyChill  (Lawn/Zombie.cpp)
- `005309DE` (+0x8e) jmp->slack `00651275`

## `00532B40` Zombie::RemoveColdEffects  (Lawn/Zombie.cpp)
- `00532B51` (+0x11) jmp->PVZ `00798381`

## `00533240` Zombie::PlayDeathAnim  (Lawn/Zombie.cpp)
- `00533377` (+0x137) jmp->PVZ `007D0702`

## `00534C70` Zombie::BossSpawnAttack  (Lawn/Zombie.cpp)
- `00534CE7` (+0x77) jmp->slack `00651A9C`

## `00534DC0` Zombie::BossSpawnContact  (Lawn/Zombie.cpp)
- `00534E10` (+0x50) jmp->PVZ `007D07F1`

## `005350C0` Zombie::BossBungeeAttack  (Lawn/Zombie.cpp)
- `00535101` (+0x41) jmp->slack `00651AC9`

## `00536080` Zombie::UpdateBoss  (Lawn/Zombie.cpp)
- `005362D9` (+0x259) jmp->slack `00651ABA`

## `00536EA0` Zombie::SetupWaterTrack  (Lawn/Zombie.cpp)
- `0053801A` (+0x117a) jmp->PVZ `00794100`

## `00551EC6` sub_00551EC6  (?)
- `00551EC6` (+0x0) jmp->PVZ `0079400A`

## `0065121D` sub_0065121D  (?)
- `0065121D` (+0x0) jmp->0041AF25 `0041AF25`

## `00651254` sub_00651254  (?)
- `00651254` (+0x0) call->005317C0 `005317C0`

## `00651263` sub_00651263  (?)
- `00651263` (+0x0) call->00453630 `00453630`

## `00651295` sub_00651295  (?)
- `00651295` (+0x0) jmp->005309E4 `005309E4`

## `0065130E` sub_0065130E  (?)
- `0065130E` (+0x0) call->00524370 `00524370`

## `006513A1` sub_006513A1  (?)
- `006513A1` (+0x0) call->004055D0 `004055D0`

## `0065140B` sub_0065140B  (?)
- `0065140B` (+0x0) call->00524370 `00524370`

## `0065144B` sub_0065144B  (?)
- `0065144B` (+0x0) call->005331C0 `005331C0`

## `006514DB` sub_006514DB  (?)
- `006514DB` (+0x0) call->005331C0 `005331C0`

## `006515BD` sub_006515BD  (?)
- `006515BD` (+0x0) call->005331C0 `005331C0`

## `0065160E` sub_0065160E  (?)
- `0065160E` (+0x0) call->005AF400 `005AF400`

## `0065165B` sub_0065165B  (?)
- `0065165B` (+0x0) call->00524370 `00524370`

## `006516D5` sub_006516D5  (?)
- `006516D5` (+0x0) call->00453C30 `00453C30`

## `00651713` sub_00651713  (?)
- `00651713` (+0x0) call->004055D0 `004055D0`

## `0065176F` sub_0065176F  (?)
- `0065176F` (+0x0) call->005AF400 `005AF400`

## `0065186B` sub_0065186B  (?)
- `0065186B` (+0x0) call->004055D0 `004055D0`

## `00651A41` sub_00651A41  (?)
- `00651A41` (+0x0) call->004055D0 `004055D0`

## `00651AA6` sub_00651AA6  (?)
- `00651AA6` (+0x0) jmp->00534CED `00534CED`

## `00651AB5` sub_00651AB5  (?)
- `00651AB5` (+0x0) jmp->005361D4 `005361D4`

## `00651AC4` sub_00651AC4  (?)
- `00651AC4` (+0x0) jmp->005362DF `005362DF`

## `00651AD3` sub_00651AD3  (?)
- `00651AD3` (+0x0) jmp->00535107 `00535107`

## `00651B20` sub_00651B20  (?)
- `00651B20` (+0x0) call->005AF400 `005AF400`

## `00651BFC` sub_00651BFC  (?)
- `00651BFC` (+0x0) jmp->PVZ `007995A9`

## `00651CCA` sub_00651CCA  (?)
- `00651CCA` (+0x0) jmp->PVZ `00799640`

## `00651DA7` sub_00651DA7  (?)
- `00651DA7` (+0x0) call->005317C0 `005317C0`

## `00651DC8` sub_00651DC8  (?)
- `00651DC8` (+0x0) jmp->0045EDF3 `0045EDF3`

## `00651DD2` sub_00651DD2  (?)
- `00651DD2` (+0x0) jmp->0045EDF3 `0045EDF3`

## `00651E51` sub_00651E51  (?)
- `00651E51` (+0x0) jmp->PVZ `007E1A1E`

## `00651E85` sub_00651E85  (?)
- `00651E85` (+0x0) call->005317C0 `005317C0`

## `00651EB9` sub_00651EB9  (?)
- `00651EB9` (+0x0) jmp->00425BF4 `00425BF4`

## `00651FC1` sub_00651FC1  (?)
- `00651FC1` (+0x0) jmp->004258C1 `004258C1`

