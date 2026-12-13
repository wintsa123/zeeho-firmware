// 功能：功能未能确认；可见将 param_1 写入 DAT_802046a4 的操作。
// 名称：FUN_80046654
// 地址：0x80046654
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046654(byte param_1)

{
  if (DAT_802046a4 == param_1) {
    return;
  }
  if (param_1 < 0xf) {
    if (DAT_802046a5 == '\0') {
      DAT_802046a4 = param_1;
      return;
    }
    DAT_802046a5 = 0;
  }
  else {
    if (param_1 < 0x24) {
      _DAT_802046ac = _DAT_802046ac | 1;
      if (DAT_802046a4 == 0) {
        DAT_802046a4 = param_1;
        FUN_80046634(4,2,0,0);
        return;
      }
      DAT_802046a4 = param_1;
      return;
    }
    if (DAT_802046a5 == '\x01') {
      DAT_802046a4 = param_1;
      return;
    }
    DAT_802046a5 = 1;
  }
  DAT_802046a4 = param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
