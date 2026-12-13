// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f654
// 地址：0x8004f654
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f654(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206bb9 & 8) != 0) {
    uVar1 = (uint)_DAT_80206bb6;
    FUN_8004f528();
    if (uVar1 == 0) {
      *DAT_80201b34 = 0;
      DAT_80206bb9 = DAT_80206bb9 & 0xf7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004f6a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
