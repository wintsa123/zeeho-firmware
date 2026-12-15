// 功能：返回表达式 _DAT_c0842b6c + _DAT_c0842b70 的值。
// 名称：memblock_end_of_DRAM
// 地址：0xc0485f30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int memblock_end_of_DRAM(void)

{
  return _DAT_c0842b6c + _DAT_c0842b70;
}
