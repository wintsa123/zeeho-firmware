// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102ca8
// 地址：0x80102ca8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102ca8(void)

{
  code *pcVar1;
  short sVar2;
  code *UNRECOVERED_JUMPTABLE;

  sVar2 = 0;
  pcVar1 = FUN_80030000;
  do {
    if ((**(byte **)(pcVar1 + 0x7370) & 1) == 0) {
LAB_80102cf2:
                    /* WARNING: Could not recover jumptable at 0x80102cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (sVar2 == 1000) {
      *_DAT_80037268 = *_DAT_80037268 | 0x80;
      goto LAB_80102cf2;
    }
    sVar2 = sVar2 + 1;
    pcVar1 = (code *)(*DAT_802074dc)(10);
  } while( true );
}
