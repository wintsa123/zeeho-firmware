// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f634
// 地址：0x8004f634
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f634(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206ba1 & 8) != 0) {
    uVar1 = (uint)_DAT_80206b9e;
    FUN_8004f508();
    if (uVar1 == 0) {
      *DAT_80201b2c = 0;
      DAT_80206ba1 = DAT_80206ba1 & 0xf7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004f686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
