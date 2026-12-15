// 功能：把请求加入队列的派发链表尾部：若是 last_merge 则清空，从哈希移除并递减排序计数，设置请求所属队列、插入双向链表尾部并更新队列 last_sector 边界。
// 名称：elv_dispatch_add_tail
// 地址：0xc0519360
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_dispatch_add_tail(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 8) == param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  piVar1 = (int *)elv_rqhash_del_constprop_0(param_2);
  puVar5 = *(undefined4 **)(param_1 + 4);
  *(int *)(param_1 + 0x294) = *(int *)(param_1 + 0x294) + -1;
  uVar2 = piVar1[0xd];
  uVar3 = piVar1[0xe];
  iVar4 = piVar1[0xf];
  *(int **)(param_1 + 0x90) = piVar1;
  *(int **)(param_1 + 4) = piVar1;
  *(uint *)(param_1 + 0x88) = uVar3 + (uVar2 >> 9);
  *(uint *)(param_1 + 0x8c) = iVar4 + (uint)CARRY4(uVar3,uVar2 >> 9);
  *piVar1 = param_1;
  piVar1[1] = (int)puVar5;
  *puVar5 = piVar1;
  return;
}
