// 功能：将调用转交给 proc_readdir_de。
// 名称：proc_readdir
// 地址：0xc04c72e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_readdir(int param_1,undefined4 param_2)

{
  proc_readdir_de(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x1c),param_1,param_2);
  return;
}
