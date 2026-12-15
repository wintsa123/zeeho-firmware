// 功能：返回表达式 (_DAT_f0800018 & 3) >> 1 的值。
// 名称：psu_system_ipc_mode
// 地址：0xc041ad0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_system_ipc_mode(void)

{
  return (_DAT_f0800018 & 3) >> 1;
}
