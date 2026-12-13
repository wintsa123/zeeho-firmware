// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004ca60
// 地址：0x8004ca60
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004ca60(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];

  puVar1 = auStack_20;
  puVar2 = auStack_20;
  puVar3 = auStack_20;
  puVar4 = auStack_20;
  if (DAT_802071ec == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071ec = puVar1[0x10] & 7;
  }
  if (DAT_802071ed == 0) {
    (*DAT_802004e0)(0x1fa,auStack_10);
    DAT_802071ed = *(byte *)(extraout_v1 + 0x10) >> 5;
  }
  if (DAT_802071f2 == '\0') {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071f2 = (char)((int)((byte)puVar2[0x10] & 0x18) >> 3);
  }
  if (DAT_802071f0 == 0) {
    (*DAT_802004e0)(0x1fc,auStack_10);
    DAT_802071f0 = *(byte *)(extraout_v1_00 + 0x10) >> 4;
  }
  if (DAT_802071ee == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071ee = puVar3[0x10] & 3;
  }
  if (DAT_802071ef == '\0') {
    (*DAT_802004e0)(0x1fd,auStack_10);
    DAT_802071ef = (char)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0x30) >> 4);
  }
  if (DAT_802071f1 == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071f1 = puVar4[0x10] & 0xf;
  }
                    /* WARNING: Could not recover jumptable at 0x8004cb92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
