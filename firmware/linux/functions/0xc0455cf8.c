// 功能：销毁 pin 的记账对象：持锁写入最终记账记录，排队并等待 pin_remove 工作完成，清空 pid 关联后解锁、解除 pin 并递减引用。
// 名称：acct_pin_kill
// 地址：0xc0455cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0455d00) */

void acct_pin_kill(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;

  mutex_lock(param_1 + 0x2c);
  do_acct_process(param_1);
  queue_work_on(1,0,param_1 + 0x48);
  wait_for_completion(param_1 + 0x58);
  piVar3 = (int *)(*(int *)(param_1 + 0x44) + 0x38);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar2 = false;
    if (*piVar3 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar3 = 0;
      }
    }
  } while (bVar2);
  mutex_unlock(param_1 + 0x2c);
  pin_remove(param_1);
  acct_put(param_1);
  return;
}
