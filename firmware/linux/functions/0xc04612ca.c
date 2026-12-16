// 功能：记录任务睡眠时间调试统计：根据睡眠纳秒数计算 CLZ 分桶并递增全局直方图，同时 printk_deferred 输出时长。
// 名称：tk_debug_account_sleep_time
// 地址：0xc04612ca
// 组件：Linux
// 反编译器：Ghidra 12.2

void tk_debug_account_sleep_time(undefined4 *param_1)

{
  int iVar1;

  iVar1 = 0x20 - LZCOUNT(*param_1);
  if (0x1e < iVar1) {
    iVar1 = 0x1f;
  }
  *(int *)(&DAT_c0840dc8 + iVar1 * 4) = *(int *)(&DAT_c0840dc8 + iVar1 * 4) + 1;
  printk_deferred(&DAT_c0750b08,(int)param_1[2] / 1000000,*param_1,param_1[1],
                  (int)param_1[2] / 1000000);
  return;
}
