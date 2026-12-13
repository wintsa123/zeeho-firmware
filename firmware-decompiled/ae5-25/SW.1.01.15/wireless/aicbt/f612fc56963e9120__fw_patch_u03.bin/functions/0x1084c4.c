// 功能：功能未能确认；可见对 func_0x000bb49c 的调用。
// 名称：FUN_001084c4
// 地址：0x1084c4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_001084c4(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (1 < *param_1) {
    uVar1 = 0x12;
  }
  func_0x000bb49c(param_2,uVar1);
  return 0;
}
