// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88，使用字符串 "%llug"，根据条件分支处理。
// 名称：FUN_00f10f08
// 地址：0xf10f08
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f10f08(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char *pcVar1;

  if ((param_3 & 0x3fffffff) == 0) {
    param_3 = param_3 >> 0x1e | param_4 << 2;
    pcVar1 = "%llug";
    param_4 = param_4 >> 0x1e;
  }
  else if ((param_3 & 0xfffff) == 0) {
    param_3 = param_3 >> 0x14 | param_4 << 0xc;
    pcVar1 = "%llum";
    param_4 = param_4 >> 0x14;
  }
  else if ((param_3 & 0x3ff) == 0) {
    param_3 = param_3 >> 10 | param_4 << 0x16;
    pcVar1 = "%lluk";
    param_4 = param_4 >> 10;
  }
  else {
    pcVar1 = "%llu";
  }
  FUN_00f58d88(param_1,pcVar1,param_3,param_4);
  return;
}
