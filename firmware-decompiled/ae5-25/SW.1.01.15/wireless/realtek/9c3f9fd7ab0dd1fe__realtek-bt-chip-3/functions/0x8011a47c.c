// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011a47c
// 地址：0x8011a47c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a47c(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_8011a534;
  iVar1 = DAT_8011a528;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(DAT_8011a528 + 8) = 0xff;
    iVar5 = (*DAT_8011a52c)();
    if (iVar5 == 1) {
      *(undefined2 *)(iVar1 + 8) = 1;
    }
    else if (*(char *)(DAT_8011a530 + 0xe) != '\0') {
      *(undefined2 *)(iVar1 + 8) = 2;
    }
  }
  else {
    *(undefined4 *)(DAT_8011a528 + 8) = 0;
    puVar3 = DAT_8011a538;
    (*(code *)*DAT_8011a538)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011a53c & 0xff7f);
    puVar4 = PTR_DAT_8011a540;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    (*DAT_8011a544)(5,0xfe,0x11e8,0x4685,1,puVar4,0);
    (*DAT_8011a544)(5,0xfe,0x11f0,0x2f1c,1,puVar4,*(undefined2 *)(iVar1 + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x8011a4aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
