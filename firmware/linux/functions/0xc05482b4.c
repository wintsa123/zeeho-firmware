// 功能：从全局 GPIO lookup 链表移除表项：加锁 DAT_c081d2a4 后把 param_1 从其前后节点摘除（prev->next=next；next->prev=prev），解锁并返回；并无其他副作用。
// 名称：gpiod_remove_lookup_table
// 地址：0xc05482b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_remove_lookup_table
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c081d2a4);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(&DAT_c081d2a4,0x200,iVar1,param_4);
  return;
}
