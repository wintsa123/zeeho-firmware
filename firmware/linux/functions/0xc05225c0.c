// 功能：mq 重新排队工作：关中断摘下队列 requeue_list 链表，对请求逐个调用 blk_mq_insert_request 插入对应 hctx，最后调用 blk_mq_start_hw_queues 触发派发。
// 名称：blk_mq_requeue_work
// 地址：0xc05225c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_requeue_work(int param_1)

{
  int *****pppppiVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  int *****pppppiVar4;
  int iVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;

  disableIRQinterrupts();
  iVar5 = param_1 + -8;
  pppppiStack_30 = (int *****)&pppppiStack_30;
  pppppiStack_2c = (int *****)&pppppiStack_30;
  if (iVar5 != *(int *)(param_1 + -8)) {
    pppppiStack_30 = *(int ******)(param_1 + -8);
    pppppiStack_2c = *(int ******)(param_1 + -4);
    pppppiStack_30[1] = (int ****)&pppppiStack_30;
    *pppppiStack_2c = (int ****)&pppppiStack_30;
    *(int *)(param_1 + -8) = iVar5;
    *(int *)(param_1 + -4) = iVar5;
  }
  pppppiVar4 = (int *****)*pppppiStack_30;
  pppppiVar3 = pppppiStack_30;
  pppppiVar1 = pppppiStack_30;
  while (pppppiVar2 = pppppiVar4, (int ******)pppppiVar3 != &pppppiStack_30) {
    pppppiStack_30 = pppppiVar1;
    if (((uint)pppppiVar3[10] & 0x2000) != 0) {
      ppppiVar7 = *pppppiVar3;
      ppppiVar6 = pppppiVar3[1];
      pppppiVar3[10] = (int ****)((uint)pppppiVar3[10] & 0xffffdfff);
      ppppiVar7[1] = (int ***)ppppiVar6;
      *ppppiVar6 = (int ***)ppppiVar7;
      *pppppiVar3 = (int ****)pppppiVar3;
      pppppiVar3[1] = (int ****)pppppiVar3;
      blk_mq_insert_request(pppppiVar3,1,0);
    }
    pppppiVar4 = (int *****)*pppppiVar2;
    pppppiVar3 = pppppiVar2;
    pppppiVar1 = pppppiStack_30;
  }
  while (pppppiStack_30 = pppppiVar1, &pppppiStack_30 != (int ******)pppppiVar1) {
    ppppiVar7 = *pppppiVar1;
    ppppiVar6 = pppppiVar1[1];
    ppppiVar7[1] = (int ***)ppppiVar6;
    *ppppiVar6 = (int ***)ppppiVar7;
    *pppppiVar1 = (int ****)pppppiVar1;
    pppppiVar1[1] = (int ****)pppppiVar1;
    blk_mq_insert_request(pppppiVar1,0,0);
    pppppiVar1 = pppppiStack_30;
  }
  blk_mq_start_hw_queues(param_1 + -0x35c);
  return;
}
