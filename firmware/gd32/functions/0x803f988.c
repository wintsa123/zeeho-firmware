// 功能：检查两字节状态，任一非零即返回真。
// 名称：FUN_0803f988
// 地址：0x803f988
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803f988(void)

{
  if (DAT_2000e508 == '\0') {
    return DAT_2000e509 != '\0';
  }
  return true;
}
