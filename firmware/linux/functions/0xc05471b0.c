// 功能：查询 GPIO 控制器能否在睡眠上下文操作：校验描述符与芯片后返回 chip 的 can_sleep 字段。
// 名称：gpiod_cansleep
// 地址：0xc05471b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_cansleep(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_cansleep");
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_cansleep");
      return (int *)&DAT_ffffffea;
    }
    if (*(int *)(iVar1 + 0x184) == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_cansleep");
      return (int *)0x0;
    }
    piVar2 = (int *)(uint)*(byte *)(*(int *)(iVar1 + 0x184) + 0x4c);
  }
  return piVar2;
}
