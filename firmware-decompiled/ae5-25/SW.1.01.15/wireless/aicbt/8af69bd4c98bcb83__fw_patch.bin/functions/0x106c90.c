// 功能：功能未能确认；可见将 0x4000 写入 _DAT_00169e70 的操作。
// 名称：FUN_00106c90
// 地址：0x106c90
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106c90(ushort *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x12;
  if (0x15 < *param_1) {
    _DAT_00169e70 = 0x4000;
    uVar1 = 0;
  }
  FUN_00105f84(param_2,uVar1);
  return 0;
}
