// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8003677c
// 地址：0x8003677c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x800367e2) overlaps instruction at (ram,0x800367de)
    */

void FUN_8003677c(void)

{
  uint uVar1;
  int in_v0;
  uint uVar2;
  uint uVar3;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 + 0x3ffdU & DAT_80202e28) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = 0;
  FUN_80106140();
  uVar3 = in_stack_00000018;
  do {
    uVar1 = DAT_80202e28;
    if ((int)(in_stack_00000018 + 0x20) <= (int)uVar3) {
code_r0x80036840:
                    /* WARNING: Could not recover jumptable at 0x80036848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((1 << (uVar3 & 0x1f) & in_stack_00000020) != 0) {
      (&DAT_8020833c)[uVar2] = (char)uVar3;
      uVar2 = uVar2 + 1 & 0xff;
      if ((uVar1 & 0x4000) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ec38,uVar2,uVar3);
      }
    }
    if ((uVar2 == in_stack_0000001c) || (in_stack_00000018 + 0x1f == uVar3)) {
      if ((DAT_80202e28 & 0x4000) == 0) {
        if (uVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      else {
                    /* WARNING: Subroutine does not return */
        if (uVar2 != 0) {
          FUN_801064d4(0x8003ec58,uVar2,DAT_8020833c,uRam8020833d);
        }
      }
      goto code_r0x80036840;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while( true );
}
