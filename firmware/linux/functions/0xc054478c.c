// 功能：初始化 dynamic_queue_limits：设置初始最大/最小深度与默认阈值，并调用 dql_reset 清零完成统计。
// 名称：dql_init
// 地址：0xc054478c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dql_init(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[0xc] = param_2;
  param_1[10] = 0x70000000;
  param_1[0xb] = 0;
  param_1[8] = 0xffffffff;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[9] = 0xffff8ad0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}
