// 功能：将调用转交给 __divsi3，不传入参数。
// 名称：__aeabi_idivmod
// 地址：0xc052d82c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __aeabi_idivmod(void)

{
  __divsi3();
  return;
}
