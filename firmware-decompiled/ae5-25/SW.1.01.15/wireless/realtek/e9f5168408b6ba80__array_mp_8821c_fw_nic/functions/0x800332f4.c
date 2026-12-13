// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800332f4
// 地址：0x800332f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800332f4(undefined4 param_1,int param_2)

{
  uint in_v0;
  int iVar1;
  uint in_v1;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;

  if ((int)(in_v0 & in_v1) < 2) {
    FUN_801031f0(param_1,param_2,*(undefined1 *)(unaff_s1 + 3));
  }
  else if (((byte)(&DAT_802044e1)[param_2 * 0x1e] >> 3 & 1) == 0) {
    iVar1 = (*DAT_802075e8)(2);
    if (*(int *)(iVar1 + 0x7608) == 0) {
      (*(code *)0x0)();
    }
  }
  else {
    DAT_802044dc = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x8003336c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
