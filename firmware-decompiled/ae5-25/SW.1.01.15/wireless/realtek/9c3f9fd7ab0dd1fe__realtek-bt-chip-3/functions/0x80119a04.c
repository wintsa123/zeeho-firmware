// 功能：功能未能确认。
// 名称：FUN_80119a04
// 地址：0x80119a04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119a04(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;

  uVar1 = DAT_80119ab0;
  (*DAT_80119aac)();
  pcVar2 = DAT_80119ab4;
  (*DAT_80119ab4)(uVar1,0,0x20);
  (*pcVar2)(DAT_80119ab8,0xff,0x16);
  puVar3 = DAT_80119abc;
  DAT_80119abc[0x12] = uVar1;
  piVar4 = DAT_80119ac8;
  if ((*(uint *)(DAT_80119ac0 + 0xd8) & DAT_80119ac4) != 0) {
    if (*DAT_80119ac8 != -1) {
      (*DAT_80119acc)(DAT_80119ac8);
    }
    (*DAT_80119ad4)(1,DAT_80119ac8,DAT_80119ad0,0,0);
    (*DAT_80119ad8)(*piVar4,*puVar3);
    if (*(char *)(DAT_80119adc + 0x10b) == '\0') {
      (*DAT_80119ae4)(2,0xfe,0x5aa,0x2ee5,1,PTR_DAT_80119ae0,*piVar4);
    }
    (*DAT_80119ae8)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
