// 功能：设置 enum_retry_status。
// 名称：set_enum_retry_status
// 地址：0xc0614d90
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_enum_retry_status(int param_1,int param_2)

{
  *(int *)(param_1 * 4 + -0x3f7b5f54) = param_2;
  printk(&DAT_c0770b0c,"hs_first_start" + param_2 * 0x1e);
  return;
}
