// 功能：查询 SPDIF PLL 模拟域模式：f0800254 bit15 置位返回 12，否则返回 8。
// 名称：psu_audio_analog_spdif_pll_mode
// 地址：0xc041c4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_spdif_pll_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f0800254 & 0x8000) == 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
