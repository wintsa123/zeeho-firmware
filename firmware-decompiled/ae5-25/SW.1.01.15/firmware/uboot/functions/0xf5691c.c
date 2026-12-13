// 功能：功能未能确认；函数体调用了 FUN_00f1a278。
// 名称：FUN_00f5691c
// 地址：0xf5691c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5691c(int *param_1,undefined4 *param_2,int param_3)

{
  FUN_00f1a278(*param_2);
  FUN_00f1a278(param_2[1]);
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(*param_1 + param_3 * 0x14) = 0xffffffff;
  param_1[2] = param_1[2] + -1;
  return;
}
