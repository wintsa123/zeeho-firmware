// 功能：通用 socket 关闭：调用协议 release 与 sk_destroy 回调，标记 SOCK_DEAD、解除 dst 和 xfrm 策略，然后递减引用计数可能释放。
// 名称：sk_common_release
// 地址：0xc0619ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_common_release(_STACK *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  _STACK *p_Var4;
  undefined4 uStack_10;

  iVar2 = param_1[1].num_alloc;
  uStack_10 = param_4;
  if (*(code **)(iVar2 + 0x18) != (code *)0x0) {
    (**(code **)(iVar2 + 0x18))();
    iVar2 = param_1[1].num_alloc;
  }
  (**(code **)(iVar2 + 0x44))(param_1);
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uVar3 = param_1[4].num;
  param_1[4].num_alloc = -1;
  param_1[0x13].sorted = 0;
  param_1[4].num = uVar3 | 1;
  param_1[9].num = 0;
  __local_bh_enable_ip(0xc061a002,0x200);
  if (param_1[9].data != (char **)0x0) {
    xfrm_policy_delete(param_1[9].data,3);
    param_1[9].data = (char **)0x0;
  }
  if (param_1[9].sorted != 0) {
    xfrm_policy_delete(param_1[9].sorted,4);
    param_1[9].sorted = 0;
  }
  p_Var4 = param_1 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar2 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar2;
  if (iVar2 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}
