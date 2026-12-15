// 功能：以太网设备 MTU 修改回调：仅接受 68 到 1500 字节之间的 MTU，合法则写入 netdev->mtu 并返回 0，否则返回 -EINVAL。
// 名称：eth_change_mtu
// 地址：0xc063cf48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_change_mtu(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 0x44U < 0x599) {
    *(int *)(param_1 + 0x150) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
