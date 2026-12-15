// 功能：设置设备默认 ethtool 操作集：若设备当前使用全局 default_ethtool_ops，则把 dev->ethtool_ops 替换为驱动提供的 ops，否则保持原值。
// 名称：netdev_set_default_ethtool_ops
// 地址：0xc0623d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_set_default_ethtool_ops(int param_1,undefined4 param_2)

{
  if (*(undefined **)(param_1 + 0x134) == &DAT_c06f7ed8) {
    *(undefined4 *)(param_1 + 0x134) = param_2;
  }
  return;
}
