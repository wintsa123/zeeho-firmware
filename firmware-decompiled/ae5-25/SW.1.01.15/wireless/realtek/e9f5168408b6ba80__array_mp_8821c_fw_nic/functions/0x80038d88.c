// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038d88
// 地址：0x80038d88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038df0) overlaps instruction at (ram,0x80038dec)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80038d88(void)

{
  ushort uVar1;
  int iVar2;
  uint in_v0;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_v1;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  int unaff_s1;
  int in_lo;
  uint uStack00000020;
  undefined1 uStack00000024;
  uint uStack00000030;
  uint uStack00000034;
  code *UNRECOVERED_JUMPTABLE;

  iVar11 = in_v1 + 8 + in_lo;
  uStack00000034 = *(ushort *)(iVar11 + 0x2c) & in_v0;
  _uStack00000024 = in_v0 & *(byte *)(unaff_s1 * 0x20 + _DAT_8003e590);
  uStack00000020 = _uStack00000024 & 0x7f;
  uStack00000030 = (*(byte *)(unaff_s1 * 0x20 + _DAT_8003e58c) & 0x18) >> 3;
  if ((2 < *(ushort *)(&DAT_802001c8 + (unaff_s1 + 0x1834) * 2)) && ((DAT_80202e28 & 0x200) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef90,1);
  }
  func_0x80108538();
  puVar10 = &DAT_80200000;
  FUN_80108bd4();
  puVar10 = puVar10 + 0x1c8;
  puVar3 = (undefined2 *)(puVar10 + (unaff_s1 + 0x1a34) * 2);
  puVar4 = (undefined2 *)(puVar10 + (unaff_s1 + 0x19b4) * 2);
  puVar9 = puVar10;
  iVar5 = (*DAT_80207540)(puVar10,*puVar3);
  uVar6 = (*DAT_80207540)(puVar10,*(undefined2 *)(puVar9 + (unaff_s1 + 0x1b34) * 2));
  if ((*(uint *)(puVar10 + 0x2c60) & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f080,*puVar4,*puVar3,*(undefined2 *)(puVar10 + (unaff_s1 + 0x1ab4) * 2));
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f098,iVar5,_uStack00000024,uStack00000030);
  }
  if (_uStack00000024 >> 7 == 0) {
    uVar7 = (uint)*(ushort *)(uStack00000020 * 2 + -0x7fdf8444);
  }
  else {
    uVar1 = *(ushort *)(uStack00000020 * 2 + -0x7fdf8444);
    uVar7 = (uint)uVar1 + (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)(uVar1 >> 7) & 0xffff;
  }
  if (*(char *)(iVar11 + 0x44) < '\0') {
    uVar1 = *(ushort *)((*(byte *)(iVar11 + 0x44) & 0x7f) * 2 + -0x7fdf8444);
    uVar8 = (uint)uVar1 + (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)(uVar1 >> 7) & 0xffff;
  }
  else {
    uVar8 = (uint)*(ushort *)((*(byte *)(iVar11 + 0x44) & 0x7f) * 2 + -0x7fdf8444);
  }
  uVar8 = uVar8 * (100 - uStack00000034) *
          ((-(uint)((*(byte *)(iVar11 + 0x23) & 0xf0) == 0x10) & 5) + 100) <<
          (*(byte *)(iVar11 + 0x26) & 3);
  iVar2 = (100 - iVar5) * 100;
  uVar7 = iVar2 * uVar7 << (uStack00000030 & 0x1f);
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0b8,uStack00000034,iVar5);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0c4,*(undefined1 *)(iVar11 + 0x44),uStack00000020);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0d0,uVar8 >> 10,uVar7 >> 10);
  }
  if ((uVar7 < uVar8) || (0x1d < uVar6)) {
    if ((*(byte *)(iVar11 + 0x23) & 0xf0) == 0x10) {
      if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f0dc,iVar2,uVar6);
      }
      if (0x1d < uVar6) {
        if (DAT_80207528 == (code *)0x0) {
          *(undefined1 *)(iVar11 + 0x45) = uStack00000024;
        }
        else {
          (*DAT_80207528)(uStack00000020);
          *(undefined1 *)(iVar11 + 0x46) = uStack00000024;
        }
      }
    }
  }
  else {
    if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f0e4,_uStack00000024);
    }
    *(undefined1 *)(iVar11 + 0x42) = 0;
    if ((*(byte *)(iVar11 + 0x23) & 0xf0) == 0x10) {
      *(byte *)(iVar11 + 0x20) = *(byte *)(iVar11 + 0x20) & 199 | 8;
    }
  }
  FUN_80108bd4();
                    /* WARNING: Could not recover jumptable at 0x800390a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
