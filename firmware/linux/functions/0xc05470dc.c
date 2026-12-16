// 功能：设置 GPIO 去抖时间：校验描述符与芯片，要求芯片实现 get(+0x28) 与 set_debounce(+0x30) 回调并调用写入去抖值，未实现返回 -ENOTSUPP。
// 名称：gpiod_set_debounce
// 地址：0xc05470dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_set_debounce(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_set_debounce");
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_set_debounce");
      return (int *)&DAT_ffffffea;
    }
    iVar3 = *(int *)(iVar1 + 0x184);
    if (iVar3 == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_set_debounce");
      return (int *)0x0;
    }
    if ((*(int *)(iVar3 + 0x28) != 0) && (*(code **)(iVar3 + 0x30) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc054710a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar2 = (int *)(**(code **)(iVar3 + 0x30))
                                (iVar3,(int)param_1 - *(int *)(iVar1 + 0x188) >> 4,param_2);
      return piVar2;
    }
    piVar2 = (int *)0xfffffdf4;
  }
  return piVar2;
}
