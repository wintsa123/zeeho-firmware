// 功能：将调用转交给 proc_pident_readdir。
// 名称：proc_tid_base_readdir
// 地址：0xc04c6810
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tid_base_readdir(undefined4 param_1,undefined4 param_2)

{
  proc_pident_readdir(param_1,param_2,&DAT_c06d4bb8,0x20);
  return;
}
