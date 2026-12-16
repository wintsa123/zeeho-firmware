// 功能：撤销 larval 算法：在写锁下从全局算法链表摘除、把链表项标记为 poison，complete_all 唤醒等待者，原子递减引用计数并在归零时调用其 destroy 回调。
// 名称：crypto_larval_kill
// 地址：0xc05050fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_larval_kill(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  down_write(&DAT_c081ad88);
  piVar3 = (int *)param_1[1];
  iVar2 = *param_1;
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  up_write(&DAT_c081ad88);
  complete_all(param_1 + 0x41);
  piVar3 = param_1 + 9;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && ((code *)param_1[0x36] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc0505150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[0x36])(param_1);
    return;
  }
  return;
}
