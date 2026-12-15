// 功能：调度 hw 队列运行：若 hctx 未阻塞且有待派发请求，则把 run_work 交给指定 CPU 的 kblockd，或在当前上下文直接调用 __blk_mq_run_hw_queue。
// 名称：blk_mq_run_hw_queue
// 地址：0xc05218c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_run_hw_queue(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
    if ((param_2 != 0) ||
       ((*(int *)(param_1 + 0x28) << 0x1a < 0 || (-1 < *(int *)(param_1 + 0x1c) << 0x1f)))) {
      iVar2 = *(int *)(param_1 + 0x2c);
      uVar1 = 1;
      if (*(int *)(iVar2 + 0x80) != 1) {
        uVar1 = *(uint *)(param_1 + 0x20);
        iVar2 = *(int *)(param_1 + 0x24) + -1;
        *(int *)(param_1 + 0x24) = iVar2;
        if (iVar2 < 1) {
          iVar2 = 8;
          *(undefined4 *)(param_1 + 0x24) = 8;
          uVar1 = uVar1 + 1 & (int)(uVar1 + 1) >> 0x1f;
          *(uint *)(param_1 + 0x20) = uVar1;
        }
      }
      kblockd_schedule_work_on(uVar1,param_1 + 0xc,iVar2,param_4);
      return;
    }
    __blk_mq_run_hw_queue();
  }
  return;
}
