// 功能：将调用转交给 proc_mkdir_data。
// 名称：proc_mkdir
// 地址：0xc04c6fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_mkdir(undefined4 param_1,undefined4 param_2)

{
  proc_mkdir_data(param_1,0,param_2);
  return;
}
