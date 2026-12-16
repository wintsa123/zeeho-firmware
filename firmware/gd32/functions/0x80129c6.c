// 功能：将 param_2 写入 param_1 偏移 0xc 处的字段。
// 名称：FUN_080129c6
// 地址：0x80129c6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080129c6(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}
