// 功能：拷贝基础流量统计到 netlink：清零临时统计结构，调用 __gnet_stats_copy_basic 汇总，再用 nla_put_64bit 写入 TCA_STATS_BASIC 属性，失败 kfree 并返回 -1。
// 名称：gnet_stats_copy_basic
// 地址：0xc06218a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gnet_stats_copy_basic(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  __gnet_stats_copy_basic(param_1,&iStack_2c);
  if (param_2[3] != 0) {
    param_2[8] = iStack_2c;
    param_2[9] = iStack_28;
    param_2[10] = iStack_24;
  }
  uVar2 = 0;
  if (param_2[2] != 0) {
    __memzero(&iStack_20,0x10);
    iStack_20 = iStack_2c;
    iStack_1c = iStack_28;
    iStack_18 = iStack_24;
    iVar1 = nla_put_64bit(param_2[1],1,0x10,&iStack_20,6);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (*param_2 != 0) {
        __local_bh_enable_ip(0xc06218f8,0x200);
      }
      kfree(param_2[6]);
      uVar2 = 0xffffffff;
      param_2[6] = 0;
      param_2[7] = 0;
    }
  }
  return uVar2;
}
