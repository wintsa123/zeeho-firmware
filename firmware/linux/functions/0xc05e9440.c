// 功能：计算 RTC 日期在当年中的序号（年内第几天）：累加该月之前各月天数并加上日期，闰年时考虑二月。
// 名称：rtc_year_days
// 地址：0xc05e9440
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_year_days(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  if (((param_3 & 3) == 0) && (0x28f5c28 < (param_3 * -0x3d70a3d7 >> 2 | param_3 * 0x40000000))) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)((param_3 * -0x3d70a3d7 >> 4 | param_3 * -0x70000000) < 0xa3d70b);
  }
  return param_1 + -1 + (uint)*(ushort *)(&DAT_c06f32f8 + (uVar1 * 0xd + param_2) * 2);
}
