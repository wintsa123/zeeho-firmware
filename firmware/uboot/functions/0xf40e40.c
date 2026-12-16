// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x30000、0x70007。
// 名称：FUN_00f40e40
// 地址：0xf40e40
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f40e40(int param_1)

{
  if (param_1 == 0) {
    _DAT_9c00018c = 0x30000;
  }
  else {
    _DAT_9c00018c = 0x70007;
  }
  return;
}
