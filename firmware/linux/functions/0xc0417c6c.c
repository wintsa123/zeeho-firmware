// 功能：将调用转交给 __kmalloc。
// 名称：hw_malloc
// 地址：0xc0417c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hw_malloc(undefined4 param_1)

{
  __kmalloc(param_1,0x24000c0);
  return;
}
