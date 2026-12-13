// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 0xc 处的操作。
// 名称：FUN_00f0b1a8
// 地址：0xf0b1a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0b1a8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  FUN_00f0b11c();
  iVar2 = param_1[2];
  uVar1 = param_1[3];
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  uVar1 = FUN_00f0b0d4();
  *(undefined4 *)(param_1[2] + 8) = uVar1;
  param_1[2] = uVar1;
  *param_1 = 0;
  FUN_00f0b11c(param_1);
  return 0;
}
