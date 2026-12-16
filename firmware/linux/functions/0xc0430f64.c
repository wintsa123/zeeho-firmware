// 功能：获取任务的凭据引用：读取 task->cred 并在锁/RCU 保护下校验后原子增加 usage 计数，返回 cred 指针。
// 名称：get_task_cred
// 地址：0xc0430f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_cred(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  do {
    piVar2 = *(int **)(param_1 + 0x304);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      get_task_cred_part_0();
    }
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_c0430f8e;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
LAB_c0430f8e:
    if (iVar3 != 0) {
      return;
    }
  } while( true );
}
