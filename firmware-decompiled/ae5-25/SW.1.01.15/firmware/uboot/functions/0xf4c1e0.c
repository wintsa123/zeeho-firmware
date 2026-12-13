// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00f4c1e0
// 地址：0xf4c1e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f4c1e0(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 100) == 3) {
    return *(int *)(param_1 + 0x68) != param_1 + 0x68;
  }
  return false;
}
