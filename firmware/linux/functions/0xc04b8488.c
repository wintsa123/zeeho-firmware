// 功能：将调用转交给 mounts_open_common。
// 名称：mountstats_open
// 地址：0xc04b8488
// 组件：Linux
// 反编译器：Ghidra 12.2

void mountstats_open(undefined4 param_1,undefined4 param_2)

{
  mounts_open_common(param_1,param_2,0xc04b85ad);
  return;
}
