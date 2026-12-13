// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050d78
// 地址：0x80050d78
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050ea8) overlaps instruction at (ram,0x80050ea4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050d78(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_v1;
  byte bVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;

  uVar8 = (uint)*param_1;
  iVar6 = uVar8 * 0x30;
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf89e8);
  bVar2 = (&DAT_8020761a)[iVar6];
  *(byte *)(iVar6 + -0x7fdf89e8) = param_1[2];
  bVar3 = param_1[3];
  bVar7 = bVar3 & 0x20;
  (&DAT_8020761a)[iVar6] = bVar2 & 0xdf | bVar7;
  bVar4 = (&DAT_80207608)[iVar6];
  bVar10 = param_1[3] & 1;
  (&DAT_8020761a)[iVar6] = bVar2 & 0xde | bVar7 | bVar10;
  bVar5 = param_1[3];
  (&DAT_8020761a)[iVar6] = bVar2 & 0xdc | bVar7 | bVar10 | bVar5 & 2;
  (&DAT_8020761a)[iVar6] = bVar2 & 0x9c | bVar7 | bVar10 | bVar5 & 2 | param_1[3] & 0x40;
  (&DAT_80207608)[iVar6] = bVar4 & 0x7f | param_1[3] & 0x80;
  *(byte *)(iVar6 + -0x7fdf89e2) = param_1[4];
  bVar2 = param_1[5];
  bVar5 = param_1[6];
  (&DAT_8020762e)[iVar6] = (char)((int)(bVar5 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    uVar11 = (uint)(byte)(&DAT_80207607)[iVar6];
    FUN_800513a4(uVar8,bVar4,uVar11);
    FUN_80053c70(uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),uVar11 >> 2 & 3);
  }
  FUN_8005062c(s_InitByRSSI__bx__bx__bx_80201edc,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),
               (byte)(&DAT_80207607)[iVar6] >> 2 & 3);
  uVar11 = (uint)*(byte *)(iVar6 + -0x7fdf89e2);
  uVar9 = (uint)(byte)(&DAT_8020762e)[iVar6];
  FUN_8005062c(s_RSSI_CMD__bx__bx__bx__bx__bx_80201ef4,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),
               param_1[3],uVar11,uVar9);
  if ((extraout_v1 & 8) != 0) {
    param_1 = (byte *)(bVar5 & 3);
  }
  FUN_8005062c(uVar8,uVar8,bVar2,param_1,uVar11,uVar9);
  FUN_80052954();
  FUN_80052550(uVar8,uVar1,*(undefined1 *)(iVar6 + -0x7fdf89e8));
                    /* WARNING: Could not recover jumptable at 0x80050ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
