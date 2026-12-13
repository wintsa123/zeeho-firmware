// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004d90c
// 地址：0x8004d90c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d90c(byte param_1)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0x20) {
    *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
    uVar1 = DAT_802051c5;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
      uVar1 = DAT_802051c3;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004d9d2;
      *DAT_80201824 = *DAT_80201824 | DAT_802014fc;
      uVar1 = DAT_802051c4;
    }
  }
  else if (param_1 == 0x30) {
    *DAT_80201824 = *DAT_80201824 | DAT_802014fc;
    uVar1 = DAT_802051c6;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004d9d2;
    *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
    uVar1 = DAT_802051c7;
  }
  FUN_8004d75c(uVar1);
code_r0x8004d9d2:
                    /* WARNING: Could not recover jumptable at 0x8004d9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
