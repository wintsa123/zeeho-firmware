// 功能：计算 clocksource 周期到纳秒的 mult/shift 换算参数：依据频率范围保证精度与溢出安全，使用 64 位除法求出乘数和移位值。
// 名称：clocks_calc_mult_shift
// 地址：0xc044bfdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clocks_calc_mult_shift(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;

  uVar5 = 0x20;
  for (uVar3 = (uint)((ulonglong)param_5 * (ulonglong)param_3 >> 0x20); uVar3 != 0;
      uVar3 = uVar3 >> 1) {
    uVar5 = uVar5 - 1;
  }
  uVar3 = 0x20;
  do {
    uVar1 = param_4 << (uVar3 & 0xff);
    uVar6 = 0;
    iVar2 = uVar1 + (param_3 >> 1);
    iVar4 = (0 << (uVar3 & 0xff) | param_4 << (uVar3 - 0x20 & 0xff) |
            param_4 >> (0x20 - uVar3 & 0xff)) + (uint)CARRY4(uVar1,param_3 >> 1);
    if (iVar4 == 0) {
      uVar1 = __udivsi3(iVar2,param_3);
    }
    else {
      __do_div64(iVar2,iVar4);
      uVar1 = extraout_r2;
      uVar6 = extraout_r3;
    }
  } while ((((uVar1 >> (uVar5 & 0xff) != 0 || uVar6 << (0x20 - uVar5 & 0xff) != 0) ||
            uVar6 >> (uVar5 - 0x20 & 0xff) != 0) || uVar6 >> (uVar5 & 0xff) != 0) &&
          (uVar3 = uVar3 - 1, uVar3 != 0));
  *param_1 = uVar1;
  *param_2 = uVar3;
  return;
}
