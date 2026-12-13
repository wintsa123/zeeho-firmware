// 功能：功能未能确认；可见对 sem_init、msg_init 的调用。
// 名称：ipc_init
// 地址：0xc07e8c38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipc_init(sem_t *param_1,int param_2,uint param_3)

{
  sem_init(param_1,param_2,param_3);
  msg_init();
  shm_init();
  return 0;
}
