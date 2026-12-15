// 功能：把 GPIO 配置为原始输出：若 desc 标志位 9 置位则 printk 并返回 -EIO；开漏(bit7)/开源(bit8) 模式先调用芯片配置回调(+0x34) 设置模式并用返回值决定是否回退 gpiod_direction_input；普通模式调用 +0x34 后继续；随后检查芯片有 +0x28 与 +0x20 回调否则打印并返回 -EIO；调用 chip 输出回调（+0x20）写初始电平，成功置位 desc 的 IS_OUT 标志并返回 0。
// 名称：_gpiod_direction_output_raw
// 地址：0xc05461cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int _gpiod_direction_output_raw(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x184);
  if (param_1[1] << 0x16 < 0) {
    puVar1 = (undefined2 *)param_1[2];
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = &DAT_c0748b44;
    }
    printk(&DAT_c0762708,*(int *)(iVar2 + 0x18c) + ((int)param_1 - *(int *)(iVar2 + 0x188) >> 4),
           puVar1,"_gpiod_direction_output_raw");
    return -5;
  }
  if (param_1[1] << 0x18 < 0) {
    if (((*(code **)(iVar3 + 0x34) == (code *)0x0) ||
        (iVar2 = (**(code **)(iVar3 + 0x34))(iVar3,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4,1),
        iVar2 != 0)) && (param_2 != 0)) {
LAB_c0546250:
      iVar2 = gpiod_direction_input(param_1);
      return iVar2;
    }
  }
  else {
    pcVar4 = *(code **)(iVar3 + 0x34);
    if (param_1[1] << 0x17 < 0) {
      if (((pcVar4 == (code *)0x0) ||
          (iVar2 = (*pcVar4)(iVar3,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4,2), iVar2 != 0)) &&
         (param_2 == 0)) goto LAB_c0546250;
    }
    else {
      if (pcVar4 == (code *)0x0) goto LAB_c05461fc;
      (*pcVar4)(iVar3,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4,(param_1[1] & 0x1ffU) >> 8);
    }
  }
  iVar2 = *param_1;
LAB_c05461fc:
  if ((*(int *)(iVar3 + 0x28) == 0) || (*(code **)(iVar3 + 0x20) == (code *)0x0)) {
    puVar1 = (undefined2 *)param_1[2];
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = &DAT_c0748b44;
    }
    printk(&DAT_c076274c,*(int *)(iVar2 + 0x18c) + ((int)param_1 - *(int *)(iVar2 + 0x188) >> 4),
           puVar1,"_gpiod_direction_output_raw",param_4);
    return -5;
  }
  iVar2 = (**(code **)(iVar3 + 0x20))(iVar3,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4,param_2);
  if (iVar2 == 0) {
    disableIRQinterrupts();
    param_1[1] = param_1[1] | 2;
  }
  return iVar2;
}
