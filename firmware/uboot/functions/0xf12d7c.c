// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f19c9c，使用字符串 "Device %d: %s"，并访问全局量 DAT_00f73118，根据条件分支处理。
// 名称：FUN_00f12d7c
// 地址：0xf12d7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f12d7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (_DAT_00f97f9c != 0) {
      if (DAT_00f73118 == 0) {
        return 0;
      }
      FUN_00f19ce4("Device %d: %s",0,_DAT_00f97f9c,0xf97f78,param_4);
      FUN_00f19c9c("... is now current device\n");
      DAT_00f73118 = 0;
      return 0;
    }
  }
  FUN_00f19c9c("No such device\n");
  return 0xffffffff;
}
