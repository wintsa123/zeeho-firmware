// 功能：功能未能确认；可见将 0x1000b9 写入 _DAT_00169268 的操作。
// 名称：FUN_0010af90
// 地址：0x10af90
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010af90(int param_1)

{
  if (param_1 == 0) {
    _DAT_00169268 = DAT_0010e570;
    _DAT_0016926c = DAT_0010e58c;
  }
  else {
    if ((DAT_0010e570 == 0) || (DAT_0010e58c == 0)) {
      DAT_0010e570 = _DAT_00169268;
      DAT_0010e58c = _DAT_0016926c;
    }
    _DAT_00169268 = 0x1000b9;
    _DAT_0016926c = 0x10010d;
  }
  return;
}
