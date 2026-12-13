// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112d3c
// 地址：0x80112d3c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112d3c(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(ushort *)(param_1 + 0x10) != 0xff) && (*(char *)(DAT_80112da0 + 0x10) != '\0')) &&
      (*(short *)(DAT_80112da4 + (uint)*(ushort *)(param_1 + 0x10) * 700 + 0x254) ==
       *(short *)(DAT_80112da0 + 10))) &&
     (((*(char *)(DAT_80112da8 + (uint)*(byte *)(param_1 + 10) * 8) == '\0' ||
       ((*(byte *)(param_1 + 3) & 4) == 0)) && (9 < *DAT_80112dac)))) {
    (*DAT_80112db0)(2);
    iVar1 = (*DAT_80112db4)(0x200);
    if (iVar1 != 0) {
      (*DAT_80112db8)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
