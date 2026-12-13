// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103760
// 地址：0x80103760
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103760(void)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *_DAT_800373c0;
  if (cVar1 != '\0') {
    *_DAT_800373c0 = '\0';
    iVar2 = (*DAT_802074dc)(1);
    **(undefined1 **)(iVar2 + 0x73c4) = 0x20;
    if (cVar1 == ' ') {
      DAT_80200254 = DAT_80200254 | _DAT_800372b8;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x801037b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
