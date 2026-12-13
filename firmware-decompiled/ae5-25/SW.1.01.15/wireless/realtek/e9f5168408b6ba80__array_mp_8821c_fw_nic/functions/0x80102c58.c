// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102c58
// 地址：0x80102c58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80102c58(char param_1)

{
  int iVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    iVar1 = FUN_8003a7a4(0x80032fdd);
    *(byte *)(iVar1 + 0x7dba) = *(byte *)(iVar1 + 0x7dba) & 0xfe;
  }
  else if ((DAT_80207db0 & 4) != 0) {
    FUN_8003a7f0(0x80032fdd,0,(uint)DAT_80207db3 * 10,1,0);
    DAT_80207dba = extraout_v1 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80102ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
