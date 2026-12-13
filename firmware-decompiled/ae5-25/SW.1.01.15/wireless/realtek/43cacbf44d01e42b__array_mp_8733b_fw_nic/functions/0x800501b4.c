// 功能：功能未能确认；可见将 0xff 写入 DAT_80207b04 的操作。
// 名称：FUN_800501b4
// 地址：0x800501b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800501b4(void)

{
  DAT_80207b04 = 0xff;
  DAT_80207b05 = 0xff;
  DAT_80207b06 = 0xff;
  return;
}
