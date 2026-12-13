// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033bc0
// 地址：0x80033bc0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033bc0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80207dd3 = DAT_80207dd3 + 2;
  if ((DAT_80207dd4 == '\0') || (4 < DAT_80207dd3 >> 1)) {
    iVar1 = FUN_80038520(1,_DAT_8003e350);
    *(char *)(iVar1 + 0x7dd7) = *(char *)(iVar1 + 0x7dd7) + '\x01';
    (*DAT_80207398)();
  }
  else {
    DAT_80207dd4 = '\0';
    DAT_80207dd6 = DAT_80207dd6 + '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x80033c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
