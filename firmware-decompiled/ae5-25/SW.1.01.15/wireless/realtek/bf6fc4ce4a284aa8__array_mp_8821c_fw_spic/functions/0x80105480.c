// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105480
// 地址：0x80105480
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105480(void)

{
  code *pcVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204d30 & 3) == 0) {
    *_DAT_800374cc = DAT_80204d30 & 3;
    pcVar1 = (code *)(*DAT_8020724c)(&DAT_80204d30,0,0xd4);
    iVar2 = (*pcVar1)(&DAT_80207d5c,0,0x100);
    *(undefined4 *)(iVar2 + 0x7d60) = 1;
    *(undefined4 *)(iVar2 + 0x7d5c) = 0x66;
    *(undefined4 *)(iVar2 + 0x7d64) = 0x66;
    DAT_80204d31 = 0xff;
    DAT_80204d30 = DAT_80204d30 & 0x83 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8010550a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
