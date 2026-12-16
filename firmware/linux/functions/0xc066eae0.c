// 功能：从 dst 度量填充 tcp_metrics：复制 rtt/rttvar、MTU、cwnd、reordering 与标志位，重置时间戳、计数和已确认标记。
// 名称：tcpm_suck_dst
// 地址：0xc066eae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpm_suck_dst(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x2c) = 0xffff8ad0;
  uVar3 = *(uint *)(*(uint *)(param_2 + 0x14) & 0xfffffffc);
  uVar1 = (uVar3 & 0x1f) >> 4;
  if ((int)(uVar3 << 0x1a) < 0) {
    uVar1 = uVar1 | 2;
  }
  if ((int)(uVar3 << 0x19) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(uVar3 << 0x18) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(uVar3 << 0x16) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  *(int *)(param_1 + 0x3c) = *(int *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0xc) * 1000;
  *(int *)(param_1 + 0x40) = *(int *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x10) * 1000;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x14)
  ;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x18)
  ;
  uVar2 = *(undefined4 *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x20);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  if (param_3 != 0) {
    *(undefined2 *)(param_1 + 0x68) = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xf0000000;
  }
  return;
}
