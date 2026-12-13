// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800469c4
// 地址：0x800469c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80046d02) overlaps instruction at (ram,0x80046cfe)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800469c4(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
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
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 unaff_retaddr;
  undefined1 auStack_28 [16];
  char local_18;
  char local_17 [11];

  puVar4 = auStack_28;
  puVar5 = auStack_28;
  puVar6 = auStack_28;
  puVar7 = auStack_28;
  puVar8 = auStack_28;
  puVar9 = auStack_28;
  if (_DAT_80204674 != 0) {
    local_17[0] = '\x10';
    local_18 = '\0';
    iVar1 = FUN_800466bc(0x8020459c,&local_18,0x12);
    FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,0,*(undefined1 *)(iVar1 + 0x11),&DAT_80204670)
    ;
    local_18 = *(char *)(extraout_v1 + 0x10) + *(char *)(extraout_v1 + 0x11) + '\x02';
    if ((_DAT_80204674 & 0x20) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,9,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204680);
      local_18 = *(char *)(extraout_v1_00 + 0x10) + *(char *)(extraout_v1_00 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 1) != 0) {
      local_17[0] = '\b';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,10);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,1,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204694);
      local_18 = *(char *)(extraout_v1_01 + 0x10) + *(char *)(extraout_v1_01 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 2) != 0) {
      local_17[0] = '\f';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0xe);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,2,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_8020469c);
      local_18 = *(char *)(extraout_v1_02 + 0x10) + *(char *)(extraout_v1_02 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 4) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,3,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_802046a8);
      local_18 = *(char *)(extraout_v1_03 + 0x10) + *(char *)(extraout_v1_03 + 0x11) + '\x02';
    }
    uVar2 = _DAT_80204674 & 8;
    if (uVar2 != 0) {
      FUN_800456dc(local_17);
      puVar3 = auStack_28;
      if ((local_17[0] != '\0') && (puVar3 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,4,*(undefined1 *)(extraout_v1_04 + 0x11),uVar2);
        puVar3 = (undefined1 *)((uint)(byte)puVar4[0x10] + (uint)(byte)puVar4[0x11] + 2);
        puVar4[0x10] = (char)puVar3;
      }
      FUN_80045710(local_17);
      if ((local_17[0] != '\0') && (puVar3 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,5,*(undefined1 *)(extraout_v1_05 + 0x11),puVar3);
        puVar5[0x10] = puVar5[0x10] + puVar5[0x11] + '\x02';
      }
    }
    uVar2 = _DAT_80204674 & 0x40;
    if (((uVar2 != 0) && (FUN_800476c8(0,local_17), local_17[0] != '\0')) && (uVar2 != 0)) {
      FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
      FUN_80046378(auStack_28,0xc,*(undefined1 *)(extraout_v1_06 + 0x11),uVar2);
      puVar6[0x10] = puVar6[0x10] + puVar6[0x11] + '\x02';
    }
    uVar2 = _DAT_80204674 & 0x80;
    if (uVar2 != 0) {
      FUN_800476c8(1,local_17);
      puVar4 = auStack_28;
      if ((local_17[0] != '\0') && (puVar4 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xd,*(undefined1 *)(extraout_v1_07 + 0x11),uVar2);
        puVar4 = (undefined1 *)((uint)(byte)puVar7[0x10] + (uint)(byte)puVar7[0x11] + 2);
        puVar7[0x10] = (char)puVar4;
      }
      FUN_800476c8(2,local_17);
      puVar5 = auStack_28;
      if ((local_17[0] != '\0') && (puVar5 = auStack_28, puVar4 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xe,*(undefined1 *)(extraout_v1_08 + 0x11),puVar4);
        puVar5 = (undefined1 *)((uint)(byte)puVar8[0x10] + (uint)(byte)puVar8[0x11] + 2);
        puVar8[0x10] = (char)puVar5;
      }
      FUN_800476c8(3,local_17);
      if ((local_17[0] != '\0') && (puVar5 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xf,*(undefined1 *)(extraout_v1_09 + 0x11),puVar5);
        puVar9[0x10] = puVar9[0x10] + puVar9[0x11] + '\x02';
      }
    }
  }
  FUN_80046634(5,3,0x8020459c,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
