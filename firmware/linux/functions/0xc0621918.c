// 功能：开始转储统计：按兼容模式选择 TCA_STATS2 嵌套属性或旧式 tc_stats 属性，调用 nla_put_64bit 建立统计属性头，初始化 gnet_dump（skb、锁、CPU 统计指针与计数），失败返回 -1。
// 名称：gnet_stats_start_copy_compat
// 地址：0xc0621918
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gnet_stats_start_copy_compat
          (int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,uint param_7)

{
  int iVar1;
  ushort *puVar2;
  uint auStack_28 [2];

  __memzero(param_6,0x48);
  if (param_2 != 0) {
    param_6[2] = *(int *)(param_1 + 0x9c);
  }
  param_6[1] = param_1;
  param_6[3] = param_3;
  param_6[4] = param_4;
  param_6[5] = param_7;
  if (param_5 != 0) {
    *param_6 = param_5;
    *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  }
  if (param_6[2] != 0) {
    auStack_28[0] = param_7;
    iVar1 = nla_put_64bit(param_6[1],param_2,0);
    if (iVar1 != 0) {
      if (*param_6 != 0) {
        __local_bh_enable_ip(0xc06219a2,0x200);
      }
      kfree(param_6[6]);
      param_6[6] = 0;
      param_6[7] = 0;
      return 0xffffffff;
    }
    puVar2 = (ushort *)param_6[2];
    if (param_7 == puVar2[1]) {
      param_6[2] = (int)puVar2 + (*puVar2 + 3 & 0xfffffffc);
      return 0;
    }
  }
  return 0;
}
