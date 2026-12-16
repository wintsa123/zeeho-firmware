// 功能：仅当 0x20001428 的待发计数为零时写入新计数，已有请求保持不变。
// 名称：FUN_0801c0c0
// 地址：0x801c0c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c0c0(char param_1)

{
  if (DAT_20001428 == '\0') {
    DAT_20001428 = param_1;
  }
  return;
}
