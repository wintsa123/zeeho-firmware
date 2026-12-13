// 功能：功能未能确认；可见将 0 写入 _DAT_80204864 的操作。
// 名称：FUN_80047164
// 地址：0x80047164
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047164(void)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(_DAT_802046dc + 0x12) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x14) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x16) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x34) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x30) = 0;
  iVar1 = 0;
  _DAT_80204864 = 0;
  _DAT_8020486c = 0;
  *(undefined2 *)(_DAT_802046dc + 0x36) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x32) = 0;
  _DAT_80204870 = 0;
  _DAT_80204868 = 0;
  iVar2 = _DAT_802046dc;
  do {
    *(undefined4 *)(iVar1 + -0x7fdfb7f4) = 0;
    *(undefined4 *)(iVar1 + -0x7fdfb7cc) = 0;
    iVar1 = iVar1 + 4;
    *(undefined2 *)(iVar2 + 0x18) = 0;
    iVar2 = iVar2 + 2;
  } while (iVar1 != 0x28);
  *(undefined4 *)(_DAT_802046e0 + 0xc) = 0;
  *(undefined4 *)(_DAT_802046e0 + 4) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x14) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x18) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x10) = 0;
  *(undefined4 *)(_DAT_802046e0 + 8) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x1c) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x20) = 0;
  return;
}
