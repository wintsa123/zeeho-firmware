// 功能：填充 RTA_CACHEINFO 路由缓存信息：写入 clntref、lastuse、expires（jiffies_to_clock_t 转换）、error、used、id、ts、tsage 等字段，失败时修正 skb 长度。
// 名称：rtnl_put_cacheinfo
// 地址：0xc0632d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_put_cacheinfo(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,
                       undefined4 param_5)

{
  uint uVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_38 = *(undefined4 *)(param_2 + 0x40);
  uVar1 = -*(int *)(param_2 + 0x48) - 30000;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = jiffies_to_clock_t(uVar1 & ~((int)uVar1 >> 0x1f));
  uStack_28 = *(undefined4 *)(param_2 + 0x44);
  uStack_2c = param_5;
  uStack_24 = param_3;
  if (param_4 != 0) {
    uStack_30 = jiffies_to_clock_t((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f));
    if (0x7ffffffe < uStack_30) {
      uStack_30 = 0x7fffffff;
    }
    if ((int)param_4 < 1) {
      uStack_30 = -uStack_30;
    }
  }
  nla_put(param_1,0xc,0x20,&uStack_38);
  return;
}
