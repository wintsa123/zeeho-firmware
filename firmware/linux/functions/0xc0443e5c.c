// 功能：相对 jiffies 整秒向上对齐的封装
// 名称：round_jiffies_up_relative
// 地址：0xc0443e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int round_jiffies_up_relative(int param_1)

{
  uint uVar1;

  uVar1 = (param_1 - 30000U) % 100;
  if ((int)((uVar1 - 0x7594) - (param_1 - 30000U)) < 0) {
    param_1 = (param_1 + 100) - uVar1;
  }
  return param_1;
}
