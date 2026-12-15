// 功能：返回 CLOCK_BOOTTIME 的 ktime 值，以 boottime 偏移类型转调 ktime_get_with_offset。
// 名称：ktime_get_boottime
// 地址：0xc044d790
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_boottime(undefined4 param_1)

{
  ktime_get_with_offset(param_1,1);
  return param_1;
}
