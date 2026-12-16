// 功能：从通知队列移除第一个事件：把链表头后的首个元素摘下并恢复哨兵自链接，事件计数减一，不负责释放事件内存
// 名称：fsnotify_remove_first_event
// 地址：0xc04b8d24
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_remove_first_event(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *piVar1 = (int)piVar1;
  piVar1[1] = (int)piVar1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  return;
}
