// 功能：从 list_lru 删除对象：定位 node 加锁，若 item 非空则 list_del_init 并递减 nr_items，链表为空时清 active 标记，返回是否删除。
// 名称：list_lru_del
// 地址：0xc0478c88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 list_lru_del(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (param_2 == (int *)*param_2) {
    return 0;
  }
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
  return 1;
}
