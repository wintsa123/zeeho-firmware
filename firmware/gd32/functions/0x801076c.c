// 功能：比较两组双精度浮点位模式，处理特殊指数和尾数，供 0x80107f8 产生条件标志。
// 名称：FUN_0801076c
// 地址：0x801076c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0801076c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar3 = param_1 == 0 && bVar2;
  if (param_1 == 0 && bVar2) {
    bVar3 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar3) {
    bVar3 = param_2 == param_4;
  }
  if (bVar3 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar2 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar2 = param_2 == param_4;
  }
  bVar3 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar2) {
    bVar3 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar3) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}
