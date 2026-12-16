// 功能：将调用转交给 gpiod_put_array。
// 名称：devm_gpiod_release_array
// 地址：0xc0545984
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpiod_release_array(undefined4 param_1,undefined4 *param_2)

{
  gpiod_put_array(*param_2);
  return;
}
