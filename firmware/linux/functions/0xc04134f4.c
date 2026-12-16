// 功能：将调用转交给 __arm_ioremap_caller。
// 名称：arch_memremap_wb
// 地址：0xc04134f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_memremap_wb(undefined4 param_1,undefined4 param_2)

{
  __arm_ioremap_caller(param_1,param_2,10);
  return;
}
