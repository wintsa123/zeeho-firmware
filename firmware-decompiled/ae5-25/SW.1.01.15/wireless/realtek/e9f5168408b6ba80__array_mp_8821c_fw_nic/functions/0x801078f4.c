// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801078f4
// 地址：0x801078f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801078f4(void)

{
  int extraout_v1;
  int extraout_v1_00;
  undefined1 *puVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [16];
  undefined1 local_10 [8];

  puVar1 = auStack_20;
  puVar2 = auStack_20;
  if (DAT_802061d4 == 0) {
    FUN_8003778c(auStack_20,local_10);
    DAT_802061d4 = puVar1[0x10] & 7;
  }
  if (DAT_802061d6 == 0) {
    FUN_8003778c(0x1fa,local_10);
    DAT_802061d6 = *(byte *)(extraout_v1 + 0x10) >> 5;
  }
  if (DAT_802061d7 == 0) {
    FUN_8003778c(auStack_20,local_10);
    DAT_802061d7 = puVar2[0x10] & 3;
  }
  if (DAT_802061d8 == '\0') {
    FUN_8003778c(0x1fd,local_10);
    DAT_802061d8 = (char)((int)(*(byte *)(extraout_v1_00 + 0x10) & 0x30) >> 4);
  }
                    /* WARNING: Could not recover jumptable at 0x80107990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
