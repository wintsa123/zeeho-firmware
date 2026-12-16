// 功能：非睡眠上下文写 GPIO 原始电平：校验描述符与芯片并检查 can_sleep 约束，调用 _gpiod_set_raw_value(param_2!=0)。
// 名称：gpiod_set_raw_value
// 地址：0xc0547360
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_raw_value(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((int *)0xfffff000 < param_1) {
    printk(&DAT_c0762664,"gpiod_set_raw_value",param_3,param_4);
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    printk(&DAT_c0762688,"gpiod_set_raw_value",param_3,param_4);
    return;
  }
  if (*(int *)(iVar1 + 0x184) == 0) {
    dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_set_raw_value",param_4);
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 0x184) + 0x4c) != '\0') {
    warn_slowpath_null("drivers/gpio/gpiolib.c",0xa48);
  }
  _gpiod_set_raw_value(param_1,param_2 != 0);
  return;
}
