// 功能：调整设备 allmulti 计数：增减 dev->allmulti，在计数跨 0 时置位/清除 IFF_ALLMULTI，通知驱动并刷新 rx_mode，按需发送 flags 变化通知。
// 名称：__dev_set_allmulti
// 地址：0xc06294dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_set_allmulti(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;

  uVar7 = *(uint *)(param_1 + 0x140);
  uVar1 = *(ushort *)(param_1 + 0x148);
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x18d0);
    dump_stack();
  }
  iVar2 = *(int *)(param_1 + 0x1b4);
  uVar3 = *(uint *)(param_1 + 0x140);
  iVar4 = param_2 + iVar2;
  *(int *)(param_1 + 0x1b4) = iVar4;
  uVar5 = uVar3 | 0x200;
  *(uint *)(param_1 + 0x140) = uVar5;
  if (iVar4 == 0) {
    if (-1 < param_2) {
      *(int *)(param_1 + 0x1b4) = iVar2;
      printk(&DAT_c078455c,param_1);
      return 0xffffffb5;
    }
    uVar5 = uVar3 & 0xfffffdff;
    *(uint *)(param_1 + 0x140) = uVar5;
  }
  if (uVar7 != uVar5) {
    pcVar6 = *(code **)(*(int *)(param_1 + 0x130) + 0x1c);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,0x200);
    }
    dev_set_rx_mode(param_1);
    if (param_3 != 0) {
      __dev_notify_flags(param_1,uVar7,uVar1 ^ *(ushort *)(param_1 + 0x148));
    }
  }
  return 0;
}
