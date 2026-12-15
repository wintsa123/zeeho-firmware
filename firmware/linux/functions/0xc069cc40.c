// 功能：向 netlink 写入 IPv6 地址缓存生存期属性：把 preferred/valid 从秒换算为厘秒并 nla_put 16 字节。
// 名称：put_cacheinfo
// 地址：0xc069cc40
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_cacheinfo(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_1c = param_5;
  uStack_18 = (param_2 * 100 + 3000000U) / 100;
  uStack_14 = (param_3 * 100 + 3000000U) / 100;
  uStack_20 = param_4;
  nla_put(param_1,6,0x10,&uStack_20);
  return;
}
