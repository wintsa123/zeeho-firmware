// 功能：批量设置 GPIO 数组的原始（raw）电平，不应用 active-low 极性：count 为 0 直接返回，否则调用 gpiod_set_array_value_complex 并传入 raw=1、cansleep=0。
// 名称：gpiod_set_raw_array_value
// 地址：0xc0548218
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_raw_array_value(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  gpiod_set_array_value_complex(1,0,param_1,param_2,param_3);
  return;
}
