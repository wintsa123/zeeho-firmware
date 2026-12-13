// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c270
// 地址：0x8011c270
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c270(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011c324 & 1) == 0) {
    (*DAT_8011c338)(2,0xfd,0x334,0x4e5a,1,PTR_DAT_8011c334,DAT_8011c330);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011c324 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011c324 + 2);
          uVar1 = *(undefined2 *)(DAT_8011c324 + 6);
          uVar2 = *(undefined2 *)(DAT_8011c324 + 8);
          goto LAB_8011c2ca;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011c324 + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011c324 + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011c324 + 0x13);
LAB_8011c2ca:
    (*DAT_8011c328)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011c32c)();
                    /* WARNING: Could not recover jumptable at 0x8011c2da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
