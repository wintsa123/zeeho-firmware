// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800497cc
// 地址：0x800497cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80049832) overlaps instruction at (ram,0x8004982e)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_800497cc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [42];
  char cStack_e;

  iVar1 = func_0x80017730(auStack_38,(uint)DAT_80204878 * 0x2c + -0x7fdfaef4,0x2c);
  if (*(int *)(iVar1 + 0x4d4) == 0) {
    (*(code *)0x0)();
    FUN_800496c0(auStack_38);
  }
  else if (cStack_e == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_800495f4();
                    /* WARNING: Could not recover jumptable at 0x80049838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
