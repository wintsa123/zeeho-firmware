// 功能：输出 CPU cgroup 带宽统计：从 css 取 cfs_bandwidth，按 nr_periods、nr_throttled、throttled_time 三项格式化到 seq_file。
// 名称：cpu_stats_show
// 地址：0xc0432a58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432a70) */

undefined4 cpu_stats_show(int param_1)

{
  int iVar1;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  seq_printf(param_1,"nr_periods %d\n",*(undefined4 *)(iVar1 + 0x188));
  seq_printf(param_1,"nr_throttled %d\n",*(undefined4 *)(iVar1 + 0x18c));
  seq_printf(param_1,"throttled_time %llu\n",*(undefined4 *)(iVar1 + 400),
             *(undefined4 *)(iVar1 + 0x194));
  return 0;
}
