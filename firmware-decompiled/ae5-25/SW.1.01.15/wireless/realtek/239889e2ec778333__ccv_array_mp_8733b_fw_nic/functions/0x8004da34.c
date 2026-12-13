// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004da34
// 地址：0x8004da34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004da34(byte param_1)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0x20) {
    bVar1 = 8;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      bVar1 = 2;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004da9c;
      bVar1 = 4;
    }
  }
  else if (param_1 == 0x30) {
    bVar1 = 0x10;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004da9c;
    bVar1 = 0x20;
  }
  if ((bVar1 & DAT_8020522a) != 0) {
    FUN_8004d9d8();
  }
code_r0x8004da9c:
                    /* WARNING: Could not recover jumptable at 0x8004da9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
