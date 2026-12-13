// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004c2ac
// 地址：0x8004c2ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c2ac(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = 0;
  do {
    FUN_8004c1ec(uVar1,0);
    uVar1 = uVar1 + 1;
    uVar2 = uVar1 ^ 0xb;
    FUN_8004c22c();
  } while (uVar2 != 0);
                    /* WARNING: Could not recover jumptable at 0x8004c2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
