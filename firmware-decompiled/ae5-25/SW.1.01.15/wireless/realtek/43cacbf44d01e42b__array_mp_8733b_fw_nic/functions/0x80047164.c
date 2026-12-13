// 功能：功能未能确认；可见将 0 写入 _DAT_8020484c 的操作。
// 名称：FUN_80047164
// 地址：0x80047164
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047164(void)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(_DAT_802046c4 + 0x12) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x14) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x16) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x34) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x30) = 0;
  iVar1 = 0;
  _DAT_8020484c = 0;
  _DAT_80204854 = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x36) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x32) = 0;
  _DAT_80204858 = 0;
  _DAT_80204850 = 0;
  iVar2 = _DAT_802046c4;
  do {
    *(undefined4 *)(iVar1 + -0x7fdfb80c) = 0;
    *(undefined4 *)(iVar1 + -0x7fdfb7e4) = 0;
    iVar1 = iVar1 + 4;
    *(undefined2 *)(iVar2 + 0x18) = 0;
    iVar2 = iVar2 + 2;
  } while (iVar1 != 0x28);
  *(undefined4 *)(_DAT_802046c8 + 0xc) = 0;
  *(undefined4 *)(_DAT_802046c8 + 4) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x14) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x18) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x10) = 0;
  *(undefined4 *)(_DAT_802046c8 + 8) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x1c) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x20) = 0;
  return;
}
