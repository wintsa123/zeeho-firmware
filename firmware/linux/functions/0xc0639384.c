// 功能：销毁指定 socket（netlink diag 请求路径）：检查调用者 netns CAP_NET_ADMIN，调用 sock->ops->diag_destroy 回调，无回调返回 -EOPNOTSUPP。
// 名称：sock_diag_destroy
// 地址：0xc0639384
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_destroy(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = ns_capable(DAT_c082e2f8,0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0xc4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc06393ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}
