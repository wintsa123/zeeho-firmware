// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00f3ff4c
// 地址：0xf3ff4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3ff4c(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_1 = param_1 + 0x44;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}
