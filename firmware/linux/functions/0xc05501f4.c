// 功能：注册 mux 时钟 hw：校验位宽，分配结构填 reg/shift/width/table/flags，按是否带 table 选择 mux ops，调用 clk_hw_register
// 名称：clk_hw_register_mux_table
// 地址：0xc05501f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_hw_register_mux_table
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
              uint param_5,undefined4 param_6,byte param_7,uint param_8,byte param_9,
              undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint uStack_2c;

  if (((param_9 & 4) == 0) ||
     ((uint)param_7 + ((LZCOUNT(-param_8 & param_8) - LZCOUNT(param_8)) + 1U & 0xff) < 0x11)) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar1 == 0) {
      iVar1 = -0xc;
      printk(&DAT_c0763db4,"clk_hw_register_mux_table");
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = param_6;
      *(byte *)(iVar1 + 0x18) = param_7;
      *(uint *)(iVar1 + 0x14) = param_8;
      *(undefined4 *)(iVar1 + 0x1c) = param_11;
      *(byte *)(iVar1 + 0x19) = param_9;
      puStack_38 = &DAT_c06ec228;
      if ((param_9 & 8) == 0) {
        puStack_38 = &DAT_c06ec1d8;
      }
      *(undefined4 *)(iVar1 + 0x10) = param_10;
      *(undefined4 **)(iVar1 + 8) = &uStack_3c;
      uStack_2c = param_5 | 0x20;
      uStack_3c = param_2;
      uStack_34 = param_3;
      uStack_30 = param_4;
      iVar2 = clk_hw_register(param_1,iVar1);
      if (iVar2 != 0) {
        kfree(iVar1);
        return iVar2;
      }
    }
  }
  else {
    printk(&DAT_c0763d90);
    iVar1 = -0x16;
  }
  return iVar1;
}
