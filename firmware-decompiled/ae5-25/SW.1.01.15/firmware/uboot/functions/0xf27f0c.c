// 功能：按下标读取 0xf72de4 偏移 0x7a 起的半字，下标不为 3 且 +9 标志有效时改为计算两个配置值与原值的差。
// 名称：FUN_00f27f0c
// 地址：0xf27f0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27f0c(int param_1,short *param_2)

{
  short sVar1;

  if ((param_1 == 3) || (DAT_00f72ded == '\0')) {
    sVar1 = *(short *)((int)&DAT_00f72de4 + (param_1 + 0x3c) * 2 + 2);
  }
  else {
    sVar1 = ((&DAT_00f72e52)[param_1] - DAT_00f72e5a) -
            *(short *)((int)&DAT_00f72de4 + (param_1 + 0x3c) * 2 + 2);
  }
  *param_2 = sVar1;
  return;
}
