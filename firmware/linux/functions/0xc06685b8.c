// 功能：构造并发送纯 ACK 报文：分配 skb、填 TCP 头与时间戳选项、设置确认序号和校验和后发送。
// 名称：__tcp_send_ack.part.0
// 地址：0xc06685b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_send_ack_part_0(int param_1,undefined4 param_2)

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

  iVar2 = __alloc_skb(0xd0,*(uint *)(param_1 + 0xe8) & 0x2000 | 0x2080220,0,0xffffffff);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x2e0) = 4;
    *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 3;
    *(undefined4 *)(param_1 + 0x2e4) = 0xffff8ae4;
    sk_reset_timer(param_1,param_1 + 0x2a8);
    return;
  }
  *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 0xd0;
  *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + 0xd0;
  iVar5 = *(int *)(param_1 + 900);
  iVar4 = *(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc);
  *(undefined2 *)(iVar2 + 0x20) = 1;
  if (iVar4 - iVar5 < 0) {
    iVar5 = iVar4;
  }
  *(undefined4 *)(iVar2 + 0xac) = 2;
  *(int *)(iVar2 + 0x18) = iVar5;
  *(int *)(iVar2 + 0x1c) = iVar5;
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 3;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined2 *)(iVar2 + 0x24) = 0x10;
  uVar9 = sched_clock();
  uVar3 = (uint)(uVar9 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = 0xffff8ad0;
  lVar1 = (uVar9 & 0xffffffff) * 0x8d4fdf3b;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar8 = 0x72b020c4 < (uint)lVar1;
  uVar9 = (uVar9 & 0xffffffff) * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar8),
                   uVar6 + bVar8 + 0x83126e97);
  uVar6 = (uint)(uVar9 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b + (uVar9 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar3 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
  *(uint *)(iVar2 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
  __tcp_transmit_skb(param_1,iVar2,0,0,param_2);
  return;
}
