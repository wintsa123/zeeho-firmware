// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801172d4
// 地址：0x801172d4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801172d4(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_8011733c;
  pcVar1 = DAT_80117338;
  if (*DAT_80117338 == '\x01') {
    iVar3 = (*DAT_80117344)(DAT_80117340);
    *DAT_80117348 = *(undefined1 *)(DAT_80117340 + 7);
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_8011734c + 4) = 3;
      *DAT_80117350 = 1;
      *puVar2 = 1;
    }
    else {
      (*DAT_80117358)(0xc);
      *puVar2 = 0;
    }
    (*DAT_80117354)(DAT_80117340,0,0x102);
    *pcVar1 = '\0';
  }
  else {
    *DAT_8011733c = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80117322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
