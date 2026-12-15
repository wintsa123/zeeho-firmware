// 功能：调整 netlink socket 的组播订阅状态：groups 计数从 0 变为非零时把 socket 挂入协议表订阅链表，计数降为 0 时摘链，最后保存新计数。
// 名称：netlink_update_subscriptions
// 地址：0xc0645938
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_update_subscriptions(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x1d8) == 0) {
    if (param_2 != 0) {
      iVar3 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
      iVar1 = *(int *)(iVar3 + 100);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = param_1 + 0x18;
      }
      piVar2 = (int *)(iVar3 + 100);
      *piVar2 = param_1 + 0x18;
      *(int *)(param_1 + 0x1d8) = param_2;
      *(int **)(param_1 + 0x1c) = piVar2;
      return;
    }
  }
  else if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    piVar2 = *(int **)(param_1 + 0x1c);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
  }
  *(int *)(param_1 + 0x1d8) = param_2;
  return;
}
