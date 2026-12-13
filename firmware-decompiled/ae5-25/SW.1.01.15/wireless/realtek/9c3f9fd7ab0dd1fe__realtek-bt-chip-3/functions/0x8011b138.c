// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b138
// 地址：0x8011b138
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b138(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;

  if (*(char *)((int)param_2 + 3) < '\0') {
    *DAT_8011b214 = *DAT_8011b214 | 0x80;
    puVar2 = PTR_DAT_8011b21c;
    uVar1 = DAT_8011b218;
    (*DAT_8011b220)(4,0xfe,0x10b3,0x4674,1,PTR_DAT_8011b21c,*param_2 & DAT_8011b218);
    (*DAT_8011b224)(param_2);
    (*DAT_8011b228)(param_2);
    (*DAT_8011b22c)(param_2);
    (*DAT_8011b230)(param_2);
    (*DAT_8011b234)(param_2);
    (*DAT_8011b238)(param_2);
    pcVar3 = DAT_8011b220;
    if ((uVar1 & *param_2 & 3) == 0) {
      if (*DAT_8011b23c != '\0') {
        (*(code *)*DAT_8011b240)();
      }
      if (*(char *)(DAT_8011b244 + 1) == '\x01') {
        *(undefined1 *)(DAT_8011b244 + 1) = 0;
        (*DAT_8011b248)();
        puVar4 = DAT_8011b24c;
        pcVar6 = (code *)*DAT_8011b250;
        uVar5 = (*(code *)*DAT_8011b24c)();
        (*pcVar6)(uVar5);
        uVar5 = (*(code *)*puVar4)();
        (*pcVar3)(1,0xfe,0x1122,0x2f19,1,puVar2,uVar5);
      }
    }
  }
  (*DAT_8011b254)();
                    /* WARNING: Could not recover jumptable at 0x8011b20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
