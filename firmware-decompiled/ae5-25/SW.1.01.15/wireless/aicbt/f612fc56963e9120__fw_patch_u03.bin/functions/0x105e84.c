// 功能：功能未能确认；可见将 2 写入 DAT_0016955a 的操作。
// 名称：FUN_00105e84
// 地址：0x105e84
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105e84(void)

{
  uint uVar1;

  DAT_0016955a = 2;
  uVar1 = _DAT_40506050 | 0x4000;
  if (DAT_0010e46c == '\x02') {
    uVar1 = _DAT_40506050 | 0x44000;
  }
  _DAT_40506050 = uVar1;
  _DAT_40506050 = _DAT_40506050 | 0x28000;
  return;
}
