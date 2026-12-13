// 功能：功能未能确认。
// 名称：FUN_8004c8cc
// 地址：0x8004c8cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c8cc(undefined1 *param_1)

{
  char cVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  undefined1 *puVar2;
  undefined1 auStack_28 [16];
  undefined1 local_18 [12];

  puVar2 = auStack_28;
  (*DAT_802004e0)(500,local_18);
  *param_1 = *(undefined1 *)(extraout_v1 + 0x10);
  (*DAT_802004e0)(0x1f5,local_18);
  param_1[1] = *(undefined1 *)(extraout_v1_00 + 0x10);
  (*DAT_802004e0)(0x1f6,local_18);
  param_1[2] = *(undefined1 *)(extraout_v1_01 + 0x10);
  (*DAT_802004e0)(0x1f7,local_18);
  param_1[3] = *(undefined1 *)(extraout_v1_02 + 0x10);
  (*DAT_802004e0)(0x1f8,local_18);
  param_1[4] = *(undefined1 *)(extraout_v1_03 + 0x10);
  (*DAT_802004e0)(0x1f9);
  param_1[5] = DAT_802071f0 << 4 | puVar2[0x10] & 0xf;
  cVar1 = (*DAT_802004e0)(0x1fb,local_18);
  param_1[6] = cVar1 << 3 | DAT_802071ed << 5 | DAT_802071ec;
  param_1[7] = DAT_802071ee << 2 | DAT_802071ef << 6 | 0x33;
                    /* WARNING: Treating indirect jump as return */
  return;
}
