// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111fd0
// 地址：0x80111fd0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111fd0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_8011201c;
  iVar1 = DAT_80112018;
  if (((*param_1 >> 4 == 2) && (*(int *)(DAT_80112010 + 0x10) == 2)) && (*DAT_80112014 == '\x01')) {
    if (*(short *)(DAT_80112018 + 0x1a) == -1) {
      *(undefined1 *)(DAT_80112018 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*DAT_80112020)(0x27,uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011200c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
