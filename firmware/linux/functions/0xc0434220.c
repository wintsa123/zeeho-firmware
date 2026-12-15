// 功能：遍历 wake_q 链表逐个 try_to_wake_up 唤醒任务，并原子递减 task_struct 引用计数，归零时 __put_task_struct 释放；链表头为 1 表示结束。
// 名称：wake_up_q
// 地址：0xc0434220
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_q(undefined4 *param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;

  puVar4 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar4 == (undefined4 *)0x1) {
      return;
    }
    puVar3 = puVar4 + -0xe1;
    if (puVar3 == (undefined4 *)0x0) break;
    puVar7 = (undefined4 *)*puVar4;
    *puVar4 = 0;
    try_to_wake_up(puVar3,3,0);
    piVar6 = puVar4 + -0xdf;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar5 + -1;
    puVar4 = puVar7;
    if (iVar5 + -1 == 0) {
      __put_task_struct(puVar3);
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0434284);
  (*pcVar1)();
}
