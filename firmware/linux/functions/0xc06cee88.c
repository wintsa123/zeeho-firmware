// 功能：停用一个网络发送队列的 qdisc(dev_deactivate_queue 常量化实现，函数未保留符号名)：取 dev_queue 的 qdisc 指针，为空直接返回；否则增加 BH 禁用计数(0x200)，把该 qdisc 标记停用(flags/state 置位)，将队列 qdisc 指针替换为默认 empty/noop qdisc(&DAT_c082f7b0)，调用 qdisc_reset 重置清空该 qdisc 队列，最后 __local_bh_enable_ip 恢复软中断计数；用于设备重启或关闭时清空排队报文。
// 名称：c06cee8c
// 地址：0xc06cee88
// 组件：Linux
// 反编译器：Ghidra 12.2

void c06cee8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char in_OV;
  byte in_Q;
  undefined4 uStack_8;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar2;
  iVar3 = *(uint *)(iVar1 + 8) << 0x1f;
  if (-1 < iVar3) {
    iVar2 = (uint)(byte)((iVar3 == 0) << 3 | ((*(uint *)(iVar1 + 8) & 2) != 0) << 2 | in_OV << 1 |
                        in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0x7c) = *(uint *)(iVar1 + 0x7c) | 2;
  }
  *(undefined **)(param_1 + 4) = &DAT_c082f7b0;
  uStack_8 = param_4;
  qdisc_reset(iVar1,iVar2);
  __local_bh_enable_ip(0xc063da1e,0x200);
  return;
}
