// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800333a4
// 地址：0x800333a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800333a4(void)

{
  char in_v0;
  int in_v1;
  int in_t8;
  code *UNRECOVERED_JUMPTABLE;

  if (in_t8 == 0) {
    DAT_802044dc = 2;
    FUN_801031cc(in_v0 + ((byte)FUN_80100000[(in_v1 + 0x7e8) * 2 + 3] & 0xf));
  }
                    /* WARNING: Could not recover jumptable at 0x8003342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
