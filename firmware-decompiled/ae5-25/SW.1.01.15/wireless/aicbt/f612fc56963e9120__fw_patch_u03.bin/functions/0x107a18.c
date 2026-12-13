// 功能：功能未能确认；可见对 func_0x00081fe8、func_0x000d8dd8 的调用。
// 名称：FUN_00107a18
// 地址：0x107a18
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107a18(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_2,0x41);
  func_0x000d8dd8(puVar1 + 1,0xdb5a4,0x28);
  puVar1[7] = puVar1[7] & 0x2f;
  func_0x000800f0(puVar1 + 0x29,0,0x18);
  *puVar1 = 0;
  func_0x000d3ca8(puVar1);
  return 0;
}
