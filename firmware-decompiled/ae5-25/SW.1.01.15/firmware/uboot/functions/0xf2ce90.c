// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f083a8，根据条件分支处理。
// 名称：FUN_00f2ce90
// 地址：0xf2ce90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2ce90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (_DAT_00f97aac == 0) {
    _DAT_00f97aac = FUN_00f1a4a8(0x460);
  }
  if (_DAT_00f97aac == 0) {
    return;
  }
  FUN_00f083a8(_DAT_00f97aac,param_1,0x460,param_4);
  return;
}
