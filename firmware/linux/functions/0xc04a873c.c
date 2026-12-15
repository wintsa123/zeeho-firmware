// 功能：将调用转交给 seq_path。
// 名称：seq_file_path
// 地址：0xc04a873c
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_file_path(undefined4 param_1,int param_2)

{
  seq_path(param_1,param_2 + 8);
  return;
}
