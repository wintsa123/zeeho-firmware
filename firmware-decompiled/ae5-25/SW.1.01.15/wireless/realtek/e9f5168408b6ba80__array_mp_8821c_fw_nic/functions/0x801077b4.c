// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801077b4
// 地址：0x801077b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801077b4(undefined1 *param_1)

{
  int extraout_v1;
  int iVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];

  iVar1 = 500;
  puVar2 = param_1;
  do {
    FUN_8003778c(iVar1,auStack_18);
    iVar1 = iVar1 + 1;
    *puVar2 = *(undefined1 *)(extraout_v1 + 0x10);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0x1fa);
  param_1[6] = DAT_802061d5 << 3 | DAT_802061d6 << 5 | DAT_802061d4;
  param_1[7] = DAT_802061d7 << 2 | DAT_802061d8 << 6 | 0x33;
                    /* WARNING: Could not recover jumptable at 0x80107818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
