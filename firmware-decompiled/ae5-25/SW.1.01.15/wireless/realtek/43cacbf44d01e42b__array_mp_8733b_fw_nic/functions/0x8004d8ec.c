// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004d8ec
// 地址：0x8004d8ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d8ec(byte param_1)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0x20) {
    *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
    uVar1 = DAT_802051ad;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
      uVar1 = DAT_802051ab;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004d9b2;
      *DAT_8020181c = *DAT_8020181c | DAT_802014f4;
      uVar1 = DAT_802051ac;
    }
  }
  else if (param_1 == 0x30) {
    *DAT_8020181c = *DAT_8020181c | DAT_802014f4;
    uVar1 = DAT_802051ae;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004d9b2;
    *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
    uVar1 = DAT_802051af;
  }
  FUN_8004d73c(uVar1);
code_r0x8004d9b2:
                    /* WARNING: Could not recover jumptable at 0x8004d9b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
