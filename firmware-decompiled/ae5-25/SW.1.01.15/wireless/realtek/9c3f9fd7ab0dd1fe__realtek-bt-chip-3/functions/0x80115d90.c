// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80115d90
// 地址：0x80115d90
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115d90(uint *param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;

  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = *DAT_80115ddc;
  if ((uVar1 & 4) != 0) {
    (*DAT_80115de0)();
  }
  if ((uVar1 & 8) != 0) {
    (*DAT_80115de4)();
    (*DAT_80115dec)(*DAT_80115de8,0);
    *DAT_80115df0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80115dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
