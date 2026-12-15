// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: 0"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d31198
// 地址：0x2d31198
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d31198(int param_1)

{
  if (param_1 == 16000) {
    return 3;
  }
  if (param_1 < 0x3e81) {
    if (param_1 == 8000) {
      return 6;
    }
    if (param_1 == 12000) {
      return 4;
    }
  }
  else {
    if (param_1 == 24000) {
      return 2;
    }
    if (param_1 == 48000) {
      return 1;
    }
  }
  FUN_ram_02d31168("assertion failed: 0","celt/celt.c",0x54);
  return 1;
}
