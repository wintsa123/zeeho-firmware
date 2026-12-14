// 功能：从 0xf72df8 起的 20 字节记录按下标读出首字节低四位及偏移 4 至 16 的四个整字。
// 名称：FUN_00f2777c
// 地址：0xf2777c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f2777c(int param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_2 = (&DAT_00f72df8)[param_1 * 0x14] & 0xf;
  *param_3 = (&DAT_00f72dfc)[param_1 * 5];
  *param_4 = (&DAT_00f72e00)[param_1 * 5];
  *param_5 = (&DAT_00f72e04)[param_1 * 5];
  *param_6 = (&DAT_00f72e08)[param_1 * 5];
  return;
}
