// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800538e4
// 地址：0x800538e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80053972) overlaps instruction at (ram,0x8005396e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800538e4(uint param_1)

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
  uVar3 = FUN_80051b10(param_1);
  FUN_80051b2c();
  uVar4 = (uint)*(ushort *)(&DAT_8020762c + iVar2);
  FUN_8005064c(s__Try_Dec__802024ec);
  if ((extraout_v1 & 0x80) == 0) goto LAB_80053c82;
  puVar5 = (ushort *)((param_1 + 0x1590) * 2 + -0x7fdfaec8);
  if (2 < *puVar5) {
    FUN_8005064c(param_1);
    goto LAB_80053c82;
  }
  puVar6 = (ushort *)((param_1 + 0x1580) * 2 + -0x7fdfaec8);
  puVar7 = (ushort *)((param_1 + 0x1570) * 2 + -0x7fdfaec8);
  iVar16 = -0x7fdfaec8;
  iVar8 = FUN_80051b88((uint)*puVar6 - (uint)*puVar7);
  puVar9 = (ushort *)((param_1 + 0x15a0) * 2 + iVar16);
  uVar10 = FUN_80051b88(0x80205138,*puVar9);
  uVar11 = (uint)*puVar9;
  FUN_8005064c(s_Ok_bx_Tot_bx_Dp_bx_a_OK_bx_802024f8,*puVar7,*puVar6,*puVar5,uVar11);
  uVar12 = uVar3;
  FUN_8005064c(uVar3,iVar8,uVar10);
  uVar12 = (uVar12 & 0x18) >> 3;
  FUN_8005064c(s_Bw_bx_Rt__bx_80202514,uVar12,uVar3);
  uVar17 = uVar3 & 0x7f;
  if ((extraout_v1_00 & 0x80) == 0) {
    uVar13 = (uint)*(ushort *)(&DAT_80203dc8 + uVar17 * 2);
  }
  else {
    uVar1 = *(ushort *)(&DAT_80203dc8 + uVar17 * 2);
    uVar13 = (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)uVar1 + (uint)(uVar1 >> 7);
  }
  if ((char)(&DAT_8020761b)[iVar2] < '\0') {
    uVar1 = *(ushort *)(&DAT_80203dc8 + ((byte)(&DAT_8020761b)[iVar2] & 0x7f) * 2);
    local_34 = (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)uVar1 + (uint)(uVar1 >> 7);
  }
  else {
    local_34 = (uint)*(ushort *)(&DAT_80203dc8 + ((byte)(&DAT_8020761b)[iVar2] & 0x7f) * 2);
  }
  uVar18 = -(uint)((*(byte *)(iVar2 + -0x7fdf89dd) & 0xf0) == 0x10) & 5;
  FUN_8005064c(s_bw__wx_>_wx_80202524,uVar4,uVar12,uVar18,uVar11);
  iVar16 = 100 - (uVar4 & 0xff);
  uVar14 = (byte)(&DAT_8020761f)[iVar2] >> 4 & 3;
  uVar18 = (iVar16 + uVar18) * local_34 << uVar14;
  if (uVar18 >> 3 < 0x500) {
    local_38 = uVar18;
    if (0x3ff < uVar18 >> 3) {
      uVar19 = (uint)*(byte *)(iVar2 + -0x7fdf89dd);
      uVar18 = 0x10;
      uVar15 = 6;
      goto LAB_80053b48;
    }
  }
  else {
    uVar18 = (uint)*(byte *)(iVar2 + -0x7fdf89dd);
    uVar15 = 7;
    uVar19 = uVar18;
LAB_80053b48:
    local_38 = (iVar16 + (uVar15 & -(uint)((uVar19 & 0xfffffff0) == 0x10))) * local_34 << uVar14;
  }
  FUN_8005064c(s_Prob__bx_>_bx_80202530,uVar4 & 0xff,iVar8,uVar18,uVar11);
  FUN_8005064c(s_Rate__bx_>_bx_80202540,(&DAT_8020761b)[iVar2],uVar3);
  uVar4 = FUN_8005064c(s_Trpt__wx_>_wx_80202550,local_38 >> 3,
                       (uVar13 * (100 - iVar8) << uVar12) >> 3);
  if ((uVar4 < local_38) || (0x1d < uVar10)) {
    if (((*(byte *)(iVar2 + -0x7fdf89dd) & 0xf0) == 0x10) && (0x1d < uVar10)) {
      uVar4 = FUN_8005064c(uVar17,uVar3);
      uVar4 = uVar4 ^ 2;
      FUN_80051b54();
      local_2c = (undefined1)uVar3;
      if (uVar4 != 0) {
        *(undefined1 *)(iVar2 + -0x7fdf89c7) = local_2c;
        local_38 = 0;
        goto LAB_80053c60;
      }
      *(undefined1 *)(iVar2 + -0x7fdf89c6) = local_2c;
    }
    local_38 = 0;
  }
  else {
    local_38 = 1;
    if ((*(byte *)(iVar2 + -0x7fdf89dd) & 0xf0) == 0x10) {
      (&DAT_80207622)[iVar2] = (&DAT_80207622)[iVar2] & 0xf0 | 1;
      local_38 = 1;
    }
  }
LAB_80053c60:
  FUN_8005064c(s_result__bx_8020256c,local_38);
LAB_80053c82:
  FUN_80053768();
                    /* WARNING: Could not recover jumptable at 0x80053c8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
