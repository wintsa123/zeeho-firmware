// 功能：功能未能确认；可见将 param_1 写入 *DAT_80201828 的操作。
// 名称：FUN_8004d75c
// 地址：0x8004d75c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d75c(char param_1)

{
  param_1 = param_1 + DAT_802070e4;
  *DAT_80201828 = param_1;
  *DAT_8020182c = param_1;
  return;
}
