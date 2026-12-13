// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004dc4c
// 地址：0x8004dc4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dc4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = _DAT_80204368 * 0x10;
  *(undefined4 *)(iVar1 + DAT_80201850) = *DAT_8020184c;
  *(undefined4 *)(iVar1 + DAT_80201854) = param_1;
  *(undefined4 *)(iVar1 + DAT_80201858) = param_2;
  *(undefined4 *)(iVar1 + DAT_8020185c) = param_3;
  uVar2 = _DAT_80204368 + 1;
  if ((uVar2 != 0x100) && (_DAT_80204368 = uVar2 ^ 0x200, _DAT_80204368 == 0)) {
    FUN_8004dbf4(0x11,1);
    uVar2 = _DAT_80204368;
  }
  _DAT_80204368 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8004dcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
