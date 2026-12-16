// 功能：唤醒被该锁阻塞的所有等待锁：遍历 fl->fl_blocked_requests（+0x14）链表，逐个把等待锁从链表中摘除并清其阻塞标志（-5）；若等待锁的 fl_lmops 提供 lm_notify 回调（+0x10）则调用通知，否则调用 __wake_up 唤醒其等待队列
// 名称：locks_wake_up_blocks
// 地址：0xc04be934
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_wake_up_blocks(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_1 + 0x14;
  if (iVar5 != *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(param_1 + 0x14);
    while (iVar5 != iVar1) {
      while( true ) {
        piVar2 = *(int **)(param_1 + 0x14);
        piVar4 = (int *)piVar2[-1];
        if (piVar4 != (int *)0x0) {
          iVar1 = piVar2[-2];
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 4) = piVar4;
          }
          piVar2[-2] = 0;
          piVar2[-1] = 0;
        }
        iVar1 = *piVar2;
        piVar4 = (int *)piVar2[1];
        *(int **)(iVar1 + 4) = piVar4;
        *piVar4 = iVar1;
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        piVar2[-5] = 0;
        if ((piVar2[0x13] != 0) && (pcVar3 = *(code **)(piVar2[0x13] + 0x10), pcVar3 != (code *)0x0)
           ) break;
        __wake_up(piVar2 + 8);
        if (iVar5 == *(int *)(param_1 + 0x14)) {
          return;
        }
      }
      (*pcVar3)(piVar2 + -5,3,1,0);
      iVar1 = *(int *)(param_1 + 0x14);
    }
  }
  return;
}
