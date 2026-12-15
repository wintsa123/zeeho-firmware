// 功能：注册 fractional divider hw：分配结构填 reg/masks/shifts/flags，设置 clk_fd_ops，调用 clk_hw_register，失败释放
// 名称：clk_hw_register_fractional_divider
// 地址：0xc0550998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_hw_register_fractional_divider
              (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
              byte param_6,byte param_7,byte param_8,byte param_9,undefined1 param_10,
              undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int aiStack_44 [2];
  undefined4 uStack_3c;
  undefined *puStack_38;
  int *piStack_34;
  undefined1 uStack_30;
  uint uStack_2c;

  aiStack_44[0] = param_3;
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    uStack_2c = param_4 | 0x20;
    puStack_38 = &DAT_c06ec2b0;
    piStack_34 = (int *)0x0;
    if (aiStack_44[0] != 0) {
      piStack_34 = aiStack_44;
    }
    *(byte *)(iVar1 + 0x18) = param_8;
    uStack_30 = aiStack_44[0] != 0;
    *(byte *)(iVar1 + 0x10) = param_6;
    *(undefined4 *)(iVar1 + 0xc) = param_5;
    *(byte *)(iVar1 + 0x11) = param_7;
    *(uint *)(iVar1 + 0x1c) = (0xffffffffU >> (0x20 - param_9 & 0xff)) << (uint)param_8;
    *(byte *)(iVar1 + 0x19) = param_9;
    *(undefined4 *)(iVar1 + 0x24) = param_11;
    *(undefined1 *)(iVar1 + 0x20) = param_10;
    *(uint *)(iVar1 + 0x14) = (0xffffffffU >> (0x20 - param_7 & 0xff)) << (uint)param_6;
    *(undefined4 **)(iVar1 + 8) = &uStack_3c;
    uStack_3c = param_2;
    iVar2 = clk_hw_register(param_1,iVar1);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
  }
  return iVar1;
}
