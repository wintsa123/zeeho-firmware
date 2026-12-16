// 功能：把 GPIO 描述符映射为中断号：desc 为空、IS_ERR 或 desc->chip 为空均返回 -EINVAL；调用 chip->to_irq 回调（+0x38），回调缺失或返回 0 时返回 -ENXIO，否则返回映射得到的中断号。
// 名称：gpiod_to_irq
// 地址：0xc0545e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_to_irq(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  if ((param_1 == (int *)0x0) || ((int *)0xfffff000 < param_1)) {
    return -0x16;
  }
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar1 = *(int *)(iVar2 + 0x184), iVar1 == 0)) {
    return -0x16;
  }
  pcVar3 = *(code **)(iVar1 + 0x38);
  if ((pcVar3 == (code *)0x0) ||
     (iVar2 = (*pcVar3)(iVar1,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4,*(int *)(iVar2 + 0x188),
                        pcVar3,param_4), iVar2 == 0)) {
    return -6;
  }
  return iVar2;
}
