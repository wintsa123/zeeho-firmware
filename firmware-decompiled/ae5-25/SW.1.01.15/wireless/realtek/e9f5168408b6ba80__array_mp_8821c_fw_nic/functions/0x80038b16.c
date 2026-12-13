// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038b16
// 地址：0x80038b16
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038b40) overlaps instruction at (ram,0x80038b3c)
    */

void FUN_80038b16(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_v0;
  int unaff_s0;
  uint unaff_s1;
  undefined4 in_stack_00000024;
  uint in_stack_00000034;
  code *UNRECOVERED_JUMPTABLE;

  if (in_stack_00000034 < unaff_s1) {
    *(char *)(unaff_s0 + 0x21) = *(char *)(unaff_s0 + 0x21) + '\x01';
    if ((*(uint *)(in_v0 + 0x2c60) & 2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f034,*(undefined1 *)(unaff_s0 + 0x21));
    }
    if (2 < *(byte *)(unaff_s0 + 0x21)) {
      if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(in_stack_00000024);
      }
      uVar2 = func_0x80108174(in_stack_00000024,0);
      *(undefined1 *)(unaff_s0 + 0x21) = uVar2;
      *(byte *)(unaff_s0 + 0x20) = *(byte *)(unaff_s0 + 0x20) & 199;
    }
  }
  else {
    if (*(char *)(unaff_s0 + 0x21) != '\0') {
      *(char *)(unaff_s0 + 0x21) = *(char *)(unaff_s0 + 0x21) + -1;
    }
    bVar1 = *(byte *)(unaff_s0 + 0x20) >> 3;
    if ((bVar1 & 7) != 0) {
      *(byte *)(unaff_s0 + 0x20) = *(byte *)(unaff_s0 + 0x20) & 199 | ((bVar1 & 7) - 1 & 7) << 3;
    }
    if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(in_stack_00000024);
    }
  }
  FUN_801093bc(in_stack_00000024);
                    /* WARNING: Could not recover jumptable at 0x80038bd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
