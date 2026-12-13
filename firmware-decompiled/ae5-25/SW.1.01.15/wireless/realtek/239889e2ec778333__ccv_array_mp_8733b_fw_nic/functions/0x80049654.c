// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80049654
// 地址：0x80049654
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004968a) overlaps instruction at (ram,0x80049686)
    */

void FUN_80049654(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_40 [4];
  int local_3c;

  if (in_v0 == 0) {
    iVar1 = FUN_80049374();
    if ((iVar1 != 0) && (FUN_800494cc(auStack_40), local_3c != 0)) {
      FUN_800495a0(auStack_40,local_3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  FUN_800495f4();
                    /* WARNING: Could not recover jumptable at 0x80049692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
