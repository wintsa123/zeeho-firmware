// 功能：调用比较包装例程，按进位和零标志生成布尔值，需结合汇编判断比较方向。
// 名称：FUN_08010e7c
// 地址：0x8010e7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08010e7c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  FUN_08010e28();
  return !(bool)in_CY || (bool)in_ZR;
}
