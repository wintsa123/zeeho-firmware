// 功能：功能未能确认；可见对 func_0x00081fe8、func_0x000d8dd8 的调用。
// 名称：FUN_00107a5c
// 地址：0x107a5c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107a5c(uint param_1,short param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_0016a264 + (param_1 >> 8) * 4);
  puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,3,0xc);
  *puVar1 = param_3;
  *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + param_2 * 0x100 + 0x180;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined1 *)(iVar2 + 0x187);
  func_0x000d8dd8(puVar1 + 4,iVar2 + 0x72,6);
  func_0x000d3ca8(puVar1);
  return;
}
