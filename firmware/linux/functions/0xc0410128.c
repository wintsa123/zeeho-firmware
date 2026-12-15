// 功能：将调用转交给 common_invalid。
// 名称：__irq_invalid
// 地址：0xc0410128
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_invalid(undefined4 param_1)

{
  common_invalid(param_1,3);
  return;
}
