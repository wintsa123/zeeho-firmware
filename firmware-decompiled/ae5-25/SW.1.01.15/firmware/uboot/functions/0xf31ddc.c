// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f33de8，使用字符串 "[CFCP] %s.L%d pfile is error. "，根据条件分支处理，返回处理结果。
// 名称：FUN_00f31ddc
// 地址：0xf31ddc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f31ddc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_00f33de8("[CFCP] %s.L%d pfile is error.\n","open_file",0x29,param_4,param_4);
    return 0xffffffff;
  }
  _DAT_00f97adc = param_1;
  return 0;
}
