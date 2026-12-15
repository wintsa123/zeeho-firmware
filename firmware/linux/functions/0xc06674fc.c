// 功能：安排 Tail Loss Probe 定时：根据 RTT、TLP 类型与剩余重传时间计算超时并修改重传定时器。
// 名称：tcp_schedule_loss_probe
// 地址：0xc06674fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tcp_schedule_loss_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = __usecs_to_jiffies(*(uint *)(param_1 + 0x40c) >> 3);
  cVar1 = *(char *)(param_1 + 0x2d6);
  if (cVar1 == '\x04') {
    warn_slowpath_null("net/ipv4/tcp_output.c",0x8e9);
    return 0;
  }
  if (cVar1 == '\x05') {
    warn_slowpath_null("net/ipv4/tcp_output.c",0x8ec);
    tcp_rearm_rto(param_1);
    return 0;
  }
  if (((((*(int *)(param_1 + 0x588) != 0) || (cVar1 != '\x01')) ||
       (iVar3 = *(int *)(param_1 + 0x438), iVar3 == 0)) ||
      ((*(byte *)(param_1 + 0x464) >> 4 == 0 || ((*(byte *)(param_1 + 0x2d4) & 0x3f) != 0)))) ||
     (((uint)(((*(int *)(param_1 + 0x43c) + iVar3) - *(int *)(param_1 + 0x4cc)) -
             *(int *)(param_1 + 0x4c8)) < *(uint *)(param_1 + 0x470) &&
      (*(int *)(param_1 + 0x194) != 0)))) {
    return 0;
  }
  uVar4 = uVar2 << 1;
  if (uVar4 == 0) {
    uVar4 = 100;
  }
  if ((iVar3 == 1) && (uVar2 = uVar2 + 0x14 + (uVar2 >> 1), uVar4 < uVar2)) {
    uVar4 = uVar2;
  }
  if ((0 < (int)((-30000 - *(int *)(param_1 + 0x28c)) + uVar4)) &&
     (uVar2 = *(int *)(param_1 + 0x28c) + 30000, 0 < (int)uVar2)) {
    uVar4 = uVar2;
  }
  *(undefined1 *)(param_1 + 0x2d6) = 5;
  if (uVar4 < 0x2ee1) {
    iVar3 = uVar4 - 30000;
  }
  else {
    iVar3 = -18000;
  }
  *(int *)(param_1 + 0x28c) = iVar3;
  sk_reset_timer(param_1,param_1 + 0x290,iVar3,uVar4,param_4);
  return 1;
}
