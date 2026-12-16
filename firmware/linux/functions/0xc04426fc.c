// 功能：注销 handler_proc。
// 名称：unregister_handler_proc
// 地址：0xc04426fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_handler_proc(undefined4 param_1,int param_2)

{
  proc_remove(*(undefined4 *)(param_2 + 0x30));
  return;
}
