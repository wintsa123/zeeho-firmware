// 功能：功能未能确认；函数体调用了 FUN_00f57ed8、FUN_00f05d30。
// 名称：FUN_00f05d9c
// 地址：0xf05d9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f05d9c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  int local_1c;
  uint local_18;
  undefined4 local_14 [2];

  uVar1 = _DAT_9c0032e8;
  ppuVar3 = &PTR_s_pm_sft_mask11_00f70ce0;
  local_1c = 0;
  local_18 = 0;
  while (iVar2 = FUN_00f57ed8(ppuVar3[1]), iVar2 != 0) {
    ppuVar3 = ppuVar3 + 1;
    iVar2 = FUN_00f05d30(*ppuVar3,&local_1c,&local_18);
    if (iVar2 == 0) {
      *(uint *)(&DAT_9c0032e8 + local_1c * 4) =
           *(uint *)(&DAT_9c0032e8 + local_1c * 4) | 1 << (local_18 & 0xff);
    }
  }
  FUN_00f19ce4("sp_config_gpio_init gpio_first#0 before = 0x%x after = 0x%x\n",uVar1,
               *(undefined4 *)(&DAT_9c0032e8 + local_1c * 4));
  iVar2 = FUN_00f05c20("bt_gpio_power_control",local_14);
  if (iVar2 == 0) {
    FUN_00f19ce4("bt_gpio_power_control = %d\n",local_14[0]);
    FUN_00f3515c(local_14[0],1);
    FUN_00f351d8(local_14[0],1);
    FUN_00f3523c(local_14[0],1);
    FUN_00f352a0(local_14[0],1);
    FUN_00f19ce4("BT power is controlled open for 8368-U demo board 1.6a HW version!!!!!!!!\n\n");
  }
  iVar2 = FUN_00f05c20("panel_power_en",local_14);
  if (iVar2 == 0) {
    FUN_00f3515c(local_14[0],1);
    FUN_00f351d8(local_14[0],1);
    FUN_00f3523c(local_14[0],1);
    FUN_00f352a0(local_14[0],0);
    FUN_00f19ce4("sp_config_gpio_init: set pannel_power_en(%d) Low\n",local_14[0]);
  }
  return;
}
