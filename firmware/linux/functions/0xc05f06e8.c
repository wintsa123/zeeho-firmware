// 功能：返回表达式 (*(byte *)(_DAT_c084af30 + 0x10) & 0xf) >> 3 的值。
// 名称：have_governor_per_policy
// 地址：0xc05f06e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint have_governor_per_policy(void)

{
  return (*(byte *)(_DAT_c084af30 + 0x10) & 0xf) >> 3;
}
