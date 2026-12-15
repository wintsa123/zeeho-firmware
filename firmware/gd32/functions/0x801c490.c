// 功能：仅当 0x2000142b 的待发计数为零时写入新计数，已有请求保持不变。
// 名称：FUN_0801c490
// 地址：0x801c490
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c490(char param_1)

{
  if (DAT_2000142b == '\0') {
    DAT_2000142b = param_1;
  }
  return;
}
