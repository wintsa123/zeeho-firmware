// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c9e0，根据条件分支处理。
// 名称：FUN_ram_02d7caf6
// 地址：0x2d7caf6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7caf6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    FUN_ram_02d7c9e0(param_1,1,param_2,param_3,param_4);
    return;
  }
  return;
}
