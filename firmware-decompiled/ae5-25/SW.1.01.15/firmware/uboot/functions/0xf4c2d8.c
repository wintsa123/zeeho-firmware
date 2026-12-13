// 功能：功能未能确认；函数体调用了 FUN_00f4b490。
// 名称：FUN_00f4c2d8
// 地址：0xf4c2d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4c2d8(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 100) == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    FUN_00f4b490(param_1);
  }
  return param_1;
}
