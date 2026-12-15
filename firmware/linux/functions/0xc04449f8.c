// 功能：读取 CLOCK_TAI 国际原子时并返回 ktime_t
// 名称：ktime_get_clocktai
// 地址：0xc04449f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_clocktai(undefined4 param_1)

{
  ktime_get_with_offset(param_1,2);
  return param_1;
}
