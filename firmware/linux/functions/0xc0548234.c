// 功能：批量设置 GPIO 数组的逻辑电平（应用 active-low 转换，不可睡眠上下文）：count 为 0 直接返回，否则调用 gpiod_set_array_value_complex(raw=0,cansleep=0)。
// 名称：gpiod_set_array_value
// 地址：0xc0548234
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_array_value(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  gpiod_set_array_value_complex(0,0,param_1,param_2,param_3);
  return;
}
