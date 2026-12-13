// 功能：功能未能确认；函数体调用了 FUN_00f417d0。
// 名称：FUN_00f41854
// 地址：0xf41854
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f41854(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  uVar1 = FUN_00f417d0();
  return uVar1;
}
