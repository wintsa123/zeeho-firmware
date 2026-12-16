// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10ba6、FUN_ram_02d1b5be，操作全局量 LAB_ram_02de2a18、LAB_ram_02de29f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de288a
// 地址：0x2de288a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de288a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  int extraout_a1;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int unaff_gp;
  ushort local_36;
  byte local_34 [4];

  iVar11 = *(int *)(param_1 + 0x144);
  local_34[0] = 0;
  local_34[1] = 1;
  local_34[2] = 2;
  local_34[3] = 4;
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  iVar1 = FUN_ram_02d1b476(iVar11 + 0x20);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  cVar9 = '-';
  do {
    uVar12 = param_5 & 0x1f;
    pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
    (*pcVar4)(param_3,pcVar4,param_5 - uVar12,param_6 - (uint)(param_5 < param_5 - uVar12),0);
    if ((extraout_a1 < 0) ||
       (iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                          (param_3,iVar1,uVar12 + iVar11,
                           (code *)**(undefined4 **)(unaff_gp + -0x1def4)), iVar2 < 1)) {
      uVar10 = 0xca;
      goto LAB_ram_02de2a18;
    }
    pcVar13 = (char *)(iVar1 + uVar12);
    iVar2 = 1;
    if (*pcVar13 == -0x7e) {
      iVar2 = 3;
    }
    bVar3 = pcVar13[iVar2];
    iVar5 = (uint)local_34[bVar3 >> 1 & 3] + (uint)local_34[bVar3 >> 3 & 3] + iVar2 +
            (uint)local_34[bVar3 >> 5 & 3];
    iVar2 = iVar5 + 8;
    if ((bVar3 & 1) == 0) {
      bVar3 = pcVar13[iVar2] & 0x7f;
      if (*(byte *)(param_1 + 0xaf0) == bVar3) goto LAB_ram_02de29f8;
      if (*(char *)(param_1 + 0xaf2) == '\0') {
        *(byte *)(param_1 + 0xaf0) = bVar3;
        *(undefined1 *)(param_1 + 0xaf2) = 1;
        goto LAB_ram_02de29f8;
      }
      *(byte *)(param_1 + 0xaf1) = bVar3;
      *(char *)(param_1 + 0xaf2) = *(char *)(param_1 + 0xaf2) + '\x01';
LAB_ram_02de2a16:
      uVar10 = 0;
      goto LAB_ram_02de2a18;
    }
    uVar12 = iVar5 + 9;
    bVar3 = local_34[(byte)pcVar13[iVar2] >> 6];
    for (bVar6 = pcVar13[iVar2] & 0x3f; bVar6 != 0; bVar6 = bVar6 - 1) {
      uVar8 = uVar12 + 7 + (uint)(byte)pcVar13[uVar12 + 6 & 0xffff] & 0xffff;
      bVar7 = pcVar13[uVar12] & 0x7f;
      FUN_ram_02d10ba6(&local_36,pcVar13 + uVar8,(uint)bVar3);
      uVar12 = uVar8 + (uint)local_36 + (uint)bVar3 & 0xffff;
      if (*(byte *)(param_1 + 0xaf0) != bVar7) {
        if (*(char *)(param_1 + 0xaf2) != '\0') {
          *(byte *)(param_1 + 0xaf1) = bVar7;
          *(char *)(param_1 + 0xaf2) = *(char *)(param_1 + 0xaf2) + '\x01';
          break;
        }
        *(byte *)(param_1 + 0xaf0) = bVar7;
        *(undefined1 *)(param_1 + 0xaf2) = 1;
      }
    }
LAB_ram_02de29f8:
    if (*(char *)(param_1 + 0xaf2) == '\x02') goto LAB_ram_02de2a16;
    cVar9 = cVar9 + -1;
    uVar12 = *(int *)(param_1 + 0x144) + param_5;
    param_6 = param_6 + (uint)(uVar12 < param_5);
    param_5 = uVar12;
  } while (cVar9 != '\0');
  uVar10 = 0;
LAB_ram_02de2a18:
  FUN_ram_02d1b5be(iVar1);
  if (1 < *(uint *)(param_1 + 0x60)) {
    for (uVar12 = 0; uVar12 <= *(uint *)(param_1 + 0x60) - 1; uVar12 = uVar12 + 1 & 0xff) {
      uVar8 = *(uint *)(param_1 + uVar12 * 0x18 + 0x3a8);
      if ((uVar8 == *(byte *)(param_1 + 0xaf1)) || (uVar8 == *(byte *)(param_1 + 0xaf0))) {
        *(uint *)(param_1 + 0x6c) = uVar12;
        break;
      }
    }
  }
  if (1 < *(uint *)(param_1 + 0x5c)) {
    for (uVar12 = 0; uVar12 <= *(uint *)(param_1 + 0x5c) - 1; uVar12 = uVar12 + 1 & 0xff) {
      uVar8 = *(uint *)(param_1 + uVar12 * 0x18 + 0x160);
      if ((uVar8 == *(byte *)(param_1 + 0xaf1)) || (uVar8 == *(byte *)(param_1 + 0xaf0))) {
        *(uint *)(param_1 + 0x68) = uVar12;
        return uVar10;
      }
    }
  }
  return uVar10;
}
