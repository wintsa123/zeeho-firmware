// 功能：查询 GPIO 方向：若 desc 标志显示已知为输出则直接返回 0；否则需 chip->get_direction 回调（+0x18），缺失返回 -EINVAL；回调返回 0（输出）时置位 desc 方向缓存位并返回 0，返回 >0（输入）时清除该位并返回 1。
// 名称：gpiod_get_direction
// 地址：0xc0545b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_get_direction(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x184);
    }
  }
  if ((param_1[1] << 0x18 < 0) && (param_1[1] << 0x1e < 0)) {
    iVar1 = 0;
  }
  else {
    if (*(code **)(iVar1 + 0x18) == (code *)0x0) {
      return -0x16;
    }
    iVar1 = (**(code **)(iVar1 + 0x18))(iVar1,(int)param_1 - *(int *)(iVar2 + 0x188) >> 4);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        disableIRQinterrupts();
        param_1[1] = param_1[1] | 2;
        return 0;
      }
    }
    else {
      disableIRQinterrupts();
      param_1[1] = param_1[1] & 0xfffffffd;
      iVar1 = 1;
    }
  }
  return iVar1;
}
