// 功能：执行任务上的 task_work 链表：在关中断下取走链表，循环调用每个节点的回调，处理回调重入与可睡眠路径，最后恢复通知标志。
// 名称：task_work_run
// 地址：0xc042e8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_work_run(void)

{
  bool bVar1;
  int *piVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_18;

  iVar7 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  piVar6 = (int *)(iVar7 + 0x374);
  uStack_18 = in_r3;
  do {
    piVar5 = *(int **)(iVar7 + 0x374);
    while( true ) {
      puVar4 = (undefined1 *)0x0;
      if ((piVar5 == (int *)0x0) && (puVar4 = (undefined1 *)0x0, (*(uint *)(iVar7 + 0xc) & 4) != 0))
      {
        puVar4 = &DAT_c08384cc;
      }
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        piVar2 = (int *)*piVar6;
        bVar3 = false;
        if (piVar2 == piVar5) {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
          bVar3 = true;
          if (bVar1) {
            bVar3 = false;
            *piVar6 = (int)puVar4;
          }
        }
      } while (bVar3);
      if (piVar5 != piVar2) break;
      if (piVar2 == (int *)0x0) {
        return;
      }
      do {
        piVar5 = (int *)*piVar2;
        (*(code *)piVar2[1])();
        _cond_resched();
        piVar2 = piVar5;
      } while (piVar5 != (int *)0x0);
      piVar5 = *(int **)(iVar7 + 0x374);
    }
  } while( true );
}
