// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801043e0
// 地址：0x801043e0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801043e0(short param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  short sVar4;
  code *UNRECOVERED_JUMPTABLE;

  pbVar2 = _DAT_8003745c;
  bVar1 = *_DAT_8003745c;
  sVar4 = 0;
  *_DAT_8003745c = bVar1 & 0x8e;
  *pbVar2 = bVar1 | 0x71;
  *_DAT_80037460 = *_DAT_80037460 | 1;
  pcVar3 = FUN_80030000;
  do {
    if ((**(byte **)(pcVar3 + 0x7460) & 1) == 0) {
      *_DAT_80037464 = param_1 + 1;
LAB_80104478:
                    /* WARNING: Could not recover jumptable at 0x80104480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (sVar4 == 100) {
      *_DAT_80037268 = *_DAT_80037268 | _DAT_800372f4;
      goto LAB_80104478;
    }
    sVar4 = sVar4 + 1;
    pcVar3 = (code *)(*DAT_802074dc)(10);
  } while( true );
}
