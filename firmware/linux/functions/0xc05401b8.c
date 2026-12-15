// 功能：向通用分配池添加一段虚拟内存 chunk：用 vzalloc_node 分配 chunk 与位图，换算起始位/位数并预置已用区、更新 avail 与 size，持锁链入链表，失败返回 -ENOMEM。
// 名称：gen_pool_add_virt
// 地址：0xc05401b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gen_pool_add_virt(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)vzalloc_node((((param_4 >> (param_1[2] & 0xffU)) + 0x1f >> 5) + 6) * 4,param_5);
  if (piVar1 == (int *)0x0) {
    return 0xfffffff4;
  }
  piVar1[3] = param_3;
  piVar1[4] = param_2;
  piVar1[2] = param_4;
  piVar1[5] = param_2 + -1 + param_4;
  iVar2 = *param_1;
  *piVar1 = iVar2;
  piVar1[1] = (int)param_1;
  *param_1 = (int)piVar1;
  *(int **)(iVar2 + 4) = piVar1;
  return 0;
}
