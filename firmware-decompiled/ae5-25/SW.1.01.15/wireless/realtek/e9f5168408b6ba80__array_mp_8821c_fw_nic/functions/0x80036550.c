// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036550
// 地址：0x80036550
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036550(undefined4 param_1,undefined4 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80202cbe = 1;
  uRam80202cbd = 0;
                    /* WARNING: Could not recover jumptable at 0x800365b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x8003eb44,param_2,*(undefined1 *)(in_v0 + 0x11));
  return;
}
