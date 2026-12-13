// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039d08
// 地址：0x80039d08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039d08(void)

{
  uint in_v0;
  uint uVar1;
  uint uVar2;
  uint unaff_s1;
  uint uStack0000001c;
  uint in_stack_00000024;
  code *UNRECOVERED_JUMPTABLE;
  uint *in_stack_00000038;
  uint in_stack_0000003c;

  uVar2 = unaff_s1;
  uStack0000001c = in_v0;
  do {
    uVar1 = unaff_s1 & 0xff ^ in_stack_00000024;
    if (uVar1 == 0) {
      uVar1 = in_stack_0000003c & 0x3f;
    }
    uVar2 = uVar2 | uVar1 << ((unaff_s1 & 3) << 3);
    unaff_s1 = unaff_s1 + 1;
    uStack0000001c = uStack0000001c + 1 & 0xff;
  } while (unaff_s1 != 4);
  (*DAT_802074d0)(in_stack_00000038,0xffffffff,uVar2);
  if ((_DAT_8003e370 & *in_stack_00000038) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f1e0,0x8003e028,0);
  }
                    /* WARNING: Could not recover jumptable at 0x80039dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
