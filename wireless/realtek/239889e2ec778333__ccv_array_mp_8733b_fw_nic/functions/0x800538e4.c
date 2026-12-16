// 功能：结合发送统计、误包率及吞吐量估计判断是否接受试探速率。
// 名称：FUN_800538e4
// 地址：0x800538e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800538e4(uint param_1)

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
  uVar5 = FUN_80051b10(param_1);
  uVar6 = FUN_80051b2c(param_1);
  uVar2 = *(ushort *)(iVar4 + -0x7fdf89d4);
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x802024ec);
  }
  if ((*(byte *)(iVar4 + -0x7fdf89dc) & 0x80) == 0) {
    return;
  }
  puVar7 = (ushort *)((param_1 + 0x1590) * 2 + -0x7fdfaec8);
  if (2 < *puVar7) {
    if ((uRam80207240 & 0x1000) != 0) {
      FUN_8005064c(0x8020200c);
    }
    uStack_38 = 0;
    goto LAB_80053c82;
  }
  puVar8 = (ushort *)((param_1 + 0x1580) * 2 + -0x7fdfaec8);
  puVar9 = (ushort *)((param_1 + 0x1570) * 2 + -0x7fdfaec8);
  iVar10 = FUN_80051b88((uint)*puVar8 - (uint)*puVar9);
  puVar11 = (ushort *)((param_1 + 0x15a0) * 2 + -0x7fdfaec8);
  uVar12 = FUN_80051b88((uint)*puVar11 - (uint)*puVar9);
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x802024f8,*puVar9,*puVar8,*puVar7,*puVar11);
  }
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x8020240c,iVar10,uVar12);
  }
  uVar6 = (uVar6 & 0x18) >> 3;
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x80202514,uVar6,uVar5);
  }
  uVar18 = uVar5 & 0x7f;
  if ((uVar5 & 0x80) == 0) {
    uVar13 = (uint)*(ushort *)(uVar18 * 2 + -0x7fdfc238);
  }
  else {
    uVar3 = *(ushort *)(uVar18 * 2 + -0x7fdfc238);
    uVar13 = (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)uVar3 + (uint)(uVar3 >> 7);
  }
  if (*(char *)(iVar4 + -0x7fdf89e5) < '\0') {
    uVar3 = *(ushort *)((*(byte *)(iVar4 + -0x7fdf89e5) & 0x7f) * 2 + -0x7fdfc238);
    uStack_34 = (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)uVar3 + (uint)(uVar3 >> 7);
  }
  else {
    uStack_34 = (uint)*(ushort *)((*(byte *)(iVar4 + -0x7fdf89e5) & 0x7f) * 2 + -0x7fdfc238);
  }
  bVar1 = *(byte *)(iVar4 + -0x7fdf89dd);
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x80202524,*(byte *)(iVar4 + -0x7fdf89e1) >> 4 & 3,uVar6);
  }
  uVar17 = uVar2 & 0xff;
  iVar16 = 100 - uVar17;
  uVar14 = *(byte *)(iVar4 + -0x7fdf89e1) >> 4 & 3;
  uStack_38 = (iVar16 + (-(uint)((bVar1 & 0xf0) == 0x10) & 5)) * uStack_34 << uVar14;
  if (uStack_38 >> 3 < 0x500) {
    if (0x3ff < uStack_38 >> 3) {
      bVar1 = *(byte *)(iVar4 + -0x7fdf89dd);
      uVar15 = 6;
      goto LAB_80053b48;
    }
  }
  else {
    bVar1 = *(byte *)(iVar4 + -0x7fdf89dd);
    uVar15 = 7;
LAB_80053b48:
    uStack_38 = (iVar16 + (uVar15 & -(uint)((bVar1 & 0xf0) == 0x10))) * uStack_34 << uVar14;
  }
  uVar6 = uVar13 * (100 - iVar10) << uVar6;
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x80202530,uVar17,iVar10);
  }
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x80202540,*(undefined1 *)(iVar4 + -0x7fdf89e5),uVar5);
  }
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x80202550,uStack_38 >> 3,uVar6 >> 3);
  }
  if ((uVar6 < uStack_38) || (0x1d < uVar12)) {
    if (((*(byte *)(iVar4 + -0x7fdf89dd) & 0xf0) == 0x10) && (0x1d < uVar12)) {
      if ((uRam80207240 & 0x1000) != 0) {
        FUN_8005064c(0x80202560,uVar5);
      }
      iVar10 = FUN_80051b54(uVar18);
      uStack_2c = (undefined1)uVar5;
      if (iVar10 != 2) {
        *(undefined1 *)(iVar4 + -0x7fdf89c7) = uStack_2c;
        uStack_38 = 0;
        goto LAB_80053c60;
      }
      *(undefined1 *)(iVar4 + -0x7fdf89c6) = uStack_2c;
    }
    uStack_38 = 0;
  }
  else {
    uStack_38 = 1;
    if ((*(byte *)(iVar4 + -0x7fdf89dd) & 0xf0) == 0x10) {
      *(byte *)(iVar4 + -0x7fdf89de) = *(byte *)(iVar4 + -0x7fdf89de) & 0xf0 | 1;
      uStack_38 = 1;
    }
  }
LAB_80053c60:
  if ((uRam80207240 & 0x1000) != 0) {
    FUN_8005064c(0x8020256c,uStack_38);
  }
LAB_80053c82:
  FUN_80053768(param_1,uStack_38);
  return;
}
