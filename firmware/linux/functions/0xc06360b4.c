// 功能：发送 rtnetlink 消息：按 group 参数选择 netlink_broadcast（组播）或按 portid 选择 netlink_unicast，返回发送结果；内部对引用计数做原子处理。
// 名称：rtnetlink_send
// 地址：0xc06360b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnetlink_send(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x28) = param_4;
  if (param_5 == 0) {
    netlink_broadcast(uVar3,param_1,param_3,param_4,0x24000c0);
    return 0;
  }
  piVar2 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  netlink_broadcast(uVar3,param_1,param_3,param_4,0x24000c0);
  uVar3 = netlink_unicast(uVar3,param_1,param_3,0x40);
  return uVar3;
}
