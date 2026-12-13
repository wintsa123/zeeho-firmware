// 功能：功能未能确认。
// 名称：FUN_001065fe
// 地址：0x1065fe
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_001065fe(int param_1,undefined2 *param_2)

{
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}
