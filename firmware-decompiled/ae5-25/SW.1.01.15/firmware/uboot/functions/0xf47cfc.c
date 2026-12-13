// 功能：功能未能确认；检查条件 param_1 < 100。
// 名称：FUN_00f47cfc
// 地址：0xf47cfc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47cfc(uint param_1)

{
  short sVar1;

  if (param_1 < 100) {
    sVar1 = *(short *)(param_1 * 4 + 0xf9c50e);
    if (0 < sVar1) {
      *(short *)(param_1 * 4 + 0xf9c50e) = sVar1 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}
