// 功能：检查 xfrm netlink 套接字是否有监听者，用于决定是否发送事件。
// 名称：xfrm_is_alive
// 地址：0xc0692864
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_is_alive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x774);
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (iVar1 = netlink_has_listeners(iVar1,1,param_3,*(int *)(param_1 + 0x10),param_4), uVar2 = 0,
     iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
