// 功能：将 param_2 写入 param_1 偏移 0x74 处的字段。
// 名称：tty_set_operations
// 地址：0xc0551350
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_set_operations(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return;
}
