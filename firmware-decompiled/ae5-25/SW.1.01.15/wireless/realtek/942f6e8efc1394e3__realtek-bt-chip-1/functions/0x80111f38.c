// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111f38
// 地址：0x80111f38
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111f38(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (*(code *)*DAT_80111fa4)();
  iVar4 = (param_1 & 0xffff) * 700 + DAT_80111fa8;
  uVar2 = (*DAT_80111fac)(*(undefined4 *)(iVar4 + 0x40),uVar1,0);
  if ((*(int *)(iVar4 + 0x44) != -1) ||
     (iVar3 = (*DAT_80111fb4)(0,iVar4 + 0x44,DAT_80111fb0,param_1 & 0xffff,0), iVar3 == 0)) {
    (*DAT_80111fb8)(*(undefined4 *)(iVar4 + 0x44),(uVar2 >> 1) * 5 - 0x78 >> 3);
  }
                    /* WARNING: Could not recover jumptable at 0x80111fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
