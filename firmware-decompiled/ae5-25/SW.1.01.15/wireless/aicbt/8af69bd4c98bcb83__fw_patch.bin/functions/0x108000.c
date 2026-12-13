// 功能：功能未能确认；可见对 func_0x000d7244 的调用。
// 名称：FUN_00108000
// 地址：0x108000
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108000(int param_1)

{
  uint uVar1;

  uVar1 = (*(int *)(_DAT_0016270c + 0x2c) - param_1 & 0xfffffffU) >> 1;
  if (0x3ffe < uVar1) {
    uVar1 = 0x3ffe;
  }
  _DAT_406167ce = (undefined2)(uVar1 >> 1);
  func_0x000d7244();
  return;
}
