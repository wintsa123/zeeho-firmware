// 功能：修改设备 MTU：拒绝负值，设备运行时先发 NETDEV_PRECHANGEMTU(0x17) 通知，通过后调用 netdev_ops->ndo_change_mtu 或直接赋值，再发 NETDEV_CHANGEMTU(7) 通知，通知失败则回滚旧 MTU 并返回错误。
// 名称：change_mtu
// 地址：0xc063b12c
// 组件：Linux
// 反编译器：Ghidra 12.2

int change_mtu(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_20;
  int iStack_1c;

  if (*(int *)(param_1 + 0x150) == param_2) {
    return 0;
  }
  if (param_2 < 0) {
    iVar3 = -0x16;
  }
  else if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
    uVar1 = call_netdevice_notifiers_info(0x17,param_1,&iStack_20);
    if ((int)(uVar1 & 0xffff7fff) < 2) {
      uVar4 = *(undefined4 *)(param_1 + 0x150);
      pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0x34);
      if (pcVar2 == (code *)0x0) {
        *(int *)(param_1 + 0x150) = param_2;
      }
      else {
        iVar3 = (*pcVar2)(param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iStack_20 = param_1;
      iStack_1c = uVar4;
      uVar1 = call_netdevice_notifiers_info(7,param_1,&iStack_20);
      if ((int)(uVar1 & 0xffff7fff) < 2) {
        return 0;
      }
      pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0x34);
      if (pcVar2 == (code *)0x0) {
        *(undefined4 *)(param_1 + 0x150) = uVar4;
      }
      else {
        (*pcVar2)(param_1,uVar4);
      }
      iStack_20 = param_1;
      iStack_1c = param_2;
      call_netdevice_notifiers_info(7,param_1,&iStack_20);
      return 1 - (uVar1 & 0xffff7fff);
    }
    iVar3 = 1 - (uVar1 & 0xffff7fff);
  }
  else {
    iVar3 = -0x13;
  }
  return iVar3;
}
