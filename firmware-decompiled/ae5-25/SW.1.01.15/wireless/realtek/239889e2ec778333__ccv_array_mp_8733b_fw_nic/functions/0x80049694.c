// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80049694
// 地址：0x80049694
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800496b6) overlaps instruction at (ram,0x800496b4)
    */

void FUN_80049694(void)

{
  int in_v0;
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [4];
  code *pcStack_34;

  pcVar1 = (code *)0x0;
  if (in_v0 != 0) {
    FUN_800494cc(auStack_38);
    pcVar1 = pcStack_34;
  }
  FUN_800495a0(auStack_38,pcVar1);
  (*pcStack_34)(0);
                    /* WARNING: Could not recover jumptable at 0x800496bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
