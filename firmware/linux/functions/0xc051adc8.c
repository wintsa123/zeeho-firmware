// 功能：为 legacy 或 MQ 队列申请请求：MQ 路径转给 blk_mq_alloc_request，legacy 路径校验读写方向、绑定当前 io_context，在关中断下等待请求槽位并初始化请求标志和队列。
// 名称：blk_get_request
// 地址：0xc051adc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc051ae3a) */
/* WARNING: Removing unreachable block (ram,0xc051ae48) */

void blk_get_request(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint auStack_28 [5];

  if (*(int *)(param_1 + 0x6c) != 0) {
    blk_mq_alloc_request(param_1,param_2,((param_3 ^ 0x400000) & 0x7fffff) >> 0x16);
    return;
  }
  if (1 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051ae38);
    (*pcVar1)();
  }
  iVar2 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  if (*(int *)(iVar2 + 0x3a8) == 0) {
    create_task_io_context(iVar2,param_3,*(undefined4 *)(param_1 + 0x34c));
  }
  disableIRQinterrupts();
  auStack_28[0] = param_3;
  uVar3 = get_request(param_1,param_2,0);
  if (uVar3 < 0xfffff001) {
    *(undefined4 *)(uVar3 + 0x34) = 0;
    *(undefined4 *)(uVar3 + 0x40) = 0;
    *(undefined4 *)(uVar3 + 0x44) = 0;
    *(undefined4 *)(uVar3 + 0x38) = 0xffffffff;
    *(undefined4 *)(uVar3 + 0x3c) = 0xffffffff;
  }
  else {
    enableIRQinterrupts();
  }
  return;
}
