// 功能：将调用转交给 __init_waitqueue_head。
// 名称：sighand_ctor
// 地址：0xc041d2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sighand_ctor(int param_1)

{
  __init_waitqueue_head(param_1 + 0x504,"&sighand->signalfd_wqh",&DAT_c0837b80);
  return;
}
