// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e1cfe2
// 地址：0x2e1cfe2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1cfe2(uint param_1)

{
  if (param_1 == 0x10) {
    return 4;
  }
  if (param_1 < 0x11) {
    if (param_1 == 1) {
      return 2;
    }
    if (param_1 == 2) {
      return 3;
    }
  }
  else {
    if (param_1 == 0x1b) {
      return 5;
    }
    if (param_1 == 0xea) {
      return 6;
    }
  }
  return 1;
}
