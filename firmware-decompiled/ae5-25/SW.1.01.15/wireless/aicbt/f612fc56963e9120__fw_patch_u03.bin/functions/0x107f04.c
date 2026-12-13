// 功能：功能未能确认；可见对 func_0x00081fe8、func_0x000d3ca8 的调用。
// 名称：FUN_00107f04
// 地址：0x107f04
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107f04(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,4);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  func_0x000d3ca8();
  return;
}
