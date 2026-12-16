// 功能：实现 thunk_FUN_00f058c8：处理相关业务逻辑；调用 FUN_00f19ce4，使用字符串 "%s: WARNING! strange idx %d "，并访问全局量 DAT_00f5c9ec，根据条件分支处理。
// 名称：thunk_FUN_00f058c8
// 地址：0xf058d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00f058c8(void)

{
  uint uVar1;

  uVar1 = (_DAT_9c00020c & 0xfff) >> 8;
  if (uVar1 < 0xc) {
    return *(undefined4 *)(&DAT_00f5c9ec + (((_DAT_9c000268 << 0x1b) >> 0x1f) * -0xc + uVar1) * 4);
  }
  FUN_00f19ce4("%s: WARNING! strange idx %d\n","sp_clk_lookup_pllh_subclk",uVar1,0x9c000000,
               0x9c000000);
  return 270000000;
}
