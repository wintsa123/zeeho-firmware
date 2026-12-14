// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Printer"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f14a90
// 地址：0xf14a90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f14a90(uint param_1)

{
  if (param_1 == 7) {
    return "Printer";
  }
  if (param_1 < 8) {
    if (param_1 == 1) {
      return "Audio";
    }
    if (param_1 == 0) {
      return "See Interface";
    }
    if (param_1 == 2) {
      return "Communication";
    }
    if (param_1 == 3) {
      return "Human Interface";
    }
  }
  else {
    if (param_1 == 9) {
      return "Hub";
    }
    if (param_1 < 9) {
      return "Mass Storage";
    }
    if (param_1 == 10) {
      return "CDC Data";
    }
    if (param_1 == 0xff) {
      return "Vendor specific";
    }
  }
  return "";
}
