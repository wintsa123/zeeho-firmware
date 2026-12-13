// 功能：功能未能确认；可见将 param_1 写入 *DAT_80201820 的操作。
// 名称：FUN_8004d73c
// 地址：0x8004d73c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d73c(char param_1)

{
  param_1 = param_1 + DAT_802070cc;
  *DAT_80201820 = param_1;
  *DAT_80201824 = param_1;
  return;
}
