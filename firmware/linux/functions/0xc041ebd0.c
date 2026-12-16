// 功能：将调用转交给 _do_fork。
// 名称：kernel_thread
// 地址：0xc041ebd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_thread(undefined4 param_1,undefined4 param_2,uint param_3)

{
  _do_fork(param_3 | 0x800100,param_1,param_2,0,0,0);
  return;
}
