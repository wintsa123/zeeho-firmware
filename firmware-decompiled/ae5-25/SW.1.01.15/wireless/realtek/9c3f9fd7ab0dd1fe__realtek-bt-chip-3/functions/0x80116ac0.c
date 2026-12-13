// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80116ac0
// 地址：0x80116ac0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116ac0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  uVar5 = 0;
  do {
    iVar2 = DAT_80116b20 + uVar5 * 700;
    if (*(char *)(iVar2 + 0xcf) == '\x01') {
      iVar3 = (*DAT_80116b24)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
      uVar4 = (*DAT_80116b28)();
      iVar2 = DAT_80116b30;
      *(undefined1 *)(DAT_80116b2c + iVar3) = 0;
      pcVar1 = DAT_80116b34;
      *(undefined1 *)(iVar2 + iVar3) = 0;
      (*pcVar1)(uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 10);
                    /* WARNING: Could not recover jumptable at 0x80116b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
