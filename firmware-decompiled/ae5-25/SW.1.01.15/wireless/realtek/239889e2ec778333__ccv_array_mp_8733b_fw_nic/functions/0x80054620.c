// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054620
// 地址：0x80054620
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054998) overlaps instruction at (ram,0x80054996)
    */

void FUN_80054620(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  int extraout_v1_07;
  int extraout_v1_08;
  int extraout_v1_09;
  int extraout_v1_10;
  int extraout_v1_11;
  int extraout_v1_12;
  uint *puVar2;
  int extraout_v1_13;
  int extraout_v1_14;
  int extraout_v1_15;
  int extraout_v1_16;
  int extraout_v1_17;
  int extraout_v1_18;
  int extraout_v1_19;
  int extraout_v1_20;
  int extraout_v1_21;
  int extraout_v1_22;
  int extraout_v1_23;
  int extraout_v1_24;
  int extraout_v1_25;
  int extraout_v1_26;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;

  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    if ((param_3 & 0xff) != 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019d4,0x333);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,0);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019dc;
      goto LAB_80054996;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054996;
    (*DAT_802004b0)(0x1800,DAT_802019d4,0x333);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1_13 + 0x14fc),0);
    (*pcVar1)(0x1c68,0xc000,0);
    (*DAT_802004b0)(0x9b0,0xffffffff,*(undefined4 *)(extraout_v1_14 + 0x74));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_15 + 0x1554));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_16 + 0x1554));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_17 + 0x1558));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_18 + 0x155c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_19 + 0x1560));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_20 + 0x1564));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_21 + 0x1568));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_22 + 0x156c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_23 + 0x1570));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_24 + 0x1574));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_25 + 0x1578));
    pcVar1 = (code *)(*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_26 + 0x157c));
    puVar2 = &DAT_8020157c;
  }
  else {
    if ((param_3 & 0xff) != 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019d4,0x833);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,2);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019d8;
      goto LAB_80054996;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054996;
    uVar4 = FUN_8004f0d0(0x9b0,0xffffffff);
    *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x74) = (int)uVar4;
    (*DAT_802004b0)(0x1800,DAT_802019d4,0x888);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1 + 0x14fc),1);
    pcVar1 = (code *)(*pcVar1)(0x1c68,0xc000,1);
    (*pcVar1)(0x9b0,0xffffffff,0x2200);
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_00 + 0x1508));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1508));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_02 + 0x150c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_03 + 0x1510));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_04 + 0x1514));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_05 + 0x1518));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_06 + 0x151c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_07 + 0x1520));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_08 + 0x1524));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_09 + 0x1528));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_10 + 0x152c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_11 + 0x1530));
    puVar2 = (uint *)(extraout_v1_12 + 0x1530);
    pcVar1 = DAT_802004b0;
  }
  param_2 = 0xffffffff;
  param_1 = 0x1830;
  param_3 = *puVar2;
LAB_80054996:
  (*pcVar1)(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x800549a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
