// 功能：将调用转交给 __early_ioremap。
// 名称：early_memremap_ro
// 地址：0xc07e72dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_memremap_ro(undefined4 param_1,undefined4 param_2)

{
  __early_ioremap(param_1,param_2,0x2cf);
  return;
}
