// 功能：功能未能确认；函数体调用了 FUN_00f58000。
// 名称：FUN_00f1b328
// 地址：0xf1b328
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b328(int param_1,int param_2)

{
  if (param_2 == param_1) {
    return;
  }
  FUN_00f58000();
  return;
}
