// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011cbe8
// 地址：0x8011cbe8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011cbe8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  (*(code *)*DAT_8011ccac)();
  if ((*DAT_8011ccb0 & 1) == 0) {
    (*DAT_8011ccc8)(2,0xfd,0x362,0x4680,1,PTR_DAT_8011ccc4,DAT_8011ccc0);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011ccb0 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011ccb0 + 2);
          uVar1 = *(undefined2 *)(DAT_8011ccb0 + 6);
          uVar2 = *(undefined2 *)(DAT_8011ccb0 + 8);
          goto LAB_8011cc4a;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011ccb0 + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011ccb0 + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011ccb0 + 0x13);
LAB_8011cc4a:
    (*DAT_8011ccb4)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011ccb8)();
  (*(code *)*DAT_8011ccbc)();
                    /* WARNING: Could not recover jumptable at 0x8011cc62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
