// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f37dc8、FUN_00f377a0，根据条件分支处理。
// 名称：FUN_00f38230
// 地址：0xf38230
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f38230(void)

{
  uint *in_stack_00000004;

  if ((*in_stack_00000004 & 0x40000) == 0) {
    FUN_00f37dc8();
  }
  else {
    FUN_00f377a0();
  }
  return;
}
