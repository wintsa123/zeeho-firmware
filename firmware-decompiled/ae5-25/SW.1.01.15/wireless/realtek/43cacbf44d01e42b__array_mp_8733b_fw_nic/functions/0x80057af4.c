// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057af4
// 地址：0x80057af4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057af4(uint param_1,uint param_2,undefined1 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_1d8 [224];
  undefined1 auStack_f8 [236];

  if (param_1 < 6) {
    if (param_2 == 0) {
      if (cRam80202d44 == '\0') goto code_r0x80057b7a;
    }
    else if ((*(char *)(param_1 * 3 + -0x7fdfd304) == '\0') ||
            ((param_2 != 6 && (*(byte *)(param_1 * 3 + -0x7fdfd303) < param_2))))
    goto code_r0x80057b7a;
    iVar1 = FUN_80057998(auStack_1d8,param_1 & 0xff,param_3,param_4,param_5);
    *(char *)(iVar1 + 0x19) = (char)(param_2 << 4);
    FUN_80057958(auStack_f8,auStack_1d8,param_5 + '\x06');
    (*DAT_80200524)(auStack_f8);
  }
  else {
    iRam80202d2c = iRam80202d2c + 1;
  }
code_r0x80057b7a:
                    /* WARNING: Could not recover jumptable at 0x80057b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
