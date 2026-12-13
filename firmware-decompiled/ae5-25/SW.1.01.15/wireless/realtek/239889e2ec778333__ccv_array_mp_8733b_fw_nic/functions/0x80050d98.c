// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050d98
// 地址：0x80050d98
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050ec8) overlaps instruction at (ram,0x80050ec4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050d98(byte *param_1)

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
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf89d0);
  bVar2 = (&DAT_80207632)[iVar6];
  *(byte *)(iVar6 + -0x7fdf89d0) = param_1[2];
  bVar3 = param_1[3];
  bVar7 = bVar3 & 0x20;
  (&DAT_80207632)[iVar6] = bVar2 & 0xdf | bVar7;
  bVar4 = (&DAT_80207620)[iVar6];
  bVar10 = param_1[3] & 1;
  (&DAT_80207632)[iVar6] = bVar2 & 0xde | bVar7 | bVar10;
  bVar5 = param_1[3];
  (&DAT_80207632)[iVar6] = bVar2 & 0xdc | bVar7 | bVar10 | bVar5 & 2;
  (&DAT_80207632)[iVar6] = bVar2 & 0x9c | bVar7 | bVar10 | bVar5 & 2 | param_1[3] & 0x40;
  (&DAT_80207620)[iVar6] = bVar4 & 0x7f | param_1[3] & 0x80;
  *(byte *)(iVar6 + -0x7fdf89ca) = param_1[4];
  bVar2 = param_1[5];
  bVar5 = param_1[6];
  (&DAT_80207646)[iVar6] = (char)((int)(bVar5 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    uVar11 = (uint)(byte)(&DAT_8020761f)[iVar6];
    FUN_800513c4(uVar8,bVar4,uVar11);
    FUN_80053c90(uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),uVar11 >> 2 & 3);
  }
  FUN_8005064c(s_InitByRSSI__bx__bx__bx_80201ef8,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),
               (byte)(&DAT_8020761f)[iVar6] >> 2 & 3);
  uVar11 = (uint)*(byte *)(iVar6 + -0x7fdf89ca);
  uVar9 = (uint)(byte)(&DAT_80207646)[iVar6];
  FUN_8005064c(s_RSSI_CMD__bx__bx__bx__bx__bx_80201f10,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),
               param_1[3],uVar11,uVar9);
  if ((extraout_v1 & 8) != 0) {
    param_1 = (byte *)(bVar5 & 3);
  }
  FUN_8005064c(uVar8,uVar8,bVar2,param_1,uVar11,uVar9);
  FUN_80052974();
  FUN_80052570(uVar8,uVar1,*(undefined1 *)(iVar6 + -0x7fdf89d0));
                    /* WARNING: Could not recover jumptable at 0x80050eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
