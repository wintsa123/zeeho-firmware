// 功能：查询 VDAC 模拟显示域模式：先判定 f0800018、f080001c、f0807294 的使能位，再按 f08001b4 bit13 返回 8 或 12。
// 名称：psu_display_analog_vdac_mode
// 地址：0xc041bd98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_analog_vdac_mode(void)

{
  undefined4 uVar1;

  if (((-1 < _DAT_f0800018 << 0x11) || (-1 < _DAT_f080001c << 0x1f)) ||
     ((_DAT_f0807294 & 0x8001) != 0)) {
    return 8;
  }
  if ((_DAT_f08001b4 & 0x2000) == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
