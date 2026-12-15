// 功能：将调用转交给 proc_lookupfd_common。
// 名称：proc_lookupfdinfo
// 地址：0xc04c8760
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_lookupfdinfo(undefined4 param_1,undefined4 param_2)

{
  proc_lookupfd_common(param_1,param_2,0xc04c8955);
  return;
}
