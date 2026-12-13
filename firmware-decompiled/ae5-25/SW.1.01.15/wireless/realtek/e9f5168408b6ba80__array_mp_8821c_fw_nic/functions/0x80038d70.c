// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038d70
// 地址：0x80038d70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038df0) overlaps instruction at (ram,0x80038dec)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80038d70(uint param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined *puVar17;

  param_1 = param_1 & 0xff;
  iVar4 = param_1 * 0x52;
  uVar2 = (&DAT_80200294)[param_1 * 0x29];
  bVar1 = *(byte *)(param_1 * 0x20 + _DAT_8003e590);
  uVar14 = (uint)bVar1;
  uVar6 = uVar14 & 0x7f;
  uVar7 = (*(byte *)(param_1 * 0x20 + _DAT_8003e58c) & 0x18) >> 3;
  if (*(ushort *)(&DAT_802001c8 + (param_1 + 0x1834) * 2) < 3) {
    param_4 = &DAT_80200000;
  }
  else if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef90,1);
  }
  func_0x80108538(param_1,1,1,param_4);
  puVar17 = &DAT_80200000;
  FUN_80108bd4();
  puVar17 = puVar17 + 0x1c8;
  puVar8 = (undefined2 *)(puVar17 + (param_1 + 0x1a34) * 2);
  puVar9 = (undefined2 *)(puVar17 + (param_1 + 0x19b4) * 2);
  puVar15 = puVar17;
  iVar10 = (*DAT_80207540)(puVar17,*puVar8);
  uVar11 = (*DAT_80207540)(puVar17,*(undefined2 *)(puVar15 + (param_1 + 0x1b34) * 2));
  if ((*(uint *)(puVar17 + 0x2c60) & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f080,*puVar9,*puVar8,*(undefined2 *)(puVar17 + (param_1 + 0x1ab4) * 2),
                 *(undefined2 *)(puVar15 + (param_1 + 0x1b34) * 2));
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f098,iVar10,uVar14,uVar7,uVar14);
  }
  if ((char)bVar1 < '\0') {
    uVar3 = *(ushort *)(uVar6 * 2 + -0x7fdf8444);
    uVar12 = (uint)uVar3 + (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)(uVar3 >> 7) & 0xffff;
  }
  else {
    uVar12 = (uint)*(ushort *)(uVar6 * 2 + -0x7fdf8444);
  }
  if (*(char *)(iVar4 + -0x7fdffd54) < '\0') {
    uVar3 = *(ushort *)((*(byte *)(iVar4 + -0x7fdffd54) & 0x7f) * 2 + -0x7fdf8444);
    uVar13 = (uint)uVar3 + (uint)(uVar3 >> 4) + (uint)(uVar3 >> 5) + (uint)(uVar3 >> 7) & 0xffff;
  }
  else {
    uVar13 = (uint)*(ushort *)((*(byte *)(iVar4 + -0x7fdffd54) & 0x7f) * 2 + -0x7fdf8444);
  }
  uVar13 = uVar13 * (100 - (uVar2 & 0xff)) *
           ((-(uint)((*(byte *)(iVar4 + -0x7fdffd75) & 0xf0) == 0x10) & 5) + 100) <<
           ((&DAT_8020028e)[iVar4] & 3);
  iVar5 = (100 - iVar10) * 100;
  uVar7 = iVar5 * uVar12 << uVar7;
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0b8,uVar2 & 0xff,iVar10);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0c4,*(undefined1 *)(iVar4 + -0x7fdffd54),uVar6);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0d0,uVar13 >> 10,uVar7 >> 10);
  }
  if ((uVar7 < uVar13) || (0x1d < uVar11)) {
    if ((*(byte *)(iVar4 + -0x7fdffd75) & 0xf0) == 0x10) {
      if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f0dc,iVar5,uVar11);
      }
      if (0x1d < uVar11) {
        if (DAT_80207528 == (code *)0x0) {
          (&DAT_802002ad)[iVar4] = bVar1;
        }
        else {
          (*DAT_80207528)(uVar6);
          (&DAT_802002ae)[iVar4] = bVar1;
        }
      }
    }
    uVar16 = 0;
  }
  else {
    if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f0e4,uVar14);
    }
    bVar1 = *(byte *)(iVar4 + -0x7fdffd75);
    (&DAT_802002aa)[iVar4] = 0;
    uVar16 = 1;
    if ((bVar1 & 0xf0) == 0x10) {
      (&DAT_80200288)[iVar4] = (&DAT_80200288)[iVar4] & 199 | 8;
    }
  }
  FUN_80108bd4(param_1,uVar16);
                    /* WARNING: Treating indirect jump as return */
  return;
}
