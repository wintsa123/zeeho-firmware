// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112fe4
// 地址：0x80112fe4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112fe4(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_80113054;
  if ((uint)*(ushort *)(DAT_80113054 + 0x20) != (param_1 & 0xffff)) {
    uVar2 = (*(code *)*DAT_80113058)(0,0x45,1);
    (*(code *)*DAT_8011305c)(0,0x45,1,uVar2 & 0xfe3f | (param_1 & 7) << 6);
    *(short *)(iVar1 + 0x20) = (short)param_1;
    (*DAT_80113064)(4,0xfe,0x94b,0x4679,1,PTR_DAT_80113060,param_1 & 0xffff);
  }
                    /* WARNING: Could not recover jumptable at 0x8011304e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
