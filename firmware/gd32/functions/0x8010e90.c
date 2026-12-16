// 功能：调用比较包装例程后检查进位标志，标志传递未显式恢复。
// 名称：FUN_08010e90
// 地址：0x8010e90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08010e90(void)

{
  char in_CY;

  FUN_08010e28();
  return in_CY == '\0';
}
