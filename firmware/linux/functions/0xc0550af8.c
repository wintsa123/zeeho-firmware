// 功能：注册 GPIO 控制时钟的通用实现：分配 clk_gpio 结构，按是否传 device 用 devm_kmalloc 或 slab，申请 GPIO（gpio_request_one/devm_gpio），填 ops 后注册时钟
// 名称：clk_register_gpio
// 地址：0xc0550af8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_register_gpio(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                     undefined4 param_5,char param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;

  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_1 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  }
  else {
    iVar1 = devm_kmalloc(param_1,0x10,0x24080c0);
  }
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    if (param_6 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 6;
    }
    if (param_1 == 0) {
      iVar2 = gpio_request_one(param_5,uVar3,param_2);
      if (iVar2 == 0) {
        uStack_30 = param_8;
        uStack_28 = CONCAT31(uStack_28._1_3_,param_4);
        uStack_24 = param_7 | 0x20;
        uStack_34 = param_2;
        uStack_2c = param_3;
        uVar3 = gpio_to_desc(param_5);
        *(undefined4 **)(iVar1 + 8) = &uStack_34;
        *(undefined4 *)(iVar1 + 0xc) = uVar3;
        iVar2 = clk_hw_register(0,iVar1);
        if (iVar2 != 0) {
          gpiod_put(*(undefined4 *)(iVar1 + 0xc));
          kfree(iVar1);
          return iVar2;
        }
      }
      else {
        if (iVar2 != -0x205) {
          printk(&DAT_c0763eac,"clk_register_gpio",param_2,param_5);
        }
        kfree(iVar1);
        iVar1 = iVar2;
      }
    }
    else {
      iVar2 = devm_gpio_request_one(param_1,param_5,uVar3,param_2);
      if (iVar2 == 0) {
        uStack_24 = param_7 | 0x20;
        uStack_30 = param_8;
        uStack_28 = CONCAT31(uStack_28._1_3_,param_4);
        uStack_34 = param_2;
        uStack_2c = param_3;
        uVar3 = gpio_to_desc(param_5);
        *(undefined4 **)(iVar1 + 8) = &uStack_34;
        *(undefined4 *)(iVar1 + 0xc) = uVar3;
        iVar2 = devm_clk_hw_register(param_1,iVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      else {
        iVar1 = iVar2;
        if (iVar2 != -0x205) {
          printk(&DAT_c0763eac,"clk_register_gpio",param_2,param_5);
        }
      }
    }
  }
  return iVar1;
}
