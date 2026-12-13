// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035700
// 地址：0x80035700
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80035700(void)

{
  undefined2 uVar1;
  int extraout_v1;
  int unaff_s1;
  int in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_stack_00000040;

  if (in_stack_00000010 == 0) {
    uVar1 = *(undefined2 *)(unaff_s1 * 2 + -0x7ffc21b0);
  }
  else {
    uVar1 = *(undefined2 *)(unaff_s1 * 2 + -0x7ffc21b0);
  }
  (*DAT_802074d0)(uVar1,1,in_stack_00000010 == 0);
  (&DAT_802001d2)[(unaff_s1 + 0x1f54) * 2] = *(undefined1 *)(extraout_v1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x80035804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(in_stack_00000040);
  return;
}
