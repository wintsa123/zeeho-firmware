// 功能：汇总 mq 调度器统计数据：把每个发送队列叶子 qdisc 的 qlen、backlog 字节/包数以及 drops/requeues 等计数累加到 mq qdisc 的统计字段。
// 名称：mq_dump
// 地址：0xc063e34c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_dump(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a0 [128];

  uVar3 = 0;
  iVar5 = **(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x54) = 0;
  __memzero(param_1 + 0x58,0xc);
  __memzero(param_1 + 0x68,0x14);
  if (*(int *)(iVar5 + 0x22c) != 0) {
    do {
      iVar6 = *(int *)(uVar3 * 0x78 + *(int *)(iVar5 + 0x228) + 8);
      *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
      uVar4 = *(uint *)(param_1 + 0x58);
      uVar3 = uVar3 + 1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + *(int *)(iVar6 + 0x54);
      uVar2 = *(uint *)(iVar6 + 0x58);
      iVar1 = *(int *)(iVar6 + 0x5c);
      *(uint *)(param_1 + 0x58) = uVar4 + uVar2;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + iVar1 + (uint)CARRY4(uVar4,uVar2);
      *(int *)(param_1 + 0x60) = *(int *)(iVar6 + 0x60) + *(int *)(param_1 + 0x60);
      *(int *)(param_1 + 0x6c) = *(int *)(iVar6 + 0x6c) + *(int *)(param_1 + 0x6c);
      *(int *)(param_1 + 0x70) = *(int *)(iVar6 + 0x70) + *(int *)(param_1 + 0x70);
      *(int *)(param_1 + 0x74) = *(int *)(iVar6 + 0x74) + *(int *)(param_1 + 0x74);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + *(int *)(iVar6 + 0x78);
      __local_bh_enable_ip(0xc063e388,0x200);
    } while (uVar3 < *(uint *)(iVar5 + 0x22c));
  }
  return 0;
}
