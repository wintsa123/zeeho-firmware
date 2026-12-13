// 功能：功能未能确认。
// 名称：FUN_001065d8
// 地址：0x1065d8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_001065d8(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  return;
}
