// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80115cc4
// 地址：0x80115cc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115cc4(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_80115cf8;
  iVar1 = DAT_80115cf4;
  if (*(short *)(DAT_80115cf4 + 0x1a) == -1) {
    *(undefined1 *)(DAT_80115cf4 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*DAT_80115cfc)(0x27,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x80115ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
