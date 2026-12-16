// 功能：DES 密钥扩展：把 8 字节密钥经 PC-1 置换、循环移位和 PC-2 选择置换生成 32 组轮密钥表，并返回密钥是否有效/弱密钥的标记。
// 名称：des_ekey
// 地址：0xc050bdf4
// 组件：Linux
// 反编译器：Ghidra 12.2

byte des_ekey(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort uStack_50;
  ushort uStack_44;
  ushort uStack_40;

  bVar15 = (&DAT_c06dd8bc)[param_2[1] & 0x1e | (param_2[5] & 0xe) << 4];
  iVar21 = bVar15 + 1;
  bVar16 = (&DAT_c06dd8bc)[param_2[3] & 0x1e | (param_2[7] & 0xe) << 4];
  iVar18 = (int)(short)(ushort)bVar16;
  iVar19 = (int)(short)(ushort)(byte)(&DAT_c06dd8bc)[param_2[2] & 0x1e | (param_2[6] & 0xe) << 4];
  bVar1 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd8bc)[*param_2 & 0x1e | (param_2[4] & 0xe) << 4]];
  bVar2 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd8bc)[param_2[2] & 0x1e | (param_2[6] & 0xe) << 4]];
  param_1[0x1e] =
       *(uint *)(&DAT_c06de2c8 +
                (short)(ushort)(byte)(&DAT_c06dd8bc)[*param_2 & 0x1e | (param_2[4] & 0xe) << 4] * 8)
       | *(uint *)(&DAT_c06de2bc + iVar21 * 8) | *(uint *)(&DAT_c06de2bc + iVar18 * 8) |
       *(uint *)(&DAT_c06de2c0 + iVar19 * 8);
  iVar26 = (int)(short)(ushort)bVar1;
  iVar22 = (int)(short)(ushort)bVar2;
  bVar15 = (&DAT_c06dd9bc)[bVar15];
  param_1[0x1c] =
       *(uint *)(&DAT_c06de2c0 + iVar21 * 8) | *(uint *)(&DAT_c06de2c4 + iVar19 * 8) |
       *(uint *)(&DAT_c06de2c0 + iVar18 * 8) | *(uint *)(&DAT_c06de2bc + iVar26 * 8);
  iVar23 = (int)(short)(ushort)bVar15;
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  bVar1 = (&DAT_c06dd9bc)[bVar1];
  iVar19 = (int)(short)(ushort)bVar16;
  iVar27 = (int)(short)(ushort)bVar1;
  bVar15 = (&DAT_c06dd9bc)[bVar15];
  param_1[0x1a] =
       *(uint *)(&DAT_c06de2c8 + iVar18 * 8) | *(uint *)(&DAT_c06de2bc + iVar22 * 8) |
       *(uint *)(&DAT_c06de2c4 + iVar26 * 8) | *(uint *)(&DAT_c06de2c0 + iVar23 * 8);
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  iVar18 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar2];
  iVar21 = (int)(short)(ushort)bVar15;
  bVar2 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar2]];
  iVar26 = (int)(short)(ushort)bVar16;
  param_1[0x18] =
       *(uint *)(&DAT_c06de2bc + iVar27 * 8) |
       *(uint *)(&DAT_c06de2c4 + iVar22 * 8) | *(uint *)(&DAT_c06de2c8 + iVar23 * 8) |
       *(uint *)(&DAT_c06de2c0 + iVar19 * 8);
  bVar1 = (&DAT_c06dd9bc)[bVar1];
  iVar28 = (int)(short)(ushort)bVar1;
  param_1[0x16] =
       *(uint *)(&DAT_c06de2c0 + iVar21 * 8) |
       *(uint *)(&DAT_c06de2bc + iVar18 * 8) | *(uint *)(&DAT_c06de2c8 + iVar19 * 8) |
       *(uint *)(&DAT_c06de2c4 + iVar27 * 8);
  iVar22 = (int)(short)(ushort)bVar2;
  bVar15 = (&DAT_c06dd9bc)[bVar15];
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  iVar23 = (int)(short)(ushort)bVar15;
  bVar1 = (&DAT_c06dd9bc)[bVar1];
  param_1[0x14] =
       *(uint *)(&DAT_c06de2bc + iVar28 * 8) |
       *(uint *)(&DAT_c06de2c8 + iVar21 * 8) | *(uint *)(&DAT_c06de2c4 + iVar18 * 8) |
       *(uint *)(&DAT_c06de2c0 + iVar26 * 8);
  iVar27 = (int)(short)(ushort)bVar1;
  iVar19 = (int)(short)(ushort)bVar16;
  param_1[0x12] =
       *(uint *)(&DAT_c06de2bc + iVar22 * 8) | *(uint *)(&DAT_c06de2c8 + iVar26 * 8) |
       *(uint *)(&DAT_c06de2c4 + iVar28 * 8) | *(uint *)(&DAT_c06de2c0 + iVar23 * 8);
  puVar24 = param_1 + 0x1e;
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  param_1[0x10] =
       *(uint *)(&DAT_c06de2c8 + iVar23 * 8) | *(uint *)(&DAT_c06de2c4 + iVar22 * 8) |
       *(uint *)(&DAT_c06de2c0 + iVar19 * 8) | *(uint *)(&DAT_c06de2bc + iVar27 * 8);
  iVar18 = (int)(short)(ushort)bVar16;
  iVar21 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar15];
  bVar15 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar15]];
  bVar2 = (&DAT_c06dd9bc)[bVar2];
  param_1[0xe] = *(uint *)(&DAT_c06de2c8 + iVar22 * 8) | *(uint *)(&DAT_c06de2c4 + iVar19 * 8) |
                 *(uint *)(&DAT_c06de2bc + iVar21 * 8) | *(uint *)(&DAT_c06de2c0 + iVar27 * 8);
  bVar1 = (&DAT_c06dd9bc)[bVar1];
  iVar19 = (int)(short)(ushort)bVar2;
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  iVar22 = (int)(short)(ushort)bVar15;
  bVar15 = (&DAT_c06dd9bc)[bVar15];
  iVar23 = (int)(short)(ushort)bVar1;
  param_1[0xc] = *(uint *)(&DAT_c06de2bc + iVar18 * 8) |
                 *(uint *)(&DAT_c06de2c8 + iVar27 * 8) | *(uint *)(&DAT_c06de2c4 + iVar21 * 8) |
                 *(uint *)(&DAT_c06de2c0 + iVar19 * 8);
  iVar21 = (int)(short)(ushort)bVar16;
  bVar1 = (&DAT_c06dd9bc)[bVar1];
  bVar2 = (&DAT_c06dd9bc)[bVar2];
  param_1[10] = *(uint *)(&DAT_c06de2c8 + iVar19 * 8) | *(uint *)(&DAT_c06de2c4 + iVar18 * 8) |
                *(uint *)(&DAT_c06de2bc + iVar22 * 8) | *(uint *)(&DAT_c06de2c0 + iVar23 * 8);
  iVar18 = (int)(short)(ushort)bVar2;
  iVar26 = (int)(short)(ushort)bVar1;
  uStack_50 = (ushort)bVar15;
  iVar19 = (int)(short)uStack_50;
  param_1[8] = *(uint *)(&DAT_c06de2c8 + iVar23 * 8) | *(uint *)(&DAT_c06de2c4 + iVar22 * 8) |
               *(uint *)(&DAT_c06de2bc + iVar21 * 8) | *(uint *)(&DAT_c06de2c0 + iVar18 * 8);
  bVar15 = (&DAT_c06dd9bc)[bVar15];
  bVar16 = (&DAT_c06dd9bc)[bVar16];
  bVar2 = (&DAT_c06dd9bc)[bVar2];
  uStack_44 = (ushort)bVar16;
  iVar22 = (int)(short)uStack_44;
  param_1[6] = *(uint *)(&DAT_c06de2c8 + iVar18 * 8) | *(uint *)(&DAT_c06de2c4 + iVar21 * 8) |
               *(uint *)(&DAT_c06de2bc + iVar19 * 8) | *(uint *)(&DAT_c06de2c0 + iVar26 * 8);
  iVar18 = (int)(short)(ushort)bVar2;
  bVar3 = (&DAT_c06dd9bc)[bVar1];
  bVar4 = (&DAT_c06dd9bc)[bVar2];
  uStack_50 = (ushort)bVar15;
  param_1[4] = *(uint *)(&DAT_c06de2c8 + iVar26 * 8) | *(uint *)(&DAT_c06de2c4 + iVar19 * 8) |
               *(uint *)(&DAT_c06de2bc + iVar22 * 8) | *(uint *)(&DAT_c06de2c0 + iVar18 * 8);
  uStack_40 = (ushort)bVar3;
  param_1[2] = *(uint *)(&DAT_c06de2c0 + (short)uStack_40 * 8) |
               *(uint *)(&DAT_c06de2c8 + iVar18 * 8) | *(uint *)(&DAT_c06de2c4 + iVar22 * 8) |
               *(uint *)(&DAT_c06de2bc + (short)uStack_50 * 8);
  uVar20 = *(uint *)(&DAT_c06de2c0 + (short)uStack_50 * 8) |
           *(uint *)(&DAT_c06de2c8 + iVar22 * 8) | *(uint *)(&DAT_c06de2bc + (uint)bVar4 * 8) |
           *(uint *)(&DAT_c06de2c4 + (short)uStack_40 * 8);
  *param_1 = uVar20;
  bVar5 = (&DAT_c06dd8bd)[param_2[4] & 0xf0 | (*param_2 & 0xe0) >> 4];
  bVar1 = (&DAT_c06dd8bd)[param_2[5] & 0xf0 | (param_2[1] & 0xe0) >> 4];
  bVar6 = (&DAT_c06dd8bd)[param_2[6] & 0xf0 | (param_2[2] & 0xe0) >> 4];
  iVar19 = bVar1 + 1;
  bVar2 = (&DAT_c06dd8bd)[param_2[7] & 0xf0 | (param_2[3] & 0xe0) >> 4];
  bVar7 = (&DAT_c06dd9bc)[bVar5];
  bVar8 = (&DAT_c06dd9bc)[bVar6];
  iVar21 = (int)(short)(ushort)bVar2;
  bVar9 = (&DAT_c06dd9bc)[bVar1];
  param_1[0x1f] =
       *(uint *)(&DAT_c06deac8 + (short)(ushort)bVar5 * 8) | *(uint *)(&DAT_c06deabc + iVar19 * 8) |
       *(uint *)(&DAT_c06deabc + iVar21 * 8) | *(uint *)(&DAT_c06deac0 + (short)(ushort)bVar6 * 8);
  bVar10 = (&DAT_c06dd9bc)[bVar7];
  iVar18 = (int)(short)(ushort)bVar8;
  param_1[0x1d] =
       *(uint *)(&DAT_c06deac0 + iVar19 * 8) | *(uint *)(&DAT_c06deac4 + (short)(ushort)bVar6 * 8) |
       *(uint *)(&DAT_c06deac0 + iVar21 * 8) | *(uint *)(&DAT_c06deabc + (short)(ushort)bVar7 * 8);
  iVar22 = (int)(short)(ushort)bVar9;
  bVar11 = (&DAT_c06dd9bc)[bVar2];
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  param_1[0x1b] =
       *(uint *)(&DAT_c06deabc + iVar18 * 8) | *(uint *)(&DAT_c06deac8 + iVar21 * 8) |
       *(uint *)(&DAT_c06deac4 + (short)(ushort)bVar7 * 8) | *(uint *)(&DAT_c06deac0 + iVar22 * 8);
  iVar19 = (int)(short)(ushort)bVar10;
  iVar21 = (int)(short)(ushort)bVar8;
  param_1[0x19] =
       *(uint *)(&DAT_c06deabc + iVar19 * 8) |
       *(uint *)(&DAT_c06deac8 + iVar22 * 8) | *(uint *)(&DAT_c06deac4 + iVar18 * 8) |
       *(uint *)(&DAT_c06deac0 + (short)(ushort)bVar11 * 8);
  bVar12 = (&DAT_c06dd9bc)[bVar3];
  bVar13 = (&DAT_c06dd9bc)[bVar16];
  iVar27 = (int)(short)(ushort)bVar9;
  bVar14 = (&DAT_c06dd9bc)[bVar11];
  param_1[0x17] =
       *(uint *)(&DAT_c06deac8 + (short)(ushort)bVar11 * 8) | *(uint *)(&DAT_c06deabc + iVar21 * 8)
       | *(uint *)(&DAT_c06deac4 + iVar19 * 8) | *(uint *)(&DAT_c06deac0 + iVar27 * 8);
  iVar26 = (int)(short)(ushort)bVar14;
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  iVar18 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar10];
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  iVar22 = (int)(short)(ushort)bVar8;
  bVar14 = (&DAT_c06dd9bc)[bVar14];
  iVar23 = (int)(short)(ushort)bVar9;
  bVar10 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar10]];
  param_1[0x15] =
       *(uint *)(&DAT_c06deac0 + iVar26 * 8) |
       *(uint *)(&DAT_c06deac8 + iVar27 * 8) | *(uint *)(&DAT_c06deac4 + iVar21 * 8) |
       *(uint *)(&DAT_c06deabc + iVar18 * 8);
  iVar21 = (int)(short)(ushort)bVar14;
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  iVar19 = (int)(short)(ushort)bVar10;
  param_1[0x13] =
       *(uint *)(&DAT_c06deac8 + iVar26 * 8) | *(uint *)(&DAT_c06deabc + iVar22 * 8) |
       *(uint *)(&DAT_c06deac4 + iVar18 * 8) | *(uint *)(&DAT_c06deac0 + iVar23 * 8);
  iVar26 = (int)(short)(ushort)bVar9;
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  param_1[0x11] =
       *(uint *)(&DAT_c06deabc + iVar19 * 8) |
       *(uint *)(&DAT_c06deac4 + iVar22 * 8) | *(uint *)(&DAT_c06deac8 + iVar23 * 8) |
       *(uint *)(&DAT_c06deac0 + iVar21 * 8);
  iVar28 = (int)(short)(ushort)bVar8;
  bVar10 = (&DAT_c06dd9bc)[bVar10];
  param_1[0xf] = *(uint *)(&DAT_c06deac0 + iVar19 * 8) |
                 *(uint *)(&DAT_c06deabc + iVar26 * 8) |
                 *(uint *)(&DAT_c06deac8 + iVar22 * 8) | *(uint *)(&DAT_c06deac4 + iVar21 * 8);
  iVar18 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar14];
  bVar14 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar14]];
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  iVar23 = (int)(short)(ushort)bVar10;
  iVar21 = (int)(short)(ushort)bVar9;
  iVar27 = (int)(short)(ushort)bVar14;
  param_1[0xd] = *(uint *)(&DAT_c06deac8 + iVar19 * 8) | *(uint *)(&DAT_c06deac4 + iVar26 * 8) |
                 *(uint *)(&DAT_c06deabc + iVar18 * 8) | *(uint *)(&DAT_c06deac0 + iVar28 * 8);
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  iVar19 = (int)(short)(ushort)bVar8;
  iVar22 = (int)(short)(ushort)bVar9;
  param_1[0xb] = *(uint *)(&DAT_c06deac8 + iVar28 * 8) | *(uint *)(&DAT_c06deac4 + iVar18 * 8) |
                 *(uint *)(&DAT_c06deabc + iVar21 * 8) | *(uint *)(&DAT_c06deac0 + iVar23 * 8);
  bVar10 = (&DAT_c06dd9bc)[bVar10];
  param_1[9] = *(uint *)(&DAT_c06deac8 + iVar23 * 8) | *(uint *)(&DAT_c06deac4 + iVar21 * 8) |
               *(uint *)(&DAT_c06deabc + iVar27 * 8) | *(uint *)(&DAT_c06deac0 + iVar19 * 8);
  iVar21 = (int)(short)(ushort)bVar10;
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  bVar10 = (&DAT_c06dd9bc)[bVar10];
  iVar18 = (int)(short)(ushort)bVar8;
  uVar25 = (uint)(byte)(&DAT_c06dd9bc)[bVar14];
  param_1[7] = *(uint *)(&DAT_c06deac0 + iVar21 * 8) |
               *(uint *)(&DAT_c06deac8 + iVar19 * 8) | *(uint *)(&DAT_c06deac4 + iVar27 * 8) |
               *(uint *)(&DAT_c06deabc + iVar22 * 8);
  bVar9 = (&DAT_c06dd9bc)[bVar9];
  param_1[5] = *(uint *)(&DAT_c06deac0 + iVar18 * 8) |
               *(uint *)(&DAT_c06deac8 + iVar21 * 8) | *(uint *)(&DAT_c06deac4 + iVar22 * 8) |
               *(uint *)(&DAT_c06deabc + uVar25 * 8);
  bVar8 = (&DAT_c06dd9bc)[bVar8];
  param_1[3] = *(uint *)(&DAT_c06deac0 + (uint)bVar10 * 8) |
               *(uint *)(&DAT_c06deac8 + iVar18 * 8) | *(uint *)(&DAT_c06deac4 + uVar25 * 8) |
               *(uint *)(&DAT_c06deabc + (uint)bVar9 * 8);
  param_1[1] = *(uint *)(&DAT_c06deabc + (uint)bVar8 * 8) | *(uint *)(&DAT_c06deac8 + uVar25 * 8) |
               *(uint *)(&DAT_c06deac4 + (uint)bVar10 * 8) |
               *(uint *)(&DAT_c06deac0 + (uint)bVar9 * 8);
  while( true ) {
    uVar25 = param_1[1];
    uVar17 = (uVar20 ^ uVar25) & 0xffff0000;
    *param_1 = uVar17 ^ uVar20;
    param_1[1] = (uVar25 ^ uVar17) >> 0xe | uVar25 << 0x12;
    if (puVar24 == param_1) break;
    param_1 = param_1 + 2;
    uVar20 = *param_1;
  }
  return bVar1 ^ bVar11 | bVar2 ^ bVar1 | bVar5 ^ bVar6 | bVar6 ^ bVar7 | bVar16 ^ bVar15 |
         bVar4 ^ bVar3 | bVar15 ^ bVar13 | bVar4 ^ bVar12;
}
