// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011ce30
// 地址：0x8011ce30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ce30(void)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];

  sVar2 = 0x1cf;
  uVar3 = 0;
  do {
    *DAT_8011ce80 = 0x40;
    (*DAT_8011ce84)(sVar2,local_18);
    puVar1 = DAT_8011ce88;
    uVar4 = uVar3 + 1;
    *(undefined1 *)((int)DAT_8011ce88 + uVar3 + 2) = local_18[0];
    sVar2 = sVar2 + 1;
    uVar3 = uVar4;
  } while (uVar4 < 0x31);
  *puVar1 = ~*(ushort *)((int)puVar1 + 0xb);
  (*DAT_8011ce8c)();
                    /* WARNING: Could not recover jumptable at 0x8011ce7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
