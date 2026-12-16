// 功能：插入单个 mq 请求：把请求挂到所属 ctx 的派发链表，标记 hctx pending，并根据 run_queue 参数决定是否立即调用 blk_mq_run_hw_queue。
// 名称：blk_mq_insert_request
// 地址：0xc0522334
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_insert_request(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)
           (*(int *)(param_1[6] + 0x7c) +
           *(int *)(*(int *)(param_1[6] + 0x70) + *(int *)(param_1[7] + 8) * 4) * 4);
  piVar1 = (int *)param_1[7];
  if (param_2 == 0) {
    piVar3 = (int *)piVar1[1];
    piVar1[1] = (int)param_1;
    *param_1 = (int)piVar1;
    param_1[1] = (int)piVar3;
    *piVar3 = (int)param_1;
    blk_mq_hctx_mark_pending(uVar4);
  }
  else {
    iVar2 = *piVar1;
    *(int **)(iVar2 + 4) = param_1;
    *param_1 = iVar2;
    param_1[1] = (int)piVar1;
    *piVar1 = (int)param_1;
    blk_mq_hctx_mark_pending(uVar4);
  }
  if (param_3 == 0) {
    return;
  }
  blk_mq_run_hw_queue(uVar4,param_4);
  return;
}
