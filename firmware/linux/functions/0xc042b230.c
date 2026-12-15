// 功能：空闲 worker 超时回收：关中断检查 worker 的空闲状态与池计数，超时后调用 destroy_worker 销毁该线程，并重启定时器。
// 名称：idle_worker_timeout
// 地址：0xc042b230
// 组件：Linux
// 反编译器：Ghidra 12.2

void idle_worker_timeout(int param_1)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = (*(uint *)(param_1 + 0xc) & 1) + *(int *)(param_1 + 0x20);
  if (iVar2 < 3) {
    enableIRQinterrupts();
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c) - iVar2;
  do {
    if ((iVar2 + -2) * 4 < iVar1) {
LAB_c042b25c:
      enableIRQinterrupts();
      return;
    }
    if (-30000 - (*(int *)(*(int *)(param_1 + 0x28) + 0x30) + 30000) < 0) {
      mod_timer(param_1 + 0x2c);
      goto LAB_c042b25c;
    }
    destroy_worker();
    iVar2 = (*(uint *)(param_1 + 0xc) & 1) + *(int *)(param_1 + 0x20);
    iVar1 = *(int *)(param_1 + 0x1c) - iVar2;
    if (iVar2 < 3) {
      enableIRQinterrupts();
      return;
    }
  } while( true );
}
