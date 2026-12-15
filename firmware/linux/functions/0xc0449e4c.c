// 功能：直接返回 timekeeper 中缓存的墙上时钟整秒数，供不要求纳秒精度的内核代码快速读取。
// 名称：__ktime_get_real_seconds
// 地址：0xc0449e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __ktime_get_real_seconds(void)

{
  return CONCAT44(_DAT_c084096c,_DAT_c0840968);
}
