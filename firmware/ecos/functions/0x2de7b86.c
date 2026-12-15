// 功能：返回表达式 *(uint *)(param_1 + 0x240) & 1 的值。
// 名称：FUN_ram_02de7b86
// 地址：0x2de7b86
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de7b86(int param_1)

{
  return *(uint *)(param_1 + 0x240) & 1;
}
