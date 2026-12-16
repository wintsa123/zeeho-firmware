// 功能：批量释放 GPIO 数组：输入为 {gpio编号, flags, label} 三元组数组（每项 3 字），循环对每个元素的 gpio 调用 gpio_to_desc + gpiod_free，直到 count 递减为 0。
// 名称：gpio_free_array
// 地址：0xc05483ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_free_array(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  do {
    param_2 = param_2 + -1;
    gpio_to_desc(*param_1);
    gpiod_free();
    param_1 = param_1 + 3;
  } while (param_2 != 0);
  return;
}
