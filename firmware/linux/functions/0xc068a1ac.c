// 功能：结束xfrm策略遍历：若游标非空则从walker链表摘除并重置walk状态。
// 名称：xfrm_policy_walk_done
// 地址：0xc068a1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_walk_done(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (param_1 == (int *)*param_1) {
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  __local_bh_enable_ip(0xc068a1b2);
  return;
}
