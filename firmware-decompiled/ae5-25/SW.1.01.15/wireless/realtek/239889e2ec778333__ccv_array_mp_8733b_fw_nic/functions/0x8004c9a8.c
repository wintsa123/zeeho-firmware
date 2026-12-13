// 功能：功能未能确认。
// 名称：FUN_8004c9a8
// 地址：0x8004c9a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c9a8(undefined1 *param_1)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [12];

  puVar1 = auStack_28;
  puVar2 = auStack_28;
  puVar3 = auStack_28;
  puVar4 = auStack_28;
  (*DAT_802004e0)(0x1f0,local_18);
  *param_1 = *(undefined1 *)(extraout_v1 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[1] = puVar1[0x10];
  (*DAT_802004e0)(0x1f2,local_18);
  param_1[2] = *(undefined1 *)(extraout_v1_00 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[3] = puVar2[0x10];
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[4] = puVar3[0x10] & 0xf0 | DAT_802071f1;
  (*DAT_802004e0)(0x1fd,local_18);
  param_1[5] = *(undefined1 *)(extraout_v1_01 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[6] = puVar4[0x10];
  (*DAT_802004e0)(0x1ff,local_18);
  param_1[7] = *(undefined1 *)(extraout_v1_02 + 0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}
