// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011acb4
// 地址：0x8011acb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011acb4(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10;
  undefined4 local_c [2];

  local_c[0] = 0xffffffff;
  bVar1 = *(byte *)(DAT_8011ad0c + 2);
  uVar3 = 0;
  while (((uVar3 < bVar1 && (uVar3 < 4)) &&
         (sVar2 = *(short *)(DAT_8011ad14 + (uVar3 + 4) * 2), sVar2 != -1))) {
    *(char *)((int)local_c + uVar3) = (char)sVar2;
    uVar3 = uVar3 + 1 & 0xff;
  }
  local_10 = CONCAT13(bVar1,0x645);
  (*(code *)*DAT_8011ad10)(2,local_10,local_c[0]);
                    /* WARNING: Could not recover jumptable at 0x8011ace8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
