// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1b580、FUN_00f19c9c，使用字符串 "Ramdisk image is corrupt or invalid "，并访问全局量 DAT_00f831dc，根据条件分支处理。
// 名称：FUN_00f0d09c
// 地址：0xf0d09c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f0d09c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00f1b580(param_1,param_2,&DAT_00f831dc,2,&DAT_00f83240,&DAT_00f83244,param_3);
  if (iVar1 != 0) {
    FUN_00f19c9c("Ramdisk image is corrupt or invalid\n");
  }
  return iVar1 != 0;
}
