// 功能：功能未能确认；函数体调用了 FUN_00f58d88、FUN_00f19204。
// 名称：FUN_00f1927c
// 地址：0xf1927c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1927c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_1c [20];

  FUN_00f58d88(auStack_1c,&DAT_00f66505,param_2);
  FUN_00f19204(param_1,auStack_1c);
  return;
}
