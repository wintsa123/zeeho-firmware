// 功能：结合发送统计、误包率及吞吐量估计判断是否接受试探速率。
// 名称：FUN_800538c4
// 地址：0x800538c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800538c4(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_38;
  uint uStack_34;
  undefined1 uStack_2c;

  param_1 = param_1 & 0xff;
  iVar4 = param_1 * 0x30;
  uVar5 = FUN_80051af0(param_1);
  uVar6 = FUN_80051b0c(param_1);
  uVar2 = *(ushort *)(iVar4 + -0x7fdf89ec);
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x802024d0);
  }
  if ((*(byte *)(iVar4 + -0x7fdf89f4) & 0x80) == 0) {
    return;
  }
  puVar7 = (ushort *)((param_1 + 0x1590) * 2 + -0x7fdfaee0);
  if (2 < *puVar7) {
    if ((uRam80207228 & 0x1000) != 0) {
      FUN_8005062c(0x80201ff0);
    }
    uStack_38 = 0;
    goto LAB_80053c62;
  }
  puVar8 = (ushort *)((param_1 + 0x1580) * 2 + -0x7fdfaee0);
  puVar9 = (ushort *)((param_1 + 0x1570) * 2 + -0x7fdfaee0);
  iVar10 = FUN_80051b68((uint)*puVar8 - (uint)*puVar9);
  puVar11 = (ushort *)((param_1 + 0x15a0) * 2 + -0x7fdfaee0);
  uVar12 = FUN_80051b68((uint)*puVar11 - (uint)*puVar9);
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x802024dc,*puVar9,*puVar8,*puVar7,*puVar11);
  }
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x802023f0,iVar10,uVar12);
  }
  uVar6 = (uVar6 & 0x18) >> 3;
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x802024f8,uVar6,uVar5);
  }
  uVar18 = uVar5 & 0x7f;
  if ((uVar5 & 0x80) == 0) {
    uVar13 = (uint)*(ushort *)(uVar18 * 2 + -0x7fdfc254);
  }
  else {
    uVar3 = *(ushort *)(uVar18 * 2 + -0x7fdfc254);
    uVar13 = (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)uVar3 + (uint)(uVar3 >> 7);
  }
  if (*(char *)(iVar4 + -0x7fdf89fd) < '\0') {
    uVar3 = *(ushort *)((*(byte *)(iVar4 + -0x7fdf89fd) & 0x7f) * 2 + -0x7fdfc254);
    uStack_34 = (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)uVar3 + (uint)(uVar3 >> 7);
  }
  else {
    uStack_34 = (uint)*(ushort *)((*(byte *)(iVar4 + -0x7fdf89fd) & 0x7f) * 2 + -0x7fdfc254);
  }
  bVar1 = *(byte *)(iVar4 + -0x7fdf89f5);
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x80202508,*(byte *)(iVar4 + -0x7fdf89f9) >> 4 & 3,uVar6);
  }
  uVar17 = uVar2 & 0xff;
  iVar16 = 100 - uVar17;
  uVar14 = *(byte *)(iVar4 + -0x7fdf89f9) >> 4 & 3;
  uStack_38 = (iVar16 + (-(uint)((bVar1 & 0xf0) == 0x10) & 5)) * uStack_34 << uVar14;
  if (uStack_38 >> 3 < 0x500) {
    if (0x3ff < uStack_38 >> 3) {
      bVar1 = *(byte *)(iVar4 + -0x7fdf89f5);
      uVar15 = 6;
      goto LAB_80053b28;
    }
  }
  else {
    bVar1 = *(byte *)(iVar4 + -0x7fdf89f5);
    uVar15 = 7;
LAB_80053b28:
    uStack_38 = (iVar16 + (uVar15 & -(uint)((bVar1 & 0xf0) == 0x10))) * uStack_34 << uVar14;
  }
  uVar6 = uVar13 * (100 - iVar10) << uVar6;
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x80202514,uVar17,iVar10);
  }
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x80202524,*(undefined1 *)(iVar4 + -0x7fdf89fd),uVar5);
  }
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x80202534,uStack_38 >> 3,uVar6 >> 3);
  }
  if ((uVar6 < uStack_38) || (0x1d < uVar12)) {
    if (((*(byte *)(iVar4 + -0x7fdf89f5) & 0xf0) == 0x10) && (0x1d < uVar12)) {
      if ((uRam80207228 & 0x1000) != 0) {
        FUN_8005062c(0x80202544,uVar5);
      }
      iVar10 = FUN_80051b34(uVar18);
      uStack_2c = (undefined1)uVar5;
      if (iVar10 != 2) {
        *(undefined1 *)(iVar4 + -0x7fdf89df) = uStack_2c;
        uStack_38 = 0;
        goto LAB_80053c40;
      }
      *(undefined1 *)(iVar4 + -0x7fdf89de) = uStack_2c;
    }
    uStack_38 = 0;
  }
  else {
    uStack_38 = 1;
    if ((*(byte *)(iVar4 + -0x7fdf89f5) & 0xf0) == 0x10) {
      *(byte *)(iVar4 + -0x7fdf89f6) = *(byte *)(iVar4 + -0x7fdf89f6) & 0xf0 | 1;
      uStack_38 = 1;
    }
  }
LAB_80053c40:
  if ((uRam80207228 & 0x1000) != 0) {
    FUN_8005062c(0x80202550,uStack_38);
  }
LAB_80053c62:
  FUN_80053748(param_1,uStack_38);
  return;
}
