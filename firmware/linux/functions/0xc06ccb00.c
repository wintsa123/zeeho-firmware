// 功能：收集并注销 netns 中的 SIT(IPv4-in-IPv6)隧道设备：遍历 net->dev_base_head，rtnl_link_ops 等于 sit_link_ops(DAT_c08031bc) 的设备用 unregister_netdevice_queue 加入待注销链表；再从 net_generic(net+0x6c0) 取 SIT per-net 隧道哈希表，遍历各优先级哈希桶中残留的隧道节点加入注销队列，供调用者批量注销。
// 名称：sit_destroy_tunnels
// 地址：0xc06ccb00
// 组件：Linux
// 反编译器：Ghidra 12.2

void sit_destroy_tunnels(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  piVar3 = *(int **)(param_1 + 0xa0);
  piVar2 = (int *)*piVar3;
  while ((int *)(param_1 + 0xa0) != piVar3) {
    if ((undefined *)piVar3[0xf8] == &DAT_c08031bc) {
      unregister_netdevice_queue(piVar3 + -0xd,param_2);
    }
    piVar3 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar3 = (int *)(iVar5 + 200);
  do {
    piVar1 = piVar3 + 1;
    piVar2 = (int *)(*piVar3 + -4);
    do {
      piVar2 = piVar2 + 1;
      for (piVar4 = (int *)*piVar2; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      }
    } while ((int *)(*piVar3 + 0x3c) != piVar2);
    piVar3 = piVar1;
  } while (piVar1 != (int *)(iVar5 + 0xd4));
  return;
}
