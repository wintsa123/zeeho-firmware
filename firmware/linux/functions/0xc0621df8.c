// 功能：检查指定 bstats/rate_est 的估计器是否存在：先校验 rtnl 锁已持有（否则 printk+dump_stack 告警），再在全局估计器树中查找，存在返回 true。
// 名称：gen_estimator_active
// 地址：0xc0621df8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool gen_estimator_active(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/gen_estimator.c",0x14b);
    dump_stack();
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  for (iVar1 = _DAT_c084bea8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    while (param_1 <= *(uint *)(iVar1 + -0x38)) {
      if ((*(uint *)(iVar1 + -0x38) <= param_1) && (param_2 == *(int *)(iVar1 + -0x34))) {
        __local_bh_enable_ip(0xc0621e40,0x200);
        return iVar1 != 0x40;
      }
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 == 0) goto LAB_c0621e40;
    }
  }
LAB_c0621e40:
  __local_bh_enable_ip(0xc0621e40,0x200);
  return false;
}
