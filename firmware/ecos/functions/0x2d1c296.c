// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "%s: WARNING! strange idx %d "，并访问全局量 DAT_ram_02e793a4，根据条件分支处理。
// 名称：FUN_ram_02d1c296
// 地址：0x2d1c296
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d1c296(uint param_1)

{
  if (param_1 < 0xc) {
    return *(undefined4 *)(&DAT_ram_02e793a4 + (param_1 + (_DAT_ram_9c000268 >> 4 & 1) * 0xc) * 4);
  }
  FUN_ram_02e6ac52("%s: WARNING! strange idx %d\n","sp_clk_lookup_pllh_subclk",param_1);
  return 270000000;
}
