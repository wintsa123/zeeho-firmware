// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112fb0
// 地址：0x80112fb0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112fb0(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  if ((param_1 < 4) && (PTR_DAT_80112fdc[param_1] == '\x01')) {
    (*DAT_80112fe0)(param_1,(int)param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x80112fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
