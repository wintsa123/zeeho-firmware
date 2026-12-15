// 功能：按模块编号和请求状态更新 Sunplus 电源管理设置。
// 名称：sp_power_cfg
// 地址：0xc041a940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_power_cfg(uint param_1,undefined1 param_2)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(&DAT_c0836410 + param_1 * 4);
  if (((pbVar2 == (byte *)0xffffffff) || (param_1 != *pbVar2)) || (param_1 == 0x46)) {
    printk(&DAT_c074c260,"arch/arm/mach-gemini/powersaving/sp_psu.c",0xda,"sp_power_cfg");
    return 1;
  }
  if (*(code **)(pbVar2 + 0xc) == (code *)0x0) {
    iVar1 = (**(code **)(pbVar2 + 0x10))(param_2);
  }
  else {
    iVar1 = (**(code **)(pbVar2 + 0xc))(param_1 & 0xff,param_2);
    if (iVar1 != 0) goto LAB_c041a98a;
    iVar1 = (**(code **)(*(int *)(&DAT_c0836410 + param_1 * 4) + 0x10))(param_2);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_c041a98a:
  printk(&DAT_c074c290,"arch/arm/mach-gemini/powersaving/sp_psu.c",0xef,"sp_power_cfg",param_1);
  return 1;
}
