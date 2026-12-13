// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80116fdc
// 地址：0x80116fdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116fdc(void)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = DAT_801170bc;
  uVar4 = (*DAT_801170bc)(0x1070,2);
  (*pcVar1)(0x1070,2);
  uVar7 = 0;
  while( true ) {
    uVar2 = DAT_801170c0;
    uVar4 = uVar4 & DAT_801170c0 | (uVar7 & 7) << 0x11;
    (*DAT_801170c4)(0x1070,uVar4,2);
    pcVar1 = DAT_801170c8;
    uVar5 = (*DAT_801170c8)(0x26);
    uVar6 = (*pcVar1)(0x4e);
    (*DAT_801170d0)(4,0xfa,0x3f47,0x23d8,4,PTR_DAT_801170cc,0x988,uVar5,0x9b0,uVar6);
    pcVar1 = DAT_801170d0;
    puVar3 = PTR_DAT_801170cc;
    if ((uVar5 < 0xf) && (uVar6 < 0xf)) break;
    uVar7 = uVar7 + 1 & 0xff;
    if (7 < uVar7) {
      (*DAT_801170c4)(0x1070,DAT_801170d4 | uVar4 & uVar2,2);
      (*pcVar1)(2,0xfa,0x3f56,0x3222,0,puVar3,0);
LAB_8011707e:
                    /* WARNING: Could not recover jumptable at 0x80117084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  (*DAT_801170d0)(1,0xfa,0x3f4c,0x3221,1,PTR_DAT_801170cc,uVar7);
  goto LAB_8011707e;
}
