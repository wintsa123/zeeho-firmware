// 功能：主动发送 TCP RST：分配 skb 并记录高精度发送时间，按连接状态设置 RST 与 ACK 标志，经 __tcp_transmit_skb 发送后释放 skb。
// 名称：tcp_send_active_reset
// 地址：0xc0669fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_send_active_reset(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;

  iVar2 = __alloc_skb(0xd0,param_2,0,0xffffffff);
  if (iVar2 == 0) {
    disableIRQinterrupts();
    _DAT_00000100 = _DAT_00000100 + 1;
    return;
  }
  *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 0xd0;
  *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + 0xd0;
  iVar5 = *(int *)(param_1 + 900);
  iVar4 = *(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x398);
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  if (iVar4 - iVar5 < 0) {
    iVar5 = iVar4;
  }
  *(undefined2 *)(iVar2 + 0x20) = 1;
  *(int *)(iVar2 + 0x18) = iVar5;
  *(int *)(iVar2 + 0x1c) = iVar5;
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 3;
  *(undefined2 *)(iVar2 + 0x24) = 0x14;
  uVar9 = sched_clock();
  uVar3 = (uint)(uVar9 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = 0xffff8ad0;
  lVar1 = (uVar9 & 0xffffffff) * 0x8d4fdf3b;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar8 = 0x72b020c4 < (uint)lVar1;
  uVar9 = (uVar9 & 0xffffffff) * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar8),
                   uVar6 + 0x83126e97 + (uint)bVar8);
  uVar6 = (uint)(uVar9 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b + (uVar9 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar3 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
  *(uint *)(iVar2 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
  iVar2 = __tcp_transmit_skb(param_1,iVar2,0,param_2,*(undefined4 *)(param_1 + 0x378));
  if (iVar2 != 0) {
    disableIRQinterrupts();
    _DAT_00000100 = _DAT_00000100 + 1;
  }
  disableIRQinterrupts();
  iRam00000038 = iRam00000038 + 1;
  return;
}
