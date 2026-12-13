// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800538c4
// 地址：0x800538c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80053952) overlaps instruction at (ram,0x8005394e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800538c4(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_v1;
  uint extraout_v1_00;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  code *UNRECOVERED_JUMPTABLE;
  uint local_38;
  uint local_34;
  undefined1 local_2c;

  param_1 = param_1 & 0xff;
  iVar2 = param_1 * 0x30;
  uVar3 = FUN_80051af0(param_1);
  FUN_80051b0c();
  uVar4 = (uint)*(ushort *)(&DAT_80207614 + iVar2);
  FUN_8005062c(s__Try_Dec__802024d0);
  if ((extraout_v1 & 0x80) == 0) goto LAB_80053c62;
  puVar5 = (ushort *)((param_1 + 0x1590) * 2 + -0x7fdfaee0);
  if (2 < *puVar5) {
    FUN_8005062c(param_1);
    goto LAB_80053c62;
  }
  puVar6 = (ushort *)((param_1 + 0x1580) * 2 + -0x7fdfaee0);
  puVar7 = (ushort *)((param_1 + 0x1570) * 2 + -0x7fdfaee0);
  iVar16 = -0x7fdfaee0;
  iVar8 = FUN_80051b68((uint)*puVar6 - (uint)*puVar7);
  puVar9 = (ushort *)((param_1 + 0x15a0) * 2 + iVar16);
  uVar10 = FUN_80051b68(0x80205120,*puVar9);
  uVar11 = (uint)*puVar9;
  FUN_8005062c(s_Ok_bx_Tot_bx_Dp_bx_a_OK_bx_802024dc,*puVar7,*puVar6,*puVar5,uVar11);
  uVar12 = uVar3;
  FUN_8005062c(uVar3,iVar8,uVar10);
  uVar12 = (uVar12 & 0x18) >> 3;
  FUN_8005062c(s_Bw_bx_Rt__bx_802024f8,uVar12,uVar3);
  uVar17 = uVar3 & 0x7f;
  if ((extraout_v1_00 & 0x80) == 0) {
    uVar13 = (uint)*(ushort *)(&DAT_80203dac + uVar17 * 2);
  }
  else {
    uVar1 = *(ushort *)(&DAT_80203dac + uVar17 * 2);
    uVar13 = (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)uVar1 + (uint)(uVar1 >> 7);
  }
  if ((char)(&DAT_80207603)[iVar2] < '\0') {
    uVar1 = *(ushort *)(&DAT_80203dac + ((byte)(&DAT_80207603)[iVar2] & 0x7f) * 2);
    local_34 = (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)uVar1 + (uint)(uVar1 >> 7);
  }
  else {
    local_34 = (uint)*(ushort *)(&DAT_80203dac + ((byte)(&DAT_80207603)[iVar2] & 0x7f) * 2);
  }
  uVar18 = -(uint)((*(byte *)(iVar2 + -0x7fdf89f5) & 0xf0) == 0x10) & 5;
  FUN_8005062c(s_bw__wx_>_wx_80202508,uVar4,uVar12,uVar18,uVar11);
  iVar16 = 100 - (uVar4 & 0xff);
  uVar14 = (byte)(&DAT_80207607)[iVar2] >> 4 & 3;
  uVar18 = (iVar16 + uVar18) * local_34 << uVar14;
  if (uVar18 >> 3 < 0x500) {
    local_38 = uVar18;
    if (0x3ff < uVar18 >> 3) {
      uVar19 = (uint)*(byte *)(iVar2 + -0x7fdf89f5);
      uVar18 = 0x10;
      uVar15 = 6;
      goto LAB_80053b28;
    }
  }
  else {
    uVar18 = (uint)*(byte *)(iVar2 + -0x7fdf89f5);
    uVar15 = 7;
    uVar19 = uVar18;
LAB_80053b28:
    local_38 = (iVar16 + (uVar15 & -(uint)((uVar19 & 0xfffffff0) == 0x10))) * local_34 << uVar14;
  }
  FUN_8005062c(s_Prob__bx_>_bx_80202514,uVar4 & 0xff,iVar8,uVar18,uVar11);
  FUN_8005062c(s_Rate__bx_>_bx_80202524,(&DAT_80207603)[iVar2],uVar3);
  uVar4 = FUN_8005062c(s_Trpt__wx_>_wx_80202534,local_38 >> 3,
                       (uVar13 * (100 - iVar8) << uVar12) >> 3);
  if ((uVar4 < local_38) || (0x1d < uVar10)) {
    if (((*(byte *)(iVar2 + -0x7fdf89f5) & 0xf0) == 0x10) && (0x1d < uVar10)) {
      uVar4 = FUN_8005062c(uVar17,uVar3);
      uVar4 = uVar4 ^ 2;
      FUN_80051b34();
      local_2c = (undefined1)uVar3;
      if (uVar4 != 0) {
        *(undefined1 *)(iVar2 + -0x7fdf89df) = local_2c;
        local_38 = 0;
        goto LAB_80053c40;
      }
      *(undefined1 *)(iVar2 + -0x7fdf89de) = local_2c;
    }
    local_38 = 0;
  }
  else {
    local_38 = 1;
    if ((*(byte *)(iVar2 + -0x7fdf89f5) & 0xf0) == 0x10) {
      (&DAT_8020760a)[iVar2] = (&DAT_8020760a)[iVar2] & 0xf0 | 1;
      local_38 = 1;
    }
  }
LAB_80053c40:
  FUN_8005062c(s_result__bx_80202550,local_38);
LAB_80053c62:
  FUN_80053748();
                    /* WARNING: Could not recover jumptable at 0x80053c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
