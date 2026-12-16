// 功能：读取 CLOCK_REALTIME 当前时间并以 ktime_t 返回
// 名称：ktime_get_real
// 地址：0xc04449d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_real(undefined4 param_1)

{
  ktime_get_with_offset(param_1,0);
  return param_1;
}
