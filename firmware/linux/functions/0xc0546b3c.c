// 功能：将调用转交给 devres_release。
// 名称：devm_gpiochip_remove
// 地址：0xc0546b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpiochip_remove(undefined4 param_1,undefined4 param_2)

{
  devres_release(param_1,0xc0546ae5,0xc0547339,param_2);
  return;
}
