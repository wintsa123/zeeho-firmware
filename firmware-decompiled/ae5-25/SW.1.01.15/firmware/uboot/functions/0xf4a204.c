// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x114 处的操作。
// 名称：FUN_00f4a204
// 地址：0xf4a204
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a204(int param_1)

{
  FUN_00f45ddc();
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}
