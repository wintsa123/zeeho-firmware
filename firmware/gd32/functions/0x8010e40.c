// 功能：调用比较包装例程后按零标志生成布尔值，标志传递未在伪代码中显式恢复。
// 名称：FUN_08010e40
// 地址：0x8010e40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08010e40(void)

{
  char in_ZR;

  FUN_08010e30();
  return in_ZR != '\0';
}
