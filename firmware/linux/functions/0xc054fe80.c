// 功能：注册 gate 时钟 hw：校验 bit_idx/width 不越界，分配结构填 reg/bit_idx/flags/gate_ops 或 flags ops，调用 clk_hw_register，失败释放
// 名称：clk_hw_register_gate
// 地址：0xc054fe80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_hw_register_gate
              (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
              byte param_6,byte param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int aiStack_3c [2];
  undefined4 uStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  uint uStack_24;

  aiStack_3c[0] = param_3;
  if ((0xf < param_6 & param_7 >> 1) == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      uStack_24 = param_4 | 0x20;
      puStack_30 = &DAT_c06ec138;
      piStack_2c = (int *)0x0;
      if (aiStack_3c[0] != 0) {
        piStack_2c = aiStack_3c;
      }
      uStack_28 = aiStack_3c[0] != 0;
      *(byte *)(iVar1 + 0x10) = param_6;
      *(undefined4 *)(iVar1 + 0xc) = param_5;
      *(byte *)(iVar1 + 0x11) = param_7;
      *(undefined4 *)(iVar1 + 0x14) = param_8;
      *(undefined4 **)(iVar1 + 8) = &uStack_34;
      uStack_34 = param_2;
      iVar2 = clk_hw_register(param_1,iVar1);
      if (iVar2 != 0) {
        kfree(iVar1);
        return iVar2;
      }
    }
  }
  else {
    printk(&DAT_c0763d6c);
    iVar1 = -0x16;
  }
  return iVar1;
}
