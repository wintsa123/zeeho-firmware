// 功能：构造并发送 ICMP 应答：调用 ip_append_data 把 ICMP 头及负载加入待发送队列，遍历 skb 累加计算 ICMP 校验和并回填，清除校验状态位后 ip_push_pending_frames 发出。
// 名称：icmp_push_reply
// 地址：0xc0676d94
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_push_reply(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  iVar1 = iRam00000000;
  iVar2 = ip_append_data(iRam00000000,param_2,0xc0676e55,param_1,
                         *(int *)(param_1 + 8) + *(int *)(param_1 + 0x20),*(int *)(param_1 + 0x20),
                         param_3,param_4,0x40);
  if (iVar2 < 0) {
    iRam0000003c = iRam0000003c + 1;
    ip_flush_pending_frames(iVar1);
    return;
  }
  piVar5 = *(int **)(iVar1 + 0xd4);
  if (piVar5 == (int *)0x0 || (int *)(iVar1 + 0xd4) == piVar5) {
    return;
  }
  iVar2 = (uint)*(ushort *)((int)piVar5 + 0x96) + piVar5[0x29];
  piVar4 = piVar5;
  do {
    piVar4 = (int *)*piVar4;
  } while ((int *)(iVar1 + 0xd4) != piVar4);
  uVar3 = csum_partial_copy_nocheck(param_1 + 0xc,iVar2,*(undefined4 *)(param_1 + 0x20));
  *(ushort *)(iVar2 + 2) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
  *(byte *)((int)piVar5 + 0x65) = *(byte *)((int)piVar5 + 0x65) & 0xfc;
  ip_push_pending_frames(iVar1,param_2);
  return;
}
