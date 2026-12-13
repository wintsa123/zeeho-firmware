// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_00f4a0bc
// 地址：0xf4a0bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a0bc(int param_1)

{
  FUN_00f1a278(*(undefined4 *)(param_1 + 0x118));
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfe;
  FUN_00f1a278(*(undefined4 *)(param_1 + 0x11c));
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfd;
  return;
}
