// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800424f4
// 地址：0x800424f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800424f4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = 0;
  *DAT_8020148c = *DAT_8020148c & DAT_80201490;
  *DAT_80201494 = 0;
  *DAT_80201498 = *DAT_80201498 | DAT_80201410;
  bVar1 = *DAT_8020149c;
  do {
    if ((bVar1 & 1) == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = (*DAT_80200744)(10);
    bVar1 = **(byte **)(iVar2 + 0x149c);
  } while (iVar3 != 0xfb);
  *DAT_802014a0 = *DAT_802014a0 | DAT_802013f4;
  *DAT_802014a4 = DAT_80206ed7;
                    /* WARNING: Could not recover jumptable at 0x80042598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
