// 功能：功能未能确认；可见对 func_0x000826d4 的调用。
// 名称：FUN_0010a66c
// 地址：0x10a66c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010a66c(uint param_1)

{
  FUN_0010a604(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a264 + (param_1 >> 8) * 4) + 0x36));
  FUN_0010a620(param_1);
  func_0x000826d4(param_1,0x32);
  return;
}
