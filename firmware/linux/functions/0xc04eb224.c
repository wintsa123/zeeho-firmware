// 功能：将调用转交给 ovl_do_remove。
// 名称：ovl_rmdir
// 地址：0xc04eb224
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_rmdir(undefined4 param_1,undefined4 param_2)

{
  ovl_do_remove(param_2,1);
  return;
}
