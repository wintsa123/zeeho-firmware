// 功能：功能未能确认；可见对 _DAT_802051b8 执行掩码为 2 的按位或操作。
// 名称：FUN_8004e220
// 地址：0x8004e220
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e220(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  if ((_DAT_80206ba4 & 2) == 0) {
    uVar5 = *DAT_802014e4 & 0xf;
    if ((*DAT_802014e4 & 0xf) != 0) {
      _DAT_802051b8 = _DAT_802051b8 | 2;
    }
    uVar3 = (uint)DAT_802052a6;
    while (uVar5 != 0) {
      if (_DAT_802052a6 == 0x700) {
LAB_8004e27e:
        *DAT_80201840 = *DAT_80201840 | 0x100;
        _DAT_80206ba4 = _DAT_80206ba4 | 0x100;
        return;
      }
      uVar11 = (uint)DAT_802052a7;
      if (uVar11 == uVar3 - 1) goto LAB_8004e27e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (DAT_80204874 & 0x1f) & 1U) == 0) {
        *DAT_80201840 = *DAT_80201840 | 2;
        if ((((DAT_80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((DAT_80204874 + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)DAT_80204874 + DAT_80201a78) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)DAT_80204874 + DAT_80201a7c) * 4);
        }
        if (((uint)DAT_80204874 * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = DAT_80201a80;
        }
        else {
          iVar4 = DAT_80201a84;
        }
        _DAT_80206ba4 = _DAT_80206ba4 | 2;
        DAT_80206bb0 = (char)uVar5;
        DAT_80206bb1 = DAT_80204874;
        DAT_80206bb2 = bVar7 & bVar2;
        DAT_80206bb3 = *(undefined1 *)((DAT_80204874 + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfad96);
      iVar4 = 0;
      do {
        if (((iVar4 + (DAT_80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_80204874 + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201410;
        }
        else {
          iVar9 = DAT_80201414;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfad9a) =
             *(undefined1 *)(iVar4 + (DAT_80204874 + 0x74) * 4 + iVar9);
        if (((iVar4 + (DAT_80204874 + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_80204874 + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201410;
        }
        else {
          iVar9 = DAT_80201414;
        }
        iVar10 = iVar4 + (DAT_80204874 + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (DAT_80204874 & 0x1f));
      *DAT_802014e4 = (byte)(1 << (DAT_80204874 & 0x1f));
      uVar1 = _DAT_802052a6;
      DAT_80204874 = DAT_80204874 + 1 & 3;
      cVar6 = DAT_802052a7 + '\x01';
      _DAT_802052a6 = CONCAT11(cVar6,DAT_802052a6);
      if (cVar6 == '\b') {
        _DAT_802052a6 = uVar1 & 0xff;
      }
    }
  }
  return;
}
