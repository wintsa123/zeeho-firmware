// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011a258
// 地址：0x8011a258
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a258(uint param_1)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_8011a2c0;
  if (*(ushort *)(DAT_8011a2c0 + 0xe) != param_1) {
    uVar4 = (*(code *)*DAT_8011a2c4)(0,0x45,1);
    (*(code *)*DAT_8011a2c8)(0,0x45,1,(param_1 & 7) << 6 | uVar4 & 0xfe3f);
    pcVar3 = DAT_8011a2d0;
    puVar2 = PTR_DAT_8011a2cc;
    *(short *)(iVar1 + 0xe) = (short)param_1;
    (*pcVar3)(4,0xfe,0xed2,0x4679,1,puVar2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x8011a2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
