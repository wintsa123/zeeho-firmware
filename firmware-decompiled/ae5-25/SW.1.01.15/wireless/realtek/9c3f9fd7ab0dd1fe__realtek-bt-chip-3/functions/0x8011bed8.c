// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011bed8
// 地址：0x8011bed8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011bed8(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  code *UNRECOVERED_JUMPTABLE;

  if (0xd < param_1) {
    (*DAT_8011bfdc)(2,0xf7,0xc5,0xc86,1,PTR_DAT_8011bfd8,param_1);
    goto LAB_8011bf00;
  }
  if (((param_1 ^ 5) == 0) || (param_1 == 0)) {
    uVar2 = (*DAT_8011bfe0)();
    uVar4 = *DAT_8011bfe4;
    if ((param_1 ^ 5) == 0) {
      uVar3 = *DAT_8011bfe8 >> 0xc;
      uVar5 = (ushort)((uVar3 + 8 & 0xf) < 3);
LAB_8011bf3a:
      if (uVar5 != 0) {
        if ((uVar4 >> 8 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f00;
        }
        if ((uVar4 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f;
        }
        *DAT_8011bfe4 = uVar4;
      }
    }
    else if (param_1 == 0) {
      if (*(char *)(DAT_8011bff8 + 4) == '\0') {
        if ((*(byte *)(DAT_8011bffc + 0x1a4) & 1) == 0) goto LAB_8011bf60;
        bVar1 = *(byte *)(DAT_8011bffc + 0x1c5);
      }
      else {
        bVar1 = *(byte *)(DAT_8011bff8 + 0x11);
      }
      uVar3 = (ushort)bVar1;
      uVar5 = uVar3 ^ 0xff;
      goto LAB_8011bf3a;
    }
LAB_8011bf60:
    (*DAT_8011bfec)(uVar2);
  }
  bVar1 = *DAT_8011bff0;
  *DAT_8011bff4 = (short)param_1;
  if (((bVar1 & 1) != 0) && (1 < (param_1 - 5 & 0xff))) {
    (*DAT_8011bfdc)(5,0xf7,0x102,0x1280,1,PTR_DAT_8011bfd8,param_1);
  }
LAB_8011bf00:
                    /* WARNING: Could not recover jumptable at 0x8011bf06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
