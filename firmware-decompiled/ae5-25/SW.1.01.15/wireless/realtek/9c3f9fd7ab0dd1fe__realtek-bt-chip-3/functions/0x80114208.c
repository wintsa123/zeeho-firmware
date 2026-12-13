// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114208
// 地址：0x80114208
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80114250) */

void FUN_80114208(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    if (param_2 == 1) {
      (*(code *)*DAT_801142e0)(0x2c,0x80);
    }
  }
  else if ((param_1 == 0x236) && (iVar2 = (param_2 & 0xfffffdff) - 7, iVar2 % 0xc == 0)) {
    uVar5 = 0;
    do {
      uVar3 = (*DAT_801142e8)(uVar5);
      iVar4 = DAT_801142f0;
      if (uVar3 == (iVar2 / 0xc & 0xffU)) {
        iVar2 = DAT_801142ec + uVar5 * 0x1c;
        *(undefined1 *)(iVar2 + 0x15) = 1;
        iVar4 = iVar4 + uVar5 * 700;
        if (*(char *)(iVar4 + 0xd0) == '\0') {
          iVar4 = (uint)*(byte *)(iVar4 + 0xcc) * 0x84;
          iVar4 = DAT_801142f4 + (*(byte *)(DAT_801142f4 + iVar4) & 1) * 0x40 + iVar4;
          if ((*(byte *)(iVar4 + 0x30) == uVar5) && (*(char *)(iVar4 + 0x32) == '\x02')) {
            uVar1 = *(undefined1 *)(iVar4 + 0x36);
            *(undefined1 *)(iVar2 + 0x16) = 1;
            *(undefined1 *)(iVar2 + 0x17) = uVar1;
          }
          else {
            *(undefined1 *)(DAT_801142ec + uVar5 * 0x1c + 0x17) = 0;
          }
        }
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 7);
  }
  (*DAT_801142e4)(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x80114236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
