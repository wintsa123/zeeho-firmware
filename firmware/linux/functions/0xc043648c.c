// 功能：任务切换的 vtime 状态重置：递增 seqcount，把 prev 任务的 vtime_snap_whence 置为 INACTIVE(0)，并把当前任务置为内核态基准(2)、vtime_snap 设为 -30000 偏移。
// 名称：arch_vtime_task_switch
// 地址：0xc043648c
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_vtime_task_switch(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  uVar2 = (uint)(auStack_88 + 0x80) & 0xffffe000;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  *(int *)(*(int *)(uVar2 + 0xc) + 0x298) = *(int *)(*(int *)(uVar2 + 0xc) + 0x298) + 1;
  *(undefined4 *)(*(int *)(uVar2 + 0xc) + 0x2a8) = 2;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(undefined4 *)(iVar1 + 0x2a0) = 0xffff8ad0;
  *(undefined4 *)(iVar1 + 0x2a4) = 0;
  *(int *)(*(int *)(uVar2 + 0xc) + 0x298) = *(int *)(*(int *)(uVar2 + 0xc) + 0x298) + 1;
  return;
}
