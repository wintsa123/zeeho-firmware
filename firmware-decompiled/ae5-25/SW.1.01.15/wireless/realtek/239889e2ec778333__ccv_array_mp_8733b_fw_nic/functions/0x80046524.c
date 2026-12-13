// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80046524
// 地址：0x80046524
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046524(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_802046bd == '\0') {
    iVar1 = FUN_800561f0(DAT_802046cc);
    if (iVar1 == 0) {
      FUN_80046450();
    }
    FUN_80046450(DAT_802046ce);
  }
  else if (DAT_802046bd == '\x01') {
    *DAT_80201a0c = *DAT_80201a0c | 3;
    *DAT_80201a10 = 1;
    if (((DAT_80205207 & 1) == 0) && ((DAT_80205207 & 1) != 0)) {
      FUN_800464a4();
      DAT_802070b9 = DAT_802070b9 + '\x01';
      if ((char)(DAT_802070ba + '\x14') == DAT_802070b9) {
        DAT_802070ba = DAT_802070b9;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800465fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
