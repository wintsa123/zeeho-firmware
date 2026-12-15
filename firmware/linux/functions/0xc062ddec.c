// 功能：将调用转交给 __dev_mc_add。
// 名称：dev_mc_add_global
// 地址：0xc062ddec
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_add_global(undefined4 param_1,undefined4 param_2)

{
  __dev_mc_add(param_1,param_2,1);
  return;
}
