// 功能：功能未能确认；可见对 _DAT_802051a0 执行掩码为 2 的按位或操作。
// 名称：FUN_8004e200
// 地址：0x8004e200
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e200(void)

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

  if ((_DAT_80206b8c & 2) == 0) {
    uVar5 = *DAT_802014dc & 0xf;
    if ((*DAT_802014dc & 0xf) != 0) {
      _DAT_802051a0 = _DAT_802051a0 | 2;
    }
    uVar3 = (uint)DAT_8020528e;
    while (uVar5 != 0) {
      if (_DAT_8020528e == 0x700) {
LAB_8004e25e:
        *DAT_80201838 = *DAT_80201838 | 0x100;
        _DAT_80206b8c = _DAT_80206b8c | 0x100;
        return;
      }
      uVar11 = (uint)DAT_8020528f;
      if (uVar11 == uVar3 - 1) goto LAB_8004e25e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (DAT_8020485c & 0x1f) & 1U) == 0) {
        *DAT_80201838 = *DAT_80201838 | 2;
        if ((((DAT_8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((DAT_8020485c + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)DAT_8020485c + DAT_80201a70) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)DAT_8020485c + DAT_80201a74) * 4);
        }
        if (((uint)DAT_8020485c * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = DAT_80201a78;
        }
        else {
          iVar4 = DAT_80201a7c;
        }
        _DAT_80206b8c = _DAT_80206b8c | 2;
        DAT_80206b98 = (char)uVar5;
        DAT_80206b99 = DAT_8020485c;
        DAT_80206b9a = bVar7 & bVar2;
        DAT_80206b9b = *(undefined1 *)((DAT_8020485c + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfadae);
      iVar4 = 0;
      do {
        if (((iVar4 + (DAT_8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_8020485c + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201408;
        }
        else {
          iVar9 = DAT_8020140c;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfadb2) =
             *(undefined1 *)(iVar4 + (DAT_8020485c + 0x74) * 4 + iVar9);
        if (((iVar4 + (DAT_8020485c + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_8020485c + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201408;
        }
        else {
          iVar9 = DAT_8020140c;
        }
        iVar10 = iVar4 + (DAT_8020485c + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (DAT_8020485c & 0x1f));
      *DAT_802014dc = (byte)(1 << (DAT_8020485c & 0x1f));
      uVar1 = _DAT_8020528e;
      DAT_8020485c = DAT_8020485c + 1 & 3;
      cVar6 = DAT_8020528f + '\x01';
      _DAT_8020528e = CONCAT11(cVar6,DAT_8020528e);
      if (cVar6 == '\b') {
        _DAT_8020528e = uVar1 & 0xff;
      }
    }
  }
  return;
}
