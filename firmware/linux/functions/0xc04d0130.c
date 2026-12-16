// 功能：把 config_item 加入父 fragment 的哈希桶：config_item_get 增加引用，插入双向哈希链表。
// 名称：link_obj
// 地址：0xc04d0130
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0138) */
/* WARNING: Removing unreachable block (ram,0xc04d0148) */

void link_obj(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  *(int *)(param_2 + 0x24) = param_1;
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = config_item_get();
  }
  *(int *)(param_2 + 0x28) = iVar1;
  piVar2 = *(int **)(iVar1 + 0x38);
  *(int *)(iVar1 + 0x38) = param_2 + 0x1c;
  *(int *)(param_2 + 0x1c) = iVar1 + 0x34;
  *(int **)(param_2 + 0x20) = piVar2;
  *piVar2 = param_2 + 0x1c;
  config_item_get(param_2);
  return;
}
