// 功能：写入 CPU cgroup RT runtime：把新值传给 tg_set_rt_bandwidth 更新实时任务组带宽限制，返回错误码。
// 名称：cpu_rt_runtime_write
// 地址：0xc0433f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0433f12) */

void cpu_rt_runtime_write(int param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  undefined4 unaff_r5;

  lVar1 = CONCAT44(unaff_r5,param_3);
  if (-1 < param_3) {
    param_2 = 1000;
    lVar1 = (longlong)param_3 * 1000;
  }
  if (-1 >= param_3) {
    lVar1 = -1;
  }
  tg_set_rt_bandwidth(param_1,param_2,*(undefined4 *)(param_1 + 0x80),
                      *(undefined4 *)(param_1 + 0x84),lVar1);
  return;
}
