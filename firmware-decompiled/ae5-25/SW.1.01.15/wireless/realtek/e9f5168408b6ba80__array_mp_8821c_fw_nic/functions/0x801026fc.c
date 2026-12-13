// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801026fc
// 地址：0x801026fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801028b0) overlaps instruction at (ram,0x801028ac)
    */

void FUN_801026fc(undefined1 param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar8;

  if (((DAT_80207ce8 & 1) == 0) || (DAT_8020455c = DAT_8020455c + 1, DAT_8020455c < DAT_802045a6)) {
    uVar8 = FUN_8003228c(param_1,0);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    uVar5 = *(uint *)(iVar4 + 0x459c);
    *(uint *)(iVar4 + 0x4598) = uVar2;
    if (uVar5 <= uVar2) {
      if ((*(byte *)(iVar4 + 0x4541) & 1) == 0) {
        uVar2 = (-(uint)*(byte *)(iVar4 + 0x455e) - (uint)*(byte *)(iVar4 + 0x45a5)) + 10 +
                (uVar2 - uVar5 >> 10);
      }
      else {
        uVar2 = (((*(byte *)(iVar4 + 0x4563) + 0xe) - (uint)*(byte *)(iVar4 + 0x455e)) -
                (uint)*(byte *)(iVar4 + 0x45a4)) + (uVar2 - uVar5 >> 10);
      }
      uVar2 = uVar2 & 0xff;
      if (uVar2 < 0x2d) {
        (&DAT_80204564)[uVar2] = (&DAT_80204564)[uVar2] + '\x01';
        DAT_8020455c = DAT_8020455c + 1;
      }
    }
    if (DAT_8020455c < DAT_802045a6) goto LAB_801028ca;
    bVar3 = 0;
    pcVar6 = &DAT_80204564;
    DAT_80204561 = 0;
    do {
      bVar3 = bVar3 + *pcVar6;
      if (DAT_802045a8 < bVar3) goto LAB_801027e2;
      DAT_80204561 = DAT_80204561 + 1;
      pcVar6 = pcVar6 + 1;
    } while (DAT_80204561 != 0x2d);
    DAT_80204561 = 0;
LAB_801027e2:
    uVar2 = 0;
    pbVar7 = &DAT_80204564;
    DAT_80204562 = '\0';
    do {
      uVar2 = uVar2 + *pbVar7 & 0xff;
      if ((int)((uint)DAT_802045a6 - (uint)DAT_802045a8) < (int)uVar2) goto LAB_80102818;
      DAT_80204562 = DAT_80204562 + '\x01';
      pbVar7 = pbVar7 + 1;
    } while (DAT_80204562 != '-');
    DAT_80204562 = '\0';
LAB_80102818:
    if (DAT_80204561 < 10) {
      DAT_80204559 = '\0';
      DAT_80204558 = '\n' - DAT_80204561;
    }
    else {
      DAT_80204559 = DAT_80204561 - 10;
      DAT_80204558 = '\0';
    }
    if ((DAT_80204541 & 1) == 0) {
      cVar1 = DAT_802045a5;
    }
    else {
      cVar1 = DAT_802045a4;
    }
    DAT_8020455f = (DAT_80204562 - DAT_80204561) + cVar1 + 1;
    if (DAT_8020455f < 0x10) {
      DAT_8020455f = 0x10;
    }
  }
  DAT_8020455f = DAT_8020455f + 2;
  FUN_800324e8(0,DAT_80204559,DAT_8020455f,3);
LAB_801028ca:
                    /* WARNING: Could not recover jumptable at 0x801028ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
