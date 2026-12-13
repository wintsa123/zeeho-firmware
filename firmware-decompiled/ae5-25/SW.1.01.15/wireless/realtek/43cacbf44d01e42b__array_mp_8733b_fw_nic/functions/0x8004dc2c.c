// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004dc2c
// 地址：0x8004dc2c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dc2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = _DAT_80204350 * 0x10;
  *(undefined4 *)(iVar1 + DAT_80201848) = *DAT_80201844;
  *(undefined4 *)(iVar1 + DAT_8020184c) = param_1;
  *(undefined4 *)(iVar1 + DAT_80201850) = param_2;
  *(undefined4 *)(iVar1 + DAT_80201854) = param_3;
  uVar2 = _DAT_80204350 + 1;
  if ((uVar2 != 0x100) && (_DAT_80204350 = uVar2 ^ 0x200, _DAT_80204350 == 0)) {
    FUN_8004dbd4(0x11,1);
    uVar2 = _DAT_80204350;
  }
  _DAT_80204350 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8004dcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
