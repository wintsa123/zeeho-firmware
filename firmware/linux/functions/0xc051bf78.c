// 功能：把请求从调度器队列取出：确认请求未处于 STARTED 状态，清除相关标志，对带 tag 请求增加队列计数并写入启动时间。
// 名称：blk_dequeue_request
// 地址：0xc051bf78
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_dequeue_request(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_1 == (int *)*param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051bfd4);
    (*pcVar1)();
  }
  if ((param_1[10] & 0x10000000U) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051bfd6);
    (*pcVar1)();
  }
  iVar4 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar5 = param_1[6];
  *(int **)(iVar4 + 4) = piVar2;
  *piVar2 = iVar4;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  if (((param_1[10] & 0x8000U) == 0) || (param_1[9] != 1)) {
    return;
  }
  uVar3 = 1;
  if ((uint)param_1[0xb] >> 0x1d != 0) {
    uVar3 = (param_1[10] & 0xfU) >> 3;
  }
  iVar5 = iVar5 + uVar3 * 4;
  *(int *)(iVar5 + 0x298) = *(int *)(iVar5 + 0x298) + 1;
  uVar6 = sched_clock();
  *(undefined8 *)(param_1 + 0x22) = uVar6;
  return;
}
