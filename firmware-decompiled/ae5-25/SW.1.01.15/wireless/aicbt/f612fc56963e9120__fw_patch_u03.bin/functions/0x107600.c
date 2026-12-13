// 功能：功能未能确认。
// 名称：FUN_00107600
// 地址：0x107600
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107600(int param_1,undefined2 *param_2)

{
  param_2[1] = *(undefined2 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}
