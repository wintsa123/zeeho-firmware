// 功能：为网络设备队列替换 qdisc：旧队列 qdisc 存在且引用计数小于 2 时先 qdisc_reset，将队列 qdisc 指针替换为新 qdisc（空则用 noop_qdisc 默认实例）并重置 qdisc_sleeping，返回旧 qdisc。
// 名称：dev_graft_qdisc
// 地址：0xc063d6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_graft_qdisc(int param_1,undefined *param_2)

{
  int iVar1;
  undefined1 auStack_90 [128];

  iVar1 = *(int *)(param_1 + 8);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x94) < 2)) {
    qdisc_reset(iVar1);
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_c082f7b0;
  }
  *(undefined **)(param_1 + 8) = param_2;
  *(undefined **)(param_1 + 4) = &DAT_c082f7b0;
  __local_bh_enable_ip(0xc063d6d2,0x200);
  return iVar1;
}
