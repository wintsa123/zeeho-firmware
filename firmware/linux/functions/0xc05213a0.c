// 功能：中止 requeue_list 中的所有请求：关中断摘下队列重排队链表，逐个以 -EIO 调用 blk_mq_end_request 结束请求。
// 名称：blk_mq_abort_requeue_list
// 地址：0xc05213a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_abort_requeue_list(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&piStack_18;
  piStack_18 = (int *)&piStack_18;
  disableIRQinterrupts();
  iVar2 = param_1 + 0x354;
  if (iVar2 != *(int *)(param_1 + 0x354)) {
    piStack_18 = *(int **)(param_1 + 0x354);
    puStack_14 = *(undefined1 **)(param_1 + 0x358);
    piStack_18[1] = (int)&piStack_18;
    *(int ***)puStack_14 = &piStack_18;
    *(int *)(param_1 + 0x354) = iVar2;
    *(int *)(param_1 + 0x358) = iVar2;
  }
  if (&piStack_18 != (int **)piStack_18) {
    do {
      piVar1 = piStack_18;
      iVar2 = *piStack_18;
      piVar3 = (int *)piStack_18[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piStack_18 = (int)piStack_18;
      piVar1[1] = (int)piVar1;
      piVar1[0x27] = -5;
      blk_mq_end_request(piVar1,0xfffffffb);
    } while (&piStack_18 != (int **)piStack_18);
  }
  return;
}
