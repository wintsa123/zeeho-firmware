// 功能：初始化 rhashtable 遍历器：记录哈希表指针和 salt，把 walker 节点头插到哈希表的 walkers 链表上，供后续 start/next 遍历使用。
// 名称：rhashtable_walk_enter
// 地址：0xc053c8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rhashtable_walk_enter(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  *param_2 = param_1;
  param_2[1] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  iVar1 = *param_1;
  param_2[5] = iVar1;
  iVar2 = *(int *)(iVar1 + 0x14);
  *(undefined4 **)(iVar2 + 4) = param_2 + 3;
  param_2[3] = iVar2;
  param_2[4] = (int *)(iVar1 + 0x14);
  *(undefined4 **)(iVar1 + 0x14) = param_2 + 3;
  return;
}
