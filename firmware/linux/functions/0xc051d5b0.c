// 功能：flush 前的数据请求完成回调：从调度器活动链表摘下请求，清除 PREFLUSH 标志，调用 blk_flush_complete_seq 推进序列，并按需异步运行队列。
// 名称：flush_data_end_io
// 地址：0xc051d5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flush_data_end_io(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar2 + 0x6c) == 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x350);
  }
  else {
    uVar3 = *(undefined4 *)
             (*(int *)(*(int *)(iVar2 + 0x7c) +
                      *(int *)(*(int *)(iVar2 + 0x70) + _DAT_00000008 * 4) * 4) + 0x30);
  }
  elv_completed_request(iVar2,param_1);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffff7fff;
  iVar1 = blk_flush_complete_seq(param_1,uVar3,2,param_2);
  if (iVar1 == 0) {
    return;
  }
  blk_run_queue_async(iVar2);
  return;
}
