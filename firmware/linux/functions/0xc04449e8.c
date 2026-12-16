// 功能：读取包含挂起时间的 CLOCK_BOOTTIME 当前值
// 名称：ktime_get_boottime
// 地址：0xc04449e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_boottime(undefined4 param_1)

{
  ktime_get_with_offset(param_1,1);
  return param_1;
}
