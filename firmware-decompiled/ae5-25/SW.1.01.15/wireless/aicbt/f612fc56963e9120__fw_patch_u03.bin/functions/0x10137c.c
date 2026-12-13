// 功能：功能未能确认；可见对 func_0x000d853c、func_0x000d8648 的调用。
// 名称：FUN_0010137c
// 地址：0x10137c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010137c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  int iVar1;
  undefined1 extraout_r1;

  if ((DAT_0010e52c == '\0') || (param_6 != '\0')) {
    DAT_0010e52c = '\x01';
    DAT_0010e52e = 0;
    DAT_0010e52f = 0;
    DAT_0010e52d = 1;
  }
  iVar1 = func_0x000d853c(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),0x271);
  DAT_0010e530 = param_1;
  DAT_0010e534 = param_2;
  DAT_0010e538 = param_3;
  DAT_0010e53c = iVar1;
  if (param_3 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000d8648(param_2,param_3);
  DAT_0010e548 = extraout_r1;
  DAT_0010e540 = param_5;
  DAT_0010e544 = (param_3 - iVar1) * 0x271 + -0x78;
  return;
}
