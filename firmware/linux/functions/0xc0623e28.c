// 功能：把旧式 net_device_stats 转换为 64 位 rtnl_link_stats64：清零目标结构后逐字段拷贝 rx/tx 的 bytes、packets、errors、dropped、multicast、collisions 等计数。
// 名称：netdev_stats_to_stats64
// 地址：0xc0623e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_stats_to_stats64(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_2 + -4);
  puVar1 = (undefined4 *)(param_1 + -8);
  do {
    puVar2 = puVar2 + 1;
    puVar1[2] = *puVar2;
    puVar1[3] = 0;
    puVar1 = puVar1 + 2;
  } while (puVar2 != (undefined4 *)(param_2 + 0x58));
  __memzero(param_1 + 0xb8,8);
  return;
}
