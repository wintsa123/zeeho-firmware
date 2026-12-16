// 功能：初始化共享内存 IPC 命名空间：设置 shm 参数上限并调用 ipc_init_ids 初始化 shm_ids。
// 名称：shm_init_ns
// 地址：0xc04fe9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 200) = 0x1000;
  *(undefined4 *)(param_1 + 0xbc) = 0xfeffffff;
  *(undefined4 *)(param_1 + 0xc0) = 0xfeffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  ipc_init_ids(param_1 + 100);
  return;
}
