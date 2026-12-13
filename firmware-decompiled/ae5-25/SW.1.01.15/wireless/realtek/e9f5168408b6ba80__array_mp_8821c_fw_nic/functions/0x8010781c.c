// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010781c
// 地址：0x8010781c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010781c(undefined1 *param_1)

{
  int extraout_v1;
  int extraout_v1_00;
  int iVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];

  iVar1 = 0x1f0;
  puVar2 = param_1;
  do {
    FUN_8003778c(iVar1,auStack_18);
    iVar1 = iVar1 + 1;
    *puVar2 = *(undefined1 *)(extraout_v1 + 0x10);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 500);
  FUN_8003778c(0x1fc,auStack_18);
  param_1[4] = *(undefined1 *)(extraout_v1_00 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x8010785e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
