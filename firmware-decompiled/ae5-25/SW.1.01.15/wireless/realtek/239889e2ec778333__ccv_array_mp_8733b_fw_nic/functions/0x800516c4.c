// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800516c4
// 地址：0x800516c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800519ac) overlaps instruction at (ram,0x800519a8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800516c4(undefined1 param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  byte extraout_v1;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = FUN_80051688(param_1);
  puVar4 = (undefined *)(iVar3 + 0x5138);
  uVar16 = *(byte *)(iVar3 + 0x7e3e) & 0x7f;
  *(byte *)(iVar3 + 0x7e49) = *(byte *)(iVar3 + 0x7e49) & 0xc0;
  if ((*(uint *)(iVar3 + 0x7240) & 1) == 0) {
    puVar4 = &DAT_80200000;
  }
  uVar12 = (uint)(byte)puVar4[0x2d0d];
  uVar13 = (byte)puVar4[0x2d10] & 0x3f;
  uVar14 = (byte)puVar4[0x2d08] & 0x3f;
  uVar7 = (byte)puVar4[0x2d09] & 0x3f;
  uVar5 = (uint)((byte)puVar4[0x2d08] >> 7);
  iVar3 = FUN_8005064c(s_ID__bx_R__bx__Rate__bx_>_bx_T__b_80201fc4,uVar16,puVar4[0x2d0c] & 0x3f,
                       puVar4[0x2d07],uVar12,uVar13,uVar14,uVar7,uVar5);
  if ((((*(code **)(iVar3 + 0x488) != (code *)0x0) &&
       ((**(code **)(iVar3 + 0x488))(uVar16), (DAT_80207e3d & 0x80) == 0)) &&
      ((DAT_80207e43 & 0x10) == 0)) &&
     ((((DAT_80207e49 & 0x3f) != 0 && ((DAT_80207e49 & 0x3f) != 0x3f)) ||
      (DAT_80207e3f == *(char *)(uVar16 * 0x28 + DAT_802018fc))))) {
    iVar3 = uVar16 * 0x30;
    if (((&DAT_80207620)[iVar3] & 0x40) == 0) {
      if (((&DAT_80207620)[iVar3] & 0x80) != 0) {
        DAT_80207e41 = DAT_80207e41 & 0xc0;
      }
      iVar6 = FUN_8005064c(s_1Rpt_bx_Prty_bx_CTry_bx_8020203c,
                           (DAT_80207e44 & 0x3f) < ((&DAT_80207637)[iVar3] & 0x1f),
                           (&DAT_80207637)[iVar3] & 0x1f,DAT_80207e44 & 0x3f,uVar12,uVar13,uVar14,
                           uVar7,uVar5);
      (&DAT_80207637)[iVar3] = (&DAT_80207637)[iVar3] & 0xe0 | *(byte *)(iVar6 + 0x7e44) & 0x1f;
      pcVar15 = (char *)(*(byte *)(iVar6 + 0x7e48) & 0x3f ^
                        (*(byte *)(iVar6 + 0x7e41) & 0x3f) + (*(byte *)(iVar6 + 0x7e40) & 0x3f));
      if (pcVar15 == (char *)0x0) {
        if ((*(uint *)(iVar6 + 0x7240) & 1) != 0) {
          pcVar15 = s_T_OK_DROP_80202054;
        }
      }
      else if ((*(uint *)(iVar6 + 0x7240) & 1) != 0) {
        pcVar15 = s_T__OK_DROP_80202060;
      }
      iVar6 = FUN_8005064c(pcVar15);
      uVar8 = 0;
      if ((*(byte *)(iVar6 + 0x7e40) & 0x80) != 0) {
        uVar8 = (uint)(int)(char)(&DAT_80207624)[iVar3] >> 0x1f;
      }
      if ((((DAT_80207e49 & 0x3f) == 0) || ((DAT_80207e49 & 0x3f) == 0x3f)) &&
         (DAT_80207e3f == DAT_80207e45)) {
        uVar11 = DAT_80207e40 & 0x3f;
      }
      else {
        uVar11 = 0;
      }
      if (uVar8 == 0) {
        psVar9 = (short *)((uVar16 + 0x1518) * 2 + -0x7fdfaec8);
        *psVar9 = uVar11 + *psVar9;
        puVar10 = (ushort *)((uVar16 + 0x14f8) * 2 + -0x7fdfaec8);
        *puVar10 = *puVar10 + (DAT_80207e48 & 0x3f);
        psVar9 = (short *)((uVar16 + 0x1528) * 2 + -0x7fdfaec8);
        *psVar9 = *psVar9 + (DAT_80207e40 & 0x3f);
        psVar9 = (short *)((uVar16 + 0x1508) * 2 + -0x7fdfaec8);
        *psVar9 = *psVar9 + (DAT_80207e41 & 0x3f);
        psVar9 = (short *)((uVar16 + 0x1558) * 2 + -0x7fdfaec8);
        *psVar9 = uVar11 + *psVar9;
        psVar9 = (short *)((uVar16 + 0x1548) * 2 + -0x7fdfaec8);
        sVar1 = *psVar9;
        *psVar9 = sVar1 + (DAT_80207e48 & 0x3f);
        if ((*puVar10 < (ushort)(byte)(&DAT_80207640)[iVar3]) || ((&DAT_80207646)[iVar3] != '\0')) {
          if (((&DAT_80207627)[iVar3] & 0x40) != 0) {
            FUN_8005064c(s_TbttRA__bx_8020209c,uVar16,sVar1,uVar11,uVar12,uVar13,uVar14,uVar7,uVar5)
            ;
            FUN_80053380(uVar16);
            (&DAT_80207627)[iVar3] = extraout_v1 & 0xbf;
          }
        }
        else {
          FUN_8005064c(uVar16,uVar16,(&DAT_80207640)[iVar3],uVar11,uVar12,uVar13,uVar14,uVar7,uVar5)
          ;
          cVar2 = FUN_80053380();
          (&DAT_8020763d)[iVar3] = cVar2 + '\x01';
        }
      }
      else {
        psVar9 = (short *)((uVar16 + 0x1570) * 2 + -0x7fdfaec8);
        *psVar9 = uVar11 + *psVar9;
        puVar10 = (ushort *)((uVar16 + 0x1580) * 2 + -0x7fdfaec8);
        *puVar10 = *puVar10 + (DAT_80207e48 & 0x3f);
        psVar9 = (short *)((uVar16 + 0x15a0) * 2 + -0x7fdfaec8);
        sVar1 = *psVar9;
        *psVar9 = sVar1 + (DAT_80207e40 & 0x3f);
        psVar9 = (short *)((uVar16 + 0x1590) * 2 + -0x7fdfaec8);
        *psVar9 = *psVar9 + (DAT_80207e41 & 0x3f);
        if ((ushort)*(byte *)(iVar3 + -0x7fdf89d8) <= *puVar10) {
          FUN_8005064c(uVar16,*puVar10,*(undefined1 *)(iVar3 + -0x7fdf89d7),sVar1,uVar12,uVar13,
                       uVar14,uVar7,uVar5);
          FUN_800538e4(uVar16);
        }
      }
      FUN_80051480(uVar16,DAT_80207e48 & 0x3f,DAT_80207e41 & 0x3f,UNRECOVERED_JUMPTABLE,uVar11,
                   DAT_80207e44 & 0x3f,DAT_80207e3d & 0x1f);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80051afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
