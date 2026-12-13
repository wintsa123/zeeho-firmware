// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112e24
// 地址：0x80112e24
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112e24(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_80112ec0;
  iVar1 = DAT_80112eb4;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(DAT_80112eb4 + 2) = 0xff;
    iVar5 = (*DAT_80112eb8)();
    uVar4 = 1;
    if (iVar5 != 1) {
      if (*(char *)(DAT_80112ebc + 0xe) == '\0') goto LAB_80112eaa;
      uVar4 = 2;
    }
    *(undefined2 *)(iVar1 + 2) = uVar4;
  }
  else {
    *(undefined2 *)(DAT_80112eb4 + 2) = 0;
    *(undefined2 *)(iVar1 + 4) = 0;
    puVar3 = DAT_80112ec4;
    (*(code *)*DAT_80112ec4)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_80112ec8 & 0xff7f);
    *(undefined1 *)(iVar1 + 6) = 0;
    (*DAT_80112ed0)(5,0xfe,0xbf1,0x2f1c,1,PTR_DAT_80112ecc,*(undefined2 *)(iVar1 + 2));
  }
LAB_80112eaa:
                    /* WARNING: Could not recover jumptable at 0x80112eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
