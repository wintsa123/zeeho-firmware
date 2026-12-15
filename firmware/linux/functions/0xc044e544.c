// 功能：根据设备 tick 频率和最大延迟计算 mult/shift，把 min_delta_ns 与 max_delta_ns 通过 cev_delta2ns 换算成纳秒阈值。
// 名称：clockevents_config.part.0
// 地址：0xc044e544
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_config_part_0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  clocks_calc_mult_shift(param_1 + 0x28,param_1 + 0x2c,1000000000,param_2,iVar1);
  uVar2 = cev_delta2ns(*(undefined4 *)(param_1 + 0x5c),param_1,0);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = cev_delta2ns(*(undefined4 *)(param_1 + 0x60),param_1,1);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  return;
}
