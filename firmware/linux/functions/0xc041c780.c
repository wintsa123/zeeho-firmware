// 功能：SPDIF PLL 模拟域上下电：参数 4 写 f0800254=0x80008000，参数 8 写 0x80000000，其他参数打印并返回 1。
// 名称：psu_audio_analog_spdif_pll
// 地址：0xc041c780
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_audio_analog_spdif_pll(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_f0800254 = 0x80008000;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0800254 = 0x80000000;
    return 0;
  }
  printk(&DAT_c074c9ec,"psu_audio_analog_spdif_pll",0x49,_DAT_f0800254,param_4);
  return 1;
}
