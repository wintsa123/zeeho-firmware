// 功能：pfifo_fast 出队：根据最高优先级活动 band 取出链表首 skb，更新该 band 计数并在空队列时清除活动位，同时更新 qdisc 的 qlen、backlog 字节数与包数统计，返回 skb。
// 名称：pfifo_fast_dequeue
// 地址：0xc063d488
// 组件：Linux
// 反编译器：Ghidra 12.2

int * pfifo_fast_dequeue(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar7 = *(uint *)(&DAT_c06f8d94 + *(int *)(param_1 + 0xc0) * 4);
  if ((int)uVar7 < 0) {
    return (int *)0x0;
  }
  iVar2 = param_1 + 0xc4;
  iVar3 = uVar7 * 0xc;
  iVar6 = iVar2 + iVar3;
  piVar1 = *(int **)(iVar2 + iVar3);
  if (piVar1 != (int *)0x0) {
    iVar8 = *piVar1;
    *(int *)(iVar2 + iVar3) = iVar8;
    *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -1;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    *piVar1 = 0;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - piVar1[6];
    uVar4 = piVar1[6];
    if (*(short *)(piVar1[0x28] + 2) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = (uint)*(ushort *)(piVar1[0x28] + 4);
    }
    uVar5 = *(uint *)(param_1 + 0x58);
    *(uint *)(param_1 + 0x58) = uVar5 + uVar4;
    *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar5,uVar4);
    *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uVar9;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  if (*(int *)(iVar6 + 8) == 0) {
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & ~(1 << (uVar7 & 0xff));
  }
  return piVar1;
}
