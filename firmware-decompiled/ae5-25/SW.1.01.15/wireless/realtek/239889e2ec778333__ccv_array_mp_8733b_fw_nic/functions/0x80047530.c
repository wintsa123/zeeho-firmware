// 功能：功能未能确认。
// 名称：FUN_80047530
// 地址：0x80047530
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047530(uint param_1)

{
  *(uint *)(_DAT_802046dc + 0x3c) = *(uint *)(_DAT_802046dc + 0x3c) | param_1;
  *(int *)(_DAT_802046dc + 0x40) = *(int *)(_DAT_802046dc + 0x40) + 1;
  *(undefined1 *)(_DAT_802046dc + 2) = 0;
  return;
}
