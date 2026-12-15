// 功能：将调用转交给 memunmap。
// 名称：devm_memremap_release
// 地址：0xc04608bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_memremap_release(undefined4 param_1,undefined4 *param_2)

{
  memunmap(*param_2);
  return;
}
