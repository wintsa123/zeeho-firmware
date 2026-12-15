// 功能：打开设备的内部实现：校验状态与 IFF_UP、调用驱动 ndo_open、设置 carrier 与随机池、刷新接收模式并激活 qdisc 队列。
// 名称：__dev_open
// 地址：0xc06293b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_open(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  byte in_Q;
  ulonglong uVar5;
  undefined1 auStack_14 [8];

  iVar4 = *(int *)(param_1 + 0x130);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x525);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
    uVar5 = call_netdevice_notifiers_info(0xd,param_1,auStack_14);
    uVar2 = (uint)uVar5 & 0xffff7fff;
    if ((int)uVar2 < 2) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
      pcVar3 = *(code **)(iVar4 + 0x28);
      if (((pcVar3 == (code *)0x0) ||
          (iVar1 = (*pcVar3)(param_1,(int)(uVar5 >> 0x20),
                             (uint)(byte)(((int)(uVar2 - 1) < 0) << 4 | (uVar2 == 1) << 3 |
                                          ((uVar5 & 0xffff7fff) != 0) << 2 | SBORROW4(uVar2,1) << 1
                                         | in_Q) << 0x1b), iVar1 == 0)) &&
         ((pcVar3 = *(code **)(iVar4 + 8), pcVar3 == (code *)0x0 ||
          (iVar1 = (*pcVar3)(param_1), iVar1 == 0)))) {
        *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 1;
        dev_set_rx_mode(param_1);
        dev_activate(param_1);
        add_device_randomness(*(undefined4 *)(param_1 + 0x1d8),*(undefined1 *)(param_1 + 0x17f));
        return 0;
      }
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
      return iVar1;
    }
    iVar1 = 1 - uVar2;
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}
