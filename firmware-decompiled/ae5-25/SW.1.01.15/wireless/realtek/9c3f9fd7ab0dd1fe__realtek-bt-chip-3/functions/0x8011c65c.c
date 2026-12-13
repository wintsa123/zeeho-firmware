// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011c65c
// 地址：0x8011c65c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c65c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;

  puVar1 = DAT_8011c6d0;
  uVar4 = *DAT_8011c6d0;
  *DAT_8011c6d0 = *DAT_8011c6d0 & DAT_8011c6d4 | DAT_8011c6d8;
  uVar3 = (*(code *)*DAT_8011c6dc)(6,0x75,1);
  puVar2 = DAT_8011c6e0;
  (*(code *)*DAT_8011c6e0)(6,0x75,1,uVar3 | 1);
  (*DAT_8011c6e4)(1);
  (*(code *)*puVar2)(6,0x75,1,uVar3 & 0xfffe);
  (*DAT_8011c6e4)(1);
  *puVar1 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
