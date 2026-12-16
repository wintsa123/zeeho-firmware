// 功能：退出 rcu_sync 临界区：递减读者计数，清零时切换到 GP_PASSIVE 并唤醒等待者
// 名称：rcu_sync_exit
// 地址：0xc0442bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_exit(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 1;
      (**(code **)(&DAT_c06d08e8 + *(int *)(param_1 + 0x1c) * 0xc))(param_1 + 0x14,0xc0442a8d);
      enableIRQinterrupts();
      return;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 2;
    }
  }
  enableIRQinterrupts();
  return;
}
