// 功能：m_stop：maps 序列遍历停止清理；位置有效时释放 m_start 持有的 mmap_sem 读锁并 mmput，再递减已获取的 task_struct 引用计数，归零时 __put_task_struct 并清空指针。
// 名称：m_stop
// 地址：0xc04c28dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_stop(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x48);
  if ((param_2 != 0) && (param_2 < 0xfffff001)) {
    iVar4 = *(int *)(iVar3 + 8);
    up_read(iVar4 + 0x38);
    mmput(iVar4);
  }
  if (*(int *)(iVar3 + 4) != 0) {
    piVar2 = (int *)(*(int *)(iVar3 + 4) + 8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct();
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
  }
  return;
}
