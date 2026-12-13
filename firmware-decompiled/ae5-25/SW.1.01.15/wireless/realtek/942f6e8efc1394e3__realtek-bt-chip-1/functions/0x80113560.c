// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80113560
// 地址：0x80113560
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113560(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = DAT_80113610;
  bVar1 = *(byte *)(DAT_80113608 + 8);
  bVar2 = *(byte *)(DAT_80113610 + 0x41);
  if (*(char *)(DAT_80113610 + 0x13) != '\0') {
    (*DAT_80113614)();
    (*(code *)*DAT_8011361c)(0x21a,*DAT_80113618 | 1);
    *(undefined1 *)(iVar3 + 0x13) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801135fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((bVar1 < 2 ^ 1) << 7,bVar1,(bVar2 & 1) << 2);
  return;
}
