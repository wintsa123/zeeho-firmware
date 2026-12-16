// 功能：初始化 gov_attr_set：建立属性链表头与更新互斥锁，把首个属性节点加入链表并初始化引用计数。
// 名称：gov_attr_set_init
// 地址：0xc05f3b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void gov_attr_set_init(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x24;
  *(int *)(param_1 + 0x24) = iVar2;
  *(int *)(param_1 + 0x28) = iVar2;
  __mutex_init(param_1 + 0x2c,"&attr_set->update_lock",&DAT_c084afc0);
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = iVar2;
  *(int **)(param_1 + 0x24) = param_2;
  return;
}
