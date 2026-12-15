// 功能：实现 /dev/fuse poll：设备未绑定连接时返回 POLLERR，检查连接状态及 pending/interrupts 队列是否有请求，返回对应的 POLLIN/POLLOUT 事件掩码。
// 名称：fuse_dev_poll
// 地址：0xc04df704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    return 8;
  }
  iVar3 = **(int **)(param_1 + 0x78);
  if ((param_2 == (undefined4 *)0x0) || ((code *)*param_2 == (code *)0x0 || iVar3 == -0x24)) {
    iVar2 = *(int *)(iVar3 + 0x20);
  }
  else {
    (*(code *)*param_2)();
    iVar2 = *(int *)(iVar3 + 0x20);
  }
  uVar1 = 8;
  if (iVar2 != 0) {
    if ((iVar3 + 0x38 == *(int *)(iVar3 + 0x38)) && (iVar3 + 0x40 == *(int *)(iVar3 + 0x40))) {
      uVar1 = 0x145;
      if (*(int *)(iVar3 + 0x58) == 0) {
        uVar1 = 0x104;
      }
    }
    else {
      uVar1 = 0x145;
    }
  }
  return uVar1;
}
