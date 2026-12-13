// 功能：功能未能确认。
// 名称：FUN_00f47d38
// 地址：0xf47d38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f47d38(int param_1)

{
  if (*(int *)(param_1 + 0x90) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0xda4);
}
