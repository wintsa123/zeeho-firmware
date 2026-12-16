// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3515c、FUN_00f351d8、FUN_00f3523c、FUN_00f352a0、FUN_00f19c9c，使用字符串 "cfmoto_set_mcu_watchdog_status in uboot "。
// 名称：FUN_00f08fe4
// 地址：0xf08fe4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08fe4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_00f3515c(param_1,1);
  FUN_00f351d8(param_1,1);
  FUN_00f3523c(param_1,1);
  FUN_00f352a0(param_1,param_2);
  FUN_00f19c9c("cfmoto_set_mcu_watchdog_status in uboot\n",extraout_r1,extraout_r2,param_4);
  return;
}
