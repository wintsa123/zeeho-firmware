// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80046524
// 地址：0x80046524
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046524(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_802046a5 == '\0') {
    iVar1 = FUN_800561d0(DAT_802046b4);
    if (iVar1 == 0) {
      FUN_80046450();
    }
    FUN_80046450(DAT_802046b6);
  }
  else if (DAT_802046a5 == '\x01') {
    *DAT_80201a04 = *DAT_80201a04 | 3;
    *DAT_80201a08 = 1;
    if (((DAT_802051ef & 1) == 0) && ((DAT_802051ef & 1) != 0)) {
      FUN_800464a4();
      DAT_802070a1 = DAT_802070a1 + '\x01';
      if ((char)(DAT_802070a2 + '\x14') == DAT_802070a1) {
        DAT_802070a2 = DAT_802070a1;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800465fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
