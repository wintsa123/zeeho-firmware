// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112104
// 地址：0x80112104
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112104(short *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000010;

  if (*param_1 == 0xc03) {
    (*DAT_80112150)();
  }
  else if (*param_1 == 0x1002) {
    (*DAT_80112154)(in_stack_00000010 + 4);
    *(byte *)(in_stack_00000010 + 0x24) = *(byte *)(in_stack_00000010 + 0x24) & 0xf7;
    (*DAT_80112158)(0xe,in_stack_00000010,0x44);
  }
                    /* WARNING: Could not recover jumptable at 0x8011214c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
