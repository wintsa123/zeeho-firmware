// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f05c20、FUN_00f3515c、FUN_00f351d8、FUN_00f3523c、FUN_00f352a0，使用字符串 "panel_en_gpio"，并访问全局量 DAT_00f979e8，根据条件分支处理。
// 名称：FUN_00f1cd58
// 地址：0xf1cd58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1cd58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = FUN_00f05c20("panel_en_gpio",&local_c,param_3,param_4,param_1);
  if (iVar1 == 0) {
    FUN_00f3515c(local_c,1);
    FUN_00f351d8(local_c,1);
    FUN_00f3523c(local_c,1);
    FUN_00f352a0(local_c,1);
  }
  iVar1 = FUN_00f2212c();
  (**(code **)(iVar1 + 0x590))(0,0,0);
  (**(code **)(iVar1 + 0x5a0))(0,1,0x28);
  if (((_DAT_9e83940c & 0xfffffffd) == 1) || (DAT_00f979e8 != '\0')) {
    uVar2 = 0x69;
  }
  else {
    uVar2 = 0;
  }
  (**(code **)(iVar1 + 0x5a8))(0,uVar2,0);
  return;
}
