// 功能：返回表达式 *(uint *)(param_1 + 8) & 0xfffffffc 的值。
// 名称：FUN_ram_02e07ace
// 地址：0x2e07ace
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e07ace(int param_1)

{
  return *(uint *)(param_1 + 8) & 0xfffffffc;
}
