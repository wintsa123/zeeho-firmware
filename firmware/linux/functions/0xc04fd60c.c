// 功能：初始化信号量 IPC 命名空间：设置 sem 系统参数上限并调用 ipc_init_ids 初始化 sem_ids。
// 名称：sem_init_ns
// 地址：0xc04fd60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sem_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 0x3d090000;
  *(undefined4 *)(param_1 + 0x9c) = 500;
  *(undefined4 *)(param_1 + 0x94) = 32000;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 32000;
  ipc_init_ids(param_1 + 4);
  return;
}
