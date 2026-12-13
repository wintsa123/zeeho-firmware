// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119b48
// 地址：0x80119b48
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119b48(int param_1,int param_2,ushort param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(char *)(param_1 + 0x2e) == '\x02') && (*(char *)(param_1 + 0x2c) != -1)) &&
      (*(char *)(param_1 + 0x30) == *(char *)(DAT_80119b98 + param_2 * 700 + 0xd7))) &&
     ((ushort)((param_3 >> 4) << 0xc) == *(short *)(param_1 + 0x28))) {
    (*DAT_80119b9c)();
  }
                    /* WARNING: Could not recover jumptable at 0x80119b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
