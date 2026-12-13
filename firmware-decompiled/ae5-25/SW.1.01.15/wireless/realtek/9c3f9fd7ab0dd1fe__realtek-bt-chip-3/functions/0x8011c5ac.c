// 功能：功能未能确认；通过 DAT_8011c640 + 0xc 处的函数指针间接调用。
// 名称：FUN_8011c5ac
// 地址：0x8011c5ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c5ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar2 = DAT_8011c638;
  puVar1 = DAT_8011c634;
  (*(code *)*DAT_8011c638)(DAT_8011c634[0x20],*(undefined2 *)(DAT_8011c634 + 0x21));
  (*(code *)*DAT_8011c63c)();
  (*(code *)*puVar2)(*puVar1,*(undefined2 *)(puVar1 + 1));
  (*(code *)*puVar2)(puVar1[2],*(undefined2 *)(puVar1 + 3));
  iVar3 = DAT_8011c640;
  (**(code **)(DAT_8011c640 + 0xc))();
  (**(code **)(iVar3 + 0x14))();
  (*(code *)*DAT_8011c644)();
  puVar4 = DAT_8011c648;
  (*(code *)*puVar2)(puVar1[0x12],*(undefined2 *)(puVar1 + 0x13));
  (*DAT_8011c650)(*DAT_8011c64c);
  (*(code *)*puVar4)(0x21,*DAT_8011c654);
  (*(code *)*puVar4)(0x22,0);
  (*(code *)*DAT_8011c658)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
