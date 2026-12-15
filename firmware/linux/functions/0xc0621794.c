// 功能：复制速率估计统计：检查 rate_est 对应估计器是否激活（gen_estimator_active），用 nla_put_64bit 写入 bps/pps 64 位属性，失败 kfree 并返回 -1。
// 名称：gnet_stats_copy_rate_est
// 地址：0xc0621794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gnet_stats_copy_rate_est(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iStack_18;
  int iStack_14;

  if ((param_2 == 0) || (iVar1 = gen_estimator_active(param_2,param_3), iVar1 != 0)) {
    iStack_18 = *param_3;
    iStack_14 = param_3[2];
    if (param_3[1] != 0) {
      iStack_18 = -1;
    }
    if (param_1[3] != 0) {
      param_1[0xd] = iStack_18;
      param_1[0xe] = iStack_14;
    }
    if (param_1[2] != 0) {
      iVar1 = nla_put_64bit(param_1[1],2,8,&iStack_18,6);
      if (iVar1 != 0) {
        if (*param_1 != 0) {
          __local_bh_enable_ip(0xc062182a,0x200);
        }
        kfree(param_1[6]);
        param_1[6] = 0;
        param_1[7] = 0;
        return 0xffffffff;
      }
      if ((param_3[1] != 0 || iStack_18 != *param_3) &&
         (iVar1 = nla_put_64bit(param_1[1],5,0x10,param_3,6), iVar1 != 0)) {
        if (*param_1 != 0) {
          __local_bh_enable_ip(0xc062180a,0x200);
        }
        kfree(param_1[6]);
        param_1[6] = 0;
        param_1[7] = 0;
        return 0xffffffff;
      }
    }
  }
  return 0;
}
