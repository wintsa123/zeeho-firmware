// 功能：返回表达式 *(uint *)((param_1 & 0xff) * 8 + DAT_80201d18) >> 0x1d & 1 的值。
// 名称：FUN_8004c26c
// 地址：0x8004c26c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_8004c26c(uint param_1)

{
  return *(uint *)((param_1 & 0xff) * 8 + DAT_80201d18) >> 0x1d & 1;
}
