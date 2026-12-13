// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112024
// 地址：0x80112024
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112024(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_8011206c;
  iVar1 = DAT_80112068;
  if (((*(byte *)(param_1 + 2) & 0xf0) == 0x20) && (*(int *)(DAT_80112064 + 0x10) != 1)) {
    if (*(short *)(DAT_80112068 + 0x1a) == -1) {
      *(undefined1 *)(DAT_80112068 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*DAT_80112070)(0x27,uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
