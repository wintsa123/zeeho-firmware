// 功能：更新 socket 的组播组成员位：按组号在 socket+0x1e0 位图中置位或清位，重算订阅计数后调用 netlink_update_subscriptions 与 netlink_update_listeners 同步全局状态。
// 名称：netlink_update_socket_mc
// 地址：0xc0645abc
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_update_socket_mc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar2 = param_2 - 1;
  iVar4 = *(int *)(param_1 + 0x1e0);
  uVar5 = param_2 + 0x1e;
  if (-1 < (int)uVar2) {
    uVar5 = uVar2;
  }
  iVar3 = (int)uVar5 >> 5;
  uVar5 = uVar2 & 0x1f;
  iVar1 = (param_3 + *(int *)(param_1 + 0x1d8)) - (*(uint *)(iVar4 + iVar3 * 4) >> uVar5 & 1);
  if (param_3 == 0) {
    if (-1 < (int)-uVar2) {
      uVar5 = -(-uVar2 & 0x1f);
    }
    *(uint *)(iVar4 + iVar3 * 4) = *(uint *)(iVar4 + iVar3 * 4) & ~(1 << (uVar5 & 0xff));
    netlink_update_subscriptions(param_1,iVar1);
    netlink_update_listeners();
    return;
  }
  if (-1 < (int)-uVar2) {
    uVar5 = -(-uVar2 & 0x1f);
  }
  *(uint *)(iVar4 + iVar3 * 4) = 1 << (uVar5 & 0xff) | *(uint *)(iVar4 + iVar3 * 4);
  netlink_update_subscriptions(param_1,iVar1);
  netlink_update_listeners();
  return;
}
