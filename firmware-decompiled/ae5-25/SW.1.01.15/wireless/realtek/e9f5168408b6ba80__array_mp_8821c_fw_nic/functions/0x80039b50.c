// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039b50
// 地址：0x80039b50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039b50(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_v0;
  int iVar1;
  int in_v1;
  uint *unaff_s0;
  uint unaff_s1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_stack_0000002c;

  if (in_v1 == 0) {
    if ((param_3 == 0) && (unaff_s1 < 0x54)) {
      iVar1 = (*DAT_802074d0)((unaff_s1 & 0xfffffffc & in_v0) + 0x1d00 & 0xffff,0xffffffff,
                              in_stack_0000002c);
      if ((*(uint *)(iVar1 + -0x1c90) & *unaff_s0) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f1e0,0x8003e008,0);
      }
    }
    else if ((_DAT_8003e370 & *unaff_s0) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f1c0,0x8003e008);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80039c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
