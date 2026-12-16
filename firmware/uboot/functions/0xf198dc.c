// 功能：将调用转交给 FUN_00f57470。
// 名称：FUN_00f198dc
// 地址：0xf198dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f198dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00f57470(&DAT_00f727e8,"bootargs=console=ttyS0,921600 rootfstype=squashfs loglevel=7",0x6a,0,5
               ,param_1,param_2,param_4);
  return;
}
