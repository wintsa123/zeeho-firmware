// 功能：PWM 引脚复用设置：为通道 0~3 配置 4 位 pinmux 字段，并清除相邻字段
// 名称：hal_set_pwm_pinmux
// 地址：0xc0418dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_set_pwm_pinmux(uint param_1,uint param_2)

{
  if (param_1 < 4) {
    _DAT_f0800090 = (param_2 & 0xf) << (param_1 * 4 & 0xff) | 0xf << (param_1 * 4 + 0x10 & 0xff);
    return;
  }
  return;
}
