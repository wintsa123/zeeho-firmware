// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80113190
// 地址：0x80113190
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113190(short param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  short local_20 [4];
  undefined1 *local_18;
  int local_14;

  uVar2 = 0;
  while( true ) {
    local_14 = DAT_801131ec + uVar2 * 6;
    local_18 = param_2;
    iVar1 = (*DAT_801131f0)(*(undefined2 *)(local_14 + 10),local_20);
    if ((iVar1 != 0xff) && (local_20[0] == param_1)) break;
    uVar2 = uVar2 + 1 & 0xff;
    param_2 = local_18;
    if (3 < uVar2) {
LAB_801131de:
                    /* WARNING: Could not recover jumptable at 0x801131e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  *local_18 = *(undefined1 *)(local_14 + 0xc);
  goto LAB_801131de;
}
