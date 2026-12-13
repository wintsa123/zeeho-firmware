// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037f2c
// 地址：0x80037f2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037f78) overlaps instruction at (ram,0x80037f74)
    */

void FUN_80037f2c(void)

{
  int iVar1;
  int extraout_v1;
  undefined1 *unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80107c00();
  unaff_s0[2] = *(undefined1 *)(extraout_v1 + 0x10);
  iVar1 = (*DAT_80207564)();
  iVar1 = (**(code **)(iVar1 + 0x7548))();
  if ((*(uint *)(iVar1 + 0x2e28) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ee5c,*unaff_s0,unaff_s0[1],UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x80037f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
