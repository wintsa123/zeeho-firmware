// 功能：拷贝应用自定义统计（TCA_STATS_APP）：kmemdup 用户数据后用 nla_put_64bit 写入名为 app 的属性，保存到兼容区，失败 kfree 并返回 -1。
// 名称：gnet_stats_copy_app
// 地址：0xc06219e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gnet_stats_copy_app(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1[4] != 0) {
    iVar1 = kmemdup(param_2,param_3,0x2080020);
    param_1[6] = iVar1;
    if (iVar1 == 0) {
      if (*param_1 != 0) {
        __local_bh_enable_ip(0xc0621a46,0x200);
      }
      param_1[7] = 0;
      return 0xffffffff;
    }
    param_1[7] = param_3;
  }
  if ((param_1[2] == 0) || (iVar1 = nla_put_64bit(param_1[1],4,param_3,param_2,6), iVar1 == 0)) {
    return 0;
  }
  if (*param_1 != 0) {
    __local_bh_enable_ip(0xc0621a10,0x200);
  }
  kfree(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  return 0xffffffff;
}
