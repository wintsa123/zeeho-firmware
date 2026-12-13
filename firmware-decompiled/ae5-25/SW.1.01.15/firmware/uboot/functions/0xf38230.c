// 功能：功能未能确认；检查 *in_stack_00000004 与掩码 0x40000 按位与的结果是否为零。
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
