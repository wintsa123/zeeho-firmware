// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_00f18994
// 地址：0xf18994
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f18994(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 2) {
    FUN_00f46df0(*(undefined4 *)(param_4 + 4));
    return 0;
  }
  FUN_00f19ce4("Bad arguments: yrmdir dir_name\n");
  return 0xffffffff;
}
