// 功能：IPv4 路由统计 /proc 文件 rt_cpu_seq_start 的 start 回调：位置为 0 时返回哨兵 1 以输出表头，位置为 1 时返回 per-CPU 路由统计指针，其余返回 NULL。
// 名称：rt_cpu_seq_start
// 地址：0xc064fc2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rt_cpu_seq_start(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0 && param_2[1] == 0) {
    return (undefined4 *)0x1;
  }
  if (*param_2 + -1 < 1) {
    *param_2 = 1;
    param_2[1] = 0;
    return &DAT_c082fef8;
  }
  return (undefined4 *)0x0;
}
