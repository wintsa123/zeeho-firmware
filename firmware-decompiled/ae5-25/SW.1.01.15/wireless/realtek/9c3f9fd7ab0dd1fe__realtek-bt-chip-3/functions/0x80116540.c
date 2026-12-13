// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80116540
// 地址：0x80116540
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116540(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_80116640;
  *DAT_8011663c = *DAT_80116638;
  if (pcVar2[3] != '\0') {
    (*DAT_80116644)(*pcVar2);
    *pcVar2 = *pcVar2 == '\0';
  }
  if (*DAT_80116648 == '\x01') {
    *DAT_8011664c = *DAT_8011664c & 0xfffe;
    *DAT_80116650 = 0;
    *DAT_80116654 = 0;
    *DAT_80116658 = 0;
    iVar4 = DAT_80116668;
    iVar3 = DAT_8011665c;
    if (*(char *)(DAT_8011665c + 4) == '\0') {
      bVar7 = *(byte *)(DAT_80116668 + 0x1a4) & 1;
      bVar6 = bVar7;
      if ((*(byte *)(DAT_80116668 + 0x1a4) & 1) != 0) {
        iVar5 = (*DAT_80116670)();
        if (iVar5 == 4) {
          (*DAT_8011667c)(*DAT_80116674,DAT_80116678,0,0x456,0);
          goto LAB_8011660a;
        }
        *(byte *)(iVar4 + 0x1a4) = *(byte *)(iVar4 + 0x1a4) & 0xfe;
        bVar6 = 0;
      }
    }
    else {
      (*(code *)*DAT_80116660)(0);
      bVar7 = 1;
      bVar6 = 1;
    }
    (*DAT_80116664)(0);
    iVar4 = DAT_80116668;
    if (bVar7 != 0) {
      iVar5 = (*(byte *)(DAT_80116668 + 5) & 2) << 8;
      bVar1 = (*(byte *)(DAT_80116668 + 5) & 2) == 0;
      if (!bVar1) {
        iVar5 = 0;
      }
      (*DAT_8011666c)(2,0,!bVar1,bVar6,iVar5);
      if (bVar6 == 0) {
        bVar7 = *(byte *)(iVar4 + 0x1c5);
      }
      else {
        bVar7 = *(byte *)(iVar3 + 0x11);
      }
      *(ushort *)(iVar4 + 0x1d2) = ~(ushort)(1 << (bVar7 & 0x1f)) & *(ushort *)(iVar4 + 0x1d2);
    }
  }
LAB_8011660a:
                    /* WARNING: Could not recover jumptable at 0x80116610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
