// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800495c4
// 地址：0x800495c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800495ec) overlaps instruction at (ram,0x800495ea)
    */

void FUN_800495c4(void)

{
  code *in_v0;
  int iVar1;
  undefined1 *unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [4];
  code *pcStack_34;

  if (in_v0 == (code *)0x0) {
    iVar1 = FUN_80049374();
    unaff_s0 = auStack_38;
    in_v0 = (code *)0x0;
    if (iVar1 != 0) {
      FUN_800494cc(unaff_s0);
      in_v0 = pcStack_34;
    }
  }
  FUN_800495a0(unaff_s0,in_v0);
  (*pcStack_34)(2);
                    /* WARNING: Could not recover jumptable at 0x800495f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
