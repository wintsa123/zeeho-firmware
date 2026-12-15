// 功能：释放 rwsem 锁后的唤醒包装：关中断调用 __rwsem_mark_wake 收集待唤醒任务，随后 wake_up_q 执行唤醒。
// 名称：rwsem_wake
// 地址：0xc043b778
// 组件：Linux
// 反编译器：Ghidra 12.2

int rwsem_wake(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&uStack_18;
  uStack_18 = 1;
  disableIRQinterrupts();
  puVar1 = &uStack_18;
  if ((int *)(param_1 + 4) != *(int **)(param_1 + 4)) {
    __rwsem_mark_wake(param_1,0,&uStack_18);
    puVar1 = (undefined4 *)puStack_14;
  }
  puStack_14 = (undefined1 *)puVar1;
  wake_up_q(&uStack_18);
  return param_1;
}
