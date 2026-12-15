// 功能：将调用转交给 free_pages。
// 名称：devm_pages_release
// 地址：0xc0587490
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_pages_release(undefined4 param_1,undefined4 *param_2)

{
  free_pages(*param_2,param_2[1]);
  return;
}
