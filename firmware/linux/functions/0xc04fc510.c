// 功能：初始化消息队列 IPC 命名空间：设置消息队列参数上限并调用 ipc_init_ids 初始化 msg_ids 及其 idr。
// 名称：msg_init_ns
// 地址：0xc04fc510
// 组件：Linux
// 反编译器：Ghidra 12.2

void msg_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 0x2000;
  *(undefined4 *)(param_1 + 0xac) = 0x4000;
  *(undefined4 *)(param_1 + 0xb0) = 32000;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  ipc_init_ids(param_1 + 0x34);
  return;
}
