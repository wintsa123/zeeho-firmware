// 功能：功能未能确认；可见调用方 entry_001068ec。
// 名称：FUN_00103dcc
// 地址：0x103dcc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00103eb6) */
/* WARNING: Removing unreachable block (ram,0x00103e90) */
/* WARNING: Removing unreachable block (ram,0x00103eaa) */
/* WARNING: Removing unreachable block (ram,0x00103ec8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103dcc(void)

{
  uint uVar1;

  if (DAT_0010e46c == '\x01') {
    if ((int)(_DAT_4062204c << 0x15) < 0) {
      _DAT_4062204c = _DAT_4062204c & 0xfffff3ff | 0x800;
    }
    if (-1 < (int)(_DAT_40622058 << 0x16)) {
      _DAT_40622058 = _DAT_40622058 & 0xfffffdff | 0x200;
    }
    if (-1 < _DAT_40622074 << 0x1e) {
      uVar1 = _DAT_40620508 & 0xf0;
      if (uVar1 == 0x30) {
        if (_DAT_00169814 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x20;
      }
      else if (uVar1 == 0x20) {
        if (_DAT_00169804 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x10;
      }
      else {
        if (uVar1 != 0x10) {
          return;
        }
        if (_DAT_001697f4 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x20;
      }
      if (-1 < _DAT_40622074 << 0x1e) {
        _DAT_40620508 = uVar1;
      }
    }
  }
  return;
}
