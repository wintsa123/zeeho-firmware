// 功能：功能未能确认；可见将 0xff 写入 DAT_80207b1c 的操作。
// 名称：FUN_800501d4
// 地址：0x800501d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800501d4(void)

{
  DAT_80207b1c = 0xff;
  DAT_80207b1d = 0xff;
  DAT_80207b1e = 0xff;
  return;
}
