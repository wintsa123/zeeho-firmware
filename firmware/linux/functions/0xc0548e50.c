// 功能：GPIO 驱动强度接口：mode(param_2) 为 0 时直接返回 0，否则调用 gpio_ds.part.0 配置驱动强度并返回其结果。
// 名称：gpio_ds
// 地址：0xc0548e50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_ds(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = gpio_ds_part_0();
  return uVar1;
}
