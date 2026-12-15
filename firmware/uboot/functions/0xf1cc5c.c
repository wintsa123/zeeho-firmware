// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f1cbcc、FUN_00f19ce4，使用字符串 "charge_animation_select_gpio"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1cc5c
// 地址：0xf1cc5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1cc5c(void)

{
  int iVar1;

  iVar1 = FUN_00f1cbcc("charge_animation_select_gpio");
  if (iVar1 == 1) {
    FUN_00f19ce4("get charge_animation_select_gpio pin = 1\n");
    iVar1 = FUN_00f1cbcc("password_animation_select_gpio");
    if (iVar1 == 1) {
      FUN_00f19ce4("get password_animation_select_gpio pin = 1\n");
      FUN_00f19ce4("AE5I check in burglar alarm!!!\n");
      return 4;
    }
    iVar1 = FUN_00f1cbcc("charge_animation_select_gpio_car_type");
    if (iVar1 == 1) {
      FUN_00f19ce4("get charge_animation_select_gpio_car_type pin = 1\n");
      return 1;
    }
    if (iVar1 == 0) {
      FUN_00f19ce4("get charge_animation_select_gpio_car_type  pin = 0\n");
      return 3;
    }
  }
  else if (iVar1 == 0) {
    FUN_00f19ce4("get charge_animation_select_gpio pin = 0\n");
  }
  iVar1 = FUN_00f1cbcc("password_animation_select_gpio");
  if (iVar1 == 1) {
    FUN_00f19ce4("get password_animation_select_gpio pin = 1\n");
    return 2;
  }
  if (iVar1 == 0) {
    FUN_00f19ce4("get password_animation_select_gpio pin = 0\n");
  }
  FUN_00f19ce4("Normal boot animation selected\n");
  return 0;
}
