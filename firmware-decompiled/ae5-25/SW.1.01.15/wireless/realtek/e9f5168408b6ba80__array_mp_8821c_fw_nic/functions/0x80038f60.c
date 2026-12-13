// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038f60
// 地址：0x80038f60
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038f96) overlaps instruction at (ram,0x80038f92)
    */

void FUN_80038f60(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int in_v0;
  uint in_v1;
  int unaff_s0;
  int in_lo;
  uint uStack00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000020;
  undefined1 uStack00000024;
  uint in_stack_00000028;
  uint in_stack_00000030;
  undefined4 in_stack_00000034;
  code *UNRECOVERED_JUMPTABLE;

  uStack0000001c = in_lo << (in_v1 & 0x1f);
  param_2 = (param_2 - param_4) * param_2;
  uStack00000018 = param_2 * in_v0 << (in_stack_00000030 & 0x1f);
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0b8,in_stack_00000034,param_4);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0c4,*(undefined1 *)(unaff_s0 + 0x44),in_stack_00000020);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0d0,uStack0000001c >> 10,uStack00000018 >> 10);
  }
  if ((uStack00000018 < uStack0000001c) || (0x1d < in_stack_00000028)) {
    if ((*(byte *)(unaff_s0 + 0x23) & 0xf0) == 0x10) {
      if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f0dc,param_2,in_stack_00000028);
      }
      if (0x1d < in_stack_00000028) {
        if (DAT_80207528 == (code *)0x0) {
          *(undefined1 *)(unaff_s0 + 0x45) = uStack00000024;
        }
        else {
          (*DAT_80207528)(in_stack_00000020);
          *(undefined1 *)(unaff_s0 + 0x46) = uStack00000024;
        }
      }
    }
  }
  else {
    if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f0e4,_uStack00000024);
    }
    *(undefined1 *)(unaff_s0 + 0x42) = 0;
    if ((*(byte *)(unaff_s0 + 0x23) & 0xf0) == 0x10) {
      *(byte *)(unaff_s0 + 0x20) = *(byte *)(unaff_s0 + 0x20) & 199 | 8;
    }
  }
  FUN_80108bd4();
                    /* WARNING: Could not recover jumptable at 0x800390a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
