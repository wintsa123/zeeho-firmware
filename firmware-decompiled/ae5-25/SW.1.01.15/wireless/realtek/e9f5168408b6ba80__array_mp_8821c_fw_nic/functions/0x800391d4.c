// 功能：功能未能确认；函数体调用了 FUN_800392e8。
// 名称：FUN_800391d4
// 地址：0x800391d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800391d4(int param_1,int param_2)

{
  undefined1 in_v0;

  *(undefined1 *)(param_2 + 0x1a) = in_v0;
  *(undefined1 *)(param_2 + 0x1b) = *(undefined1 *)(param_1 + _DAT_8003e5ec);
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + _DAT_8003e5f0);
  FUN_800392e8();
  return;
}
