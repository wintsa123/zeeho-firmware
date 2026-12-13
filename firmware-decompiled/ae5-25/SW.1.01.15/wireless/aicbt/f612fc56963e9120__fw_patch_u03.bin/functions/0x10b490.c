// 功能：功能未能确认；可见对 func_0x000d8dd8 的调用。
// 名称：FUN_0010b490
// 地址：0x10b490
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0010b490(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;

  pcVar1 = DAT_0010e490;
  if (DAT_0010e490[2] == '\0') {
    if (*DAT_0010e490 == '\x03') {
      uVar2 = 0xc;
    }
    else {
      if (DAT_0010e490[1] == '\0') {
        func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_1,0xe);
      }
      else if (DAT_0010e490[1] == '\x01') {
        func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_1,0xe);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
      pcVar1[2] = '\x01';
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}
