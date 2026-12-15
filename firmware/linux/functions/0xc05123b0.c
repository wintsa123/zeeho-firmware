// 功能：将调用转交给 __kmalloc。
// 名称：jent_zalloc
// 地址：0xc05123b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_zalloc(undefined4 param_1)

{
  __kmalloc(param_1,0x24080c0);
  return;
}
