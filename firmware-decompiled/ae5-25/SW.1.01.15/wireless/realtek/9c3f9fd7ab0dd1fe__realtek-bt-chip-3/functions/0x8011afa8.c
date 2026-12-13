// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011afa8
// 地址：0x8011afa8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011afa8(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar6;
  undefined4 uVar7;

  pcVar1 = DAT_8011b0b8;
  iVar4 = (*DAT_8011b0b8)(2);
  iVar2 = DAT_8011b0bc;
  if (((iVar4 == 0) || (iVar4 = (*pcVar1)(0x200), puVar3 = DAT_8011b0c8, iVar4 == 0)) ||
     (*(char *)(DAT_8011b0c0 + 8) == '\0')) {
    puVar3 = DAT_8011b0c8;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc & 0xff7f);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar7 = 0;
    uVar5 = 0x1bbc;
    puVar6 = PTR_DAT_8011b0d0;
  }
  else if (param_1 == 0) {
    if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_8011b020;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 | 0x400);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc | 0x80);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    uVar7 = 1;
    uVar5 = 0x1bb4;
    puVar6 = PTR_DAT_8011b0d0;
  }
  else {
    if (*(char *)(iVar2 + 0xc) != '\x01') goto LAB_8011b020;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc & 0xff7f);
    puVar6 = PTR_DAT_8011b0d0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar5 = 0x1bad;
    uVar7 = 0;
  }
  (*DAT_8011b0d4)(5,0xfe,uVar5,0x4685,1,puVar6,uVar7);
LAB_8011b020:
                    /* WARNING: Could not recover jumptable at 0x8011b026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
