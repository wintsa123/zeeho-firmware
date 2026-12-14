// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Unknown error"，并访问全局量 PTR_s_No_error_00f5aa5c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f4668c
// 地址：0xf4668c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00f4668c(void)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = _DAT_00f999e4;
  if ((int)_DAT_00f999e4 < 0) {
    uVar2 = -_DAT_00f999e4;
  }
  if (uVar2 < 0x29) {
    pcVar1 = (&PTR_s_No_error_00f5aa5c)[uVar2];
  }
  else {
    pcVar1 = "Unknown error";
  }
  return pcVar1;
}
