// 功能：将调用转交给 proc_readfd_common。
// 名称：proc_readfdinfo
// 地址：0xc04c8b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_readfdinfo(undefined4 param_1,undefined4 param_2)

{
  proc_readfd_common(param_1,param_2,0xc04c8955);
  return;
}
