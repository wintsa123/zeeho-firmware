// 功能：从顶层 rt_rq 撤销计数：把该 rt_rq 的 rt_nr_running 从父 rt_rq 的汇总中扣除并清除 on_rt_rq 标志；若 rt_rq 不是顶层或计数异常则 software_udf 触发 BUG。
// 名称：dequeue_top_rt_rq
// 地址：0xc0438980
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_top_rt_rq(int *param_1)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = (int *)param_1[0xd7];
  if (param_1 != piVar2 + 0x30) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04389aa);
    (*pcVar1)();
  }
  if (param_1[0xcf] == 0) {
    return;
  }
  if (*piVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04389ae);
    (*pcVar1)();
  }
  *piVar2 = *piVar2 - param_1[0xcc];
  param_1[0xcf] = 0;
  return;
}
