// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004cc30
// 地址：0x8004cc30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cc30(void)

{
  byte bVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18;
  undefined1 auStack_17 [11];

  puVar3 = auStack_28;
  puVar4 = auStack_28;
  (*DAT_802004e0)(0x1f9,&local_18);
  DAT_802071f0 = *(byte *)(extraout_v1 + 0x10) >> 4;
  (*DAT_802004e0)(auStack_28,&local_18);
  bVar1 = puVar3[0x10];
  DAT_802071ec = bVar1 & 7;
  DAT_802071f2 = (undefined1)((int)(bVar1 & 0x18) >> 3);
  DAT_802071ed = bVar1 >> 5;
  (*DAT_802004e0)(auStack_28,&local_18);
  DAT_802071f1 = puVar4[0x10] & 0xf;
  if ((puVar4[0x10] == 0x4f) &&
     ((*DAT_802004e0)(0x1fa,auStack_17), *(char *)(extraout_v1_00 + 0x11) == 'W')) {
    DAT_802071f2 = 2;
  }
  (*DAT_802004e0)(0x1fd,&local_18);
  DAT_802071ef = *(byte *)(extraout_v1_01 + 0x10) >> 6;
  DAT_802071ee = (undefined1)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0xc) >> 2);
  iVar2 = FUN_8004ca60();
  if (**(char **)(iVar2 + 0x1abc) == -3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_8004c860();
                    /* WARNING: Treating indirect jump as return */
  return;
}
