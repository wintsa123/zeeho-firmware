// 功能：功能未能确认；函数体调用了 FUN_00f19658、FUN_00f58b4c。
// 名称：FUN_00f1b2a4
// 地址：0xf1b2a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b2a4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_00f19658("bootm_low");
  if (iVar1 == 0) {
    return;
  }
  FUN_00f58b4c(iVar1,0,0x10,in_r3);
  return;
}
