// 功能：功能未能确认；可见将 2 写入 DAT_0016954e 的操作。
// 名称：FUN_00105078
// 地址：0x105078
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105078(void)

{
  uint uVar1;

  DAT_0016954e = 2;
  uVar1 = _DAT_40506050 | 0x4000;
  if (DAT_0010c2f0 == '\x02') {
    uVar1 = _DAT_40506050 | 0x44000;
  }
  _DAT_40506050 = uVar1;
  _DAT_40506050 = _DAT_40506050 | 0x28000;
  return;
}
