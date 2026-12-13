// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011435c
// 地址：0x8011435c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_8011435c(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  char local_a0 [4];
  undefined1 auStack_9c [39];
  byte local_75;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  code *local_24;
  int local_20;
  code *local_1c;
  code *local_18;

  local_a0[0] = '\x12';
  iVar5 = (*DAT_80114910)(1);
  if ((iVar5 == 0) || (((byte)DAT_80114914[0x1a4] & 1) != 0)) {
LAB_80114578:
    local_a0[0] = '\f';
    uVar11 = 0;
LAB_80114706:
    uVar12 = 0xb;
  }
  else {
    pcVar7 = (code *)(uint)*(ushort *)((int)param_1 + 3);
    local_3c = (uint)*(byte *)((int)param_1 + 7);
    local_40 = (uint)*(byte *)(param_1 + 4);
    local_38 = (uint)*(byte *)((int)param_1 + 0xf);
    local_58 = (uint)*(byte *)((int)param_1 + 0x13);
    uVar3 = param_1[8];
    local_28 = (uint)*(byte *)(param_1 + 10);
    local_48 = (uint)*(byte *)((int)param_1 + 0x15);
    local_2c = (uint)*(byte *)(param_1 + 0xb);
    local_4c = (uint)*(byte *)((int)param_1 + 0x17);
    local_30 = (uint)*(byte *)(param_1 + 0xc);
    local_50 = (uint)*(byte *)((int)param_1 + 0x19);
    local_34 = (uint)*(byte *)(param_1 + 0xd);
    local_54 = (uint)*(byte *)((int)param_1 + 0x1b);
    if ((0x3ffc < ((uint)(pcVar7 + -4) & 0xffff)) ||
       (((pcVar10 = (code *)(uint)*(ushort *)((int)param_1 + 5), pcVar10 < (code *)0x4 ||
         ((code *)0x4000 < pcVar10)) || (pcVar7 < pcVar10)))) {
      uVar11 = 1;
      goto LAB_80114706;
    }
    pcVar9 = (code *)(uint)*(byte *)(param_1 + 9);
    iVar5 = (int)param_1 + 3;
    if (local_3c != 1) {
      local_24 = (code *)(uint)*(byte *)(param_1 + 9);
      local_20 = (int)param_1 + 3;
      local_1c = pcVar10;
      local_18 = pcVar7;
      (*DAT_80114918)(auStack_9c);
      if (((local_75 & 4) == 0) || (local_40 < 2)) {
        pcVar7 = local_18;
        pcVar9 = local_24;
        iVar5 = local_20;
        pcVar10 = local_1c;
        if (local_3c < 2) goto LAB_8011444c;
        goto LAB_801146f8;
      }
      uVar11 = 9;
      goto LAB_80114706;
    }
LAB_8011444c:
    if ((3 < local_40) || (3 < local_38)) {
LAB_801146f8:
      uVar11 = 2;
      goto LAB_80114706;
    }
    local_44 = (uint)uVar3;
    if ((((0xc7a < (local_44 - 6 & 0xffff)) ||
         (local_58 = (local_58 << 8 | (uint)pcVar9) & 0xffff, local_58 < 6)) || (0xc80 < local_58))
       || (local_58 < local_44)) {
      uVar11 = 3;
      goto LAB_80114706;
    }
    uVar11 = 4;
    local_48 = (local_48 << 8 | local_28) & 0xffff;
    if (499 < local_48) goto LAB_80114706;
    local_4c = (local_4c << 8 | local_2c) & 0xffff;
    if ((0xc76 < (local_4c - 10 & 0xffff)) ||
       (uVar12 = local_48 + 1, local_4c <= uVar12 * (local_58 >> 3))) {
      uVar11 = 6;
      goto LAB_80114706;
    }
    if (((*(byte *)(DAT_8011491c + 0x34) & 1) != 0) && (pcVar10 < (code *)((uint)pcVar7 >> 2))) {
      pcVar7 = (code *)(((uint)pcVar10 & 0x3fff) << 2);
    }
    uVar6 = (uint)(*(byte *)(DAT_80114920 + 0xe3) >> 5) * 0xc;
    if ((uint)((int)pcVar7 - (int)pcVar10) < uVar6) {
      pcVar7 = (code *)((uint)(pcVar7 + uVar6) & 0xffff);
    }
    local_50 = local_50 << 8 | local_30;
    local_54 = local_54 << 8 | local_34;
    if ((local_54 < local_50) || ((int)(local_58 - 1) < (int)(local_50 >> 1))) {
      uVar11 = 7;
      goto LAB_80114706;
    }
    if (local_48 != 0) {
      uVar11 = 8;
      if (uVar12 == 0) {
        trap(7);
      }
      else {
        uVar6 = (local_4c << 3) / uVar12;
      }
      if ((uVar6 & 0xffff) < local_44) goto LAB_80114706;
    }
    local_20 = iVar5;
    local_1c = pcVar10;
    local_18 = pcVar7;
    iVar5 = (*DAT_80114924)(4,0);
    if (iVar5 == 0) goto LAB_80114578;
    uVar12 = (*DAT_80114928)();
    if (uVar12 < 8) {
      uVar11 = (*DAT_80114934)();
      pcVar7 = DAT_80114914;
      *(undefined4 *)(DAT_80114914 + 0x1b8) = uVar11;
      *(short *)(pcVar7 + 0x1a6) = (short)local_18;
      *(short *)(pcVar7 + 0x1a8) = (short)local_1c;
      pcVar7[0x1a4] =
           (code)((byte)pcVar7[0x1a4] & 199 | (byte)((local_3c & 1) << 5) |
                 (byte)((local_40 & 3) << 3));
      local_18 = (code *)0x3;
      (*DAT_8011493c)(DAT_80114938,local_20 + 6,6);
      pcVar7[0x1a4] = (code)((byte)pcVar7[0x1a4] & 0xf9 | (byte)(((uint)local_18 & local_38) << 1));
      *(undefined2 *)(pcVar7 + 0x1aa) = (undefined2)local_44;
      pcVar10 = (code *)*DAT_80114940;
      *(undefined2 *)(pcVar7 + 0x1ac) = (undefined2)local_58;
      uVar6 = (*pcVar10)(local_58,local_44);
      pbVar4 = DAT_80114944;
      *(undefined2 *)(pcVar7 + 0x1ae) = (undefined2)local_48;
      bVar1 = *pbVar4;
      *(short *)(pcVar7 + 0x1cc) = (short)uVar6;
      *(ushort *)(pcVar7 + 0x1a4) = *(ushort *)(pcVar7 + 0x1a4) & 0xfe3f | (bVar1 & 7) << 6;
      *(undefined2 *)(pcVar7 + 0x1b0) = (undefined2)local_4c;
      pcVar7 = DAT_80114914;
      if (local_54 == 0) {
        local_54 = (uVar6 - 1) * 2 & 0xffff;
      }
      if (local_50 == 0) {
        local_50 = local_54;
      }
      *(undefined2 *)(DAT_80114914 + 0x1b2) = (undefined2)local_50;
      *(undefined2 *)(pcVar7 + 0x1b4) = (undefined2)local_54;
      iVar5 = uVar6 - 1;
      uVar8 = local_50;
      if (iVar5 * 2 < (int)local_50) {
        uVar8 = iVar5 * 2;
      }
      *(short *)(pcVar7 + 0x1ce) = (short)uVar8;
      pcVar7 = DAT_80114914;
      *(short *)(DAT_80114914 + 0x1bc) = (short)(uVar6 >> 1);
      if (8 < iVar5) {
        iVar5 = 8;
      }
      pcVar7[0x1be] = SUB41(iVar5,0);
      pcVar10 = DAT_80114914;
      pcVar7 = DAT_80114914 + 0x1a4;
      DAT_80114914[0x1c5] = SUB41(uVar12,0);
      pcVar10[0x1a4] = (code)((byte)*pcVar7 | 1);
      local_a0[0] = '\0';
    }
    else {
      local_a0[0] = '\t';
      (*DAT_80114930)(2,0xf8,0x186,0xc88,0,PTR_DAT_8011492c,0);
    }
    uVar11 = 0;
  }
  (*DAT_80114948)(*param_1,local_a0[0]);
  pbVar4 = DAT_80114950;
  if (local_a0[0] == '\0') {
    uVar6 = *(uint *)(DAT_80114920 + 0xe0);
    if ((uVar6 & 1) != 0) {
      if ((*DAT_8011494c == '\0') && ((uVar6 & 2) == 0)) {
        uVar2 = *(undefined2 *)(DAT_80114914 + 0x1cc);
        *DAT_8011494c = '\x01';
        *pbVar4 = (byte)uVar2;
      }
      if ((uVar6 & 2) == 0) {
        uVar6 = (uint)*DAT_80114950;
      }
      else {
        uVar6 = (uVar6 & 0x3fff) >> 2;
      }
      if (*(ushort *)(DAT_80114914 + 0x1cc) != uVar6) {
        local_18 = DAT_80114914;
        (*DAT_80114930)(2,0xf8,0x1e1,0x101d,3,PTR_DAT_8011492c,uVar12,
                        (uint)*(ushort *)(DAT_80114914 + 0x1cc),uVar6);
        *(ushort *)(local_18 + 0x1cc) = (ushort)*DAT_80114950;
        *DAT_80114954 = (ushort)(1 << (uVar12 & 0x1f)) | *DAT_80114954;
      }
    }
    if (((code *)*DAT_80114958 != (code *)0x0) &&
       (iVar5 = (*(code *)*DAT_80114958)(local_a0), iVar5 != 0)) goto LAB_80114906;
    (*DAT_8011495c)();
    local_24 = DAT_80114914;
    *(undefined2 *)(DAT_80114914 + 0x1f0) = *(undefined2 *)(DAT_80114914 + 0x1bc);
    (*DAT_80114960)(uVar12);
    *(undefined2 *)(local_24 + 0x2100) = *(undefined2 *)(local_24 + 0x2102);
    local_24[0x2104] = (code)0x0;
    if ((*(uint *)(DAT_80114920 + 0xd8) & 0x80) != 0) {
      (*DAT_80114968)(*DAT_80114964,0);
    }
  }
  pcVar7 = DAT_80114914;
  local_18 = DAT_80114930;
  (*DAT_80114930)(3,0xf8,0x20b,0xcb6,0xd,PTR_DAT_8011492c,local_a0[0],uVar11,
                  *(undefined4 *)(DAT_80114914 + 0x1b8),*(undefined2 *)(DAT_80114914 + 0x1a6),
                  *(undefined2 *)(DAT_80114914 + 0x1a8),(byte)DAT_80114914[0x1a4] >> 5 & 1,
                  (byte)DAT_80114914[0x1a4] >> 3 & 3,DAT_80114914[0x1c6],DAT_80114914[0x1c7],
                  DAT_80114914[0x1c8],DAT_80114914[0x1c9],DAT_80114914[0x1ca],DAT_80114914[0x1cb]);
  (*local_18)(3,0xf8,0x213,0xcb7,0xc,PTR_DAT_8011492c,(byte)pcVar7[0x1a4] >> 1 & 3,
              *(ushort *)(pcVar7 + 0x1a4) >> 6 & 7,*(undefined2 *)(pcVar7 + 0x1aa),
              *(undefined2 *)(pcVar7 + 0x1ac),*(undefined2 *)(pcVar7 + 0x1cc),
              *(undefined2 *)(pcVar7 + 0x1bc),pcVar7[0x1be],*(undefined2 *)(pcVar7 + 0x1ae),
              *(undefined2 *)(pcVar7 + 0x1b0),*(undefined2 *)(pcVar7 + 0x1b2),
              *(undefined2 *)(pcVar7 + 0x1b4),*(undefined2 *)(pcVar7 + 0x1ce));
LAB_80114906:
                    /* WARNING: Could not recover jumptable at 0x8011490c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
