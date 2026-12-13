// 功能：功能未能确认；检查条件 param_1[5] == 0。
// 名称：FUN_00f0a4dc
// 地址：0xf0a4dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0a4dc(undefined4 *param_1)

{
  FUN_00f19ce4("%s - %s\n\n",*param_1,param_1[4]);
  FUN_00f19ce4("Usage:\n%s ",*param_1);
  if (param_1[5] == 0) {
    FUN_00f19c9c("- No additional help available.\n");
  }
  else {
    FUN_00f19c9c();
    FUN_00f19c68(10);
  }
  return 1;
}
