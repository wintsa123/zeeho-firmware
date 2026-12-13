// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：thunk_FUN_80034cb0
// 地址：0x80034ca8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_80034cb0(void)

{
  code *UNRECOVERED_JUMPTABLE;

  DAT_80204054 = (byte)((uint)_DAT_8003e350 >> 0x10) & (byte)((uint)DAT_80204058 >> 0x10);
                    /* WARNING: Could not recover jumptable at 0x80034cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
