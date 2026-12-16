// 功能：3DES 密钥设置：校验三段密钥的弱密钥/退化相等情况，调用 des_ekey 展开每组 8 字节密钥到子密钥表，非法密钥返回 -EINVAL。
// 名称：__des3_ede_setkey
// 地址：0xc050d344
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __des3_ede_setkey(int param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort uStack_38;

  if (((param_3[1] == param_3[3] && *param_3 == param_3[2]) ||
      (param_3[3] == param_3[5] && param_3[2] == param_3[4])) && ((int)(*param_2 << 0x17) < 0)) {
    *param_2 = *param_2 | 0x100000;
    uVar6 = 0xffffffea;
  }
  else {
    des_ekey(param_1,param_3);
    bVar1 = (&DAT_c06dd8bc)
            [*(byte *)((int)param_3 + 9) & 0x1e | (*(byte *)((int)param_3 + 0xd) & 0xe) << 4];
    iVar8 = bVar1 + 1;
    iVar9 = (int)(short)(ushort)(byte)(&DAT_c06dd8bc)
                                      [*(byte *)((int)param_3 + 10) & 0x1e |
                                       (*(byte *)((int)param_3 + 0xe) & 0xe) << 4];
    bVar2 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bc)
                   [*(byte *)((int)param_3 + 10) & 0x1e | (*(byte *)((int)param_3 + 0xe) & 0xe) << 4
                   ]];
    iVar10 = (int)(short)(ushort)bVar2;
    iVar11 = (int)(short)(ushort)(byte)(&DAT_c06dd8bc)
                                       [*(byte *)((int)param_3 + 0xb) & 0x1e |
                                        (*(byte *)((int)param_3 + 0xf) & 0xe) << 4];
    bVar3 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bc)
                   [*(byte *)(param_3 + 2) & 0x1e | (*(byte *)(param_3 + 3) & 0xe) << 4]];
    bVar4 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bc)
                   [*(byte *)((int)param_3 + 0xb) & 0x1e |
                    (*(byte *)((int)param_3 + 0xf) & 0xe) << 4]];
    uVar5 = *(uint *)(&DAT_c06de2c8 +
                     (short)(ushort)(byte)(&DAT_c06dd8bc)
                                          [*(byte *)(param_3 + 2) & 0x1e |
                                           (*(byte *)(param_3 + 3) & 0xe) << 4] * 8) |
            *(uint *)(&DAT_c06de2bc + iVar8 * 8) | *(uint *)(&DAT_c06de2bc + iVar11 * 8) |
            *(uint *)(&DAT_c06de2c0 + iVar9 * 8);
    *(uint *)(param_1 + 0x80) = uVar5;
    iVar12 = (int)(short)(ushort)bVar3;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    *(uint *)(param_1 + 0x88) =
         *(uint *)(&DAT_c06de2bc + iVar12 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar8 * 8) | *(uint *)(&DAT_c06de2c4 + iVar9 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar11 * 8);
    iVar9 = (int)(short)(ushort)bVar1;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    *(uint *)(param_1 + 0x90) =
         *(uint *)(&DAT_c06de2c8 + iVar11 * 8) | *(uint *)(&DAT_c06de2bc + iVar10 * 8) |
         *(uint *)(&DAT_c06de2c4 + iVar12 * 8) | *(uint *)(&DAT_c06de2c0 + iVar9 * 8);
    iVar14 = (int)(short)(ushort)bVar4;
    iVar11 = (int)(short)(ushort)bVar3;
    bVar4 = (&DAT_c06dd9bc)[bVar4];
    iVar8 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar2];
    bVar2 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar2]];
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    iVar12 = (int)(short)(ushort)bVar1;
    *(uint *)(param_1 + 0x98) =
         *(uint *)(&DAT_c06de2c8 + iVar9 * 8) | *(uint *)(&DAT_c06de2c4 + iVar10 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar14 * 8) | *(uint *)(&DAT_c06de2bc + iVar11 * 8);
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    iVar10 = (int)(short)(ushort)bVar4;
    *(uint *)(param_1 + 0xa0) =
         *(uint *)(&DAT_c06de2c8 + iVar14 * 8) | *(uint *)(&DAT_c06de2bc + iVar8 * 8) |
         *(uint *)(&DAT_c06de2c4 + iVar11 * 8) | *(uint *)(&DAT_c06de2c0 + iVar12 * 8);
    iVar15 = (int)(short)(ushort)bVar3;
    iVar14 = (int)(short)(ushort)bVar2;
    iVar9 = (int)(short)(ushort)bVar1;
    bVar4 = (&DAT_c06dd9bc)[bVar4];
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    *(uint *)(param_1 + 0xa8) =
         *(uint *)(&DAT_c06de2bc + iVar15 * 8) |
         *(uint *)(&DAT_c06de2c8 + iVar12 * 8) | *(uint *)(&DAT_c06de2c4 + iVar8 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar10 * 8);
    iVar11 = (int)(short)(ushort)bVar3;
    iVar12 = (int)(short)(ushort)bVar4;
    *(uint *)(param_1 + 0xb0) =
         *(uint *)(&DAT_c06de2c0 + iVar9 * 8) |
         *(uint *)(&DAT_c06de2bc + iVar14 * 8) | *(uint *)(&DAT_c06de2c8 + iVar10 * 8) |
         *(uint *)(&DAT_c06de2c4 + iVar15 * 8);
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    *(uint *)(param_1 + 0xb8) =
         *(uint *)(&DAT_c06de2c8 + iVar9 * 8) | *(uint *)(&DAT_c06de2c4 + iVar14 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar12 * 8) | *(uint *)(&DAT_c06de2bc + iVar11 * 8);
    iVar9 = (int)(short)(ushort)bVar1;
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    bVar4 = (&DAT_c06dd9bc)[bVar4];
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    iVar8 = (int)(short)(ushort)bVar2;
    iVar10 = (int)(short)(ushort)bVar4;
    *(uint *)(param_1 + 0xc0) =
         *(uint *)(&DAT_c06de2c8 + iVar14 * 8) | *(uint *)(&DAT_c06de2c4 + iVar12 * 8) |
         *(uint *)(&DAT_c06de2bc + iVar9 * 8) | *(uint *)(&DAT_c06de2c0 + iVar11 * 8);
    iVar12 = (int)(short)(ushort)bVar1;
    bVar4 = (&DAT_c06dd9bc)[bVar4];
    uStack_38 = (ushort)bVar3;
    iVar14 = (int)(short)uStack_38;
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    *(uint *)(param_1 + 200) =
         *(uint *)(&DAT_c06de2bc + iVar10 * 8) |
         *(uint *)(&DAT_c06de2c8 + iVar11 * 8) | *(uint *)(&DAT_c06de2c4 + iVar9 * 8) |
         *(uint *)(&DAT_c06de2c0 + iVar8 * 8);
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    iVar9 = (int)(short)(ushort)bVar4;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    *(uint *)(param_1 + 0xd0) =
         *(uint *)(&DAT_c06de2c8 + iVar8 * 8) | *(uint *)(&DAT_c06de2c4 + iVar10 * 8) |
         *(uint *)(&DAT_c06de2bc + iVar12 * 8) | *(uint *)(&DAT_c06de2c0 + iVar14 * 8);
    iVar8 = (int)(short)(ushort)bVar2;
    iVar10 = (int)(short)(ushort)bVar1;
    uStack_38 = (ushort)bVar3;
    uVar13 = (uint)(byte)(&DAT_c06dd9bc)[bVar4];
    *(uint *)(param_1 + 0xd8) =
         *(uint *)(&DAT_c06de2c0 + iVar8 * 8) |
         *(uint *)(&DAT_c06de2c8 + iVar14 * 8) | *(uint *)(&DAT_c06de2c4 + iVar12 * 8) |
         *(uint *)(&DAT_c06de2bc + iVar9 * 8);
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    *(uint *)(param_1 + 0xe0) =
         *(uint *)(&DAT_c06de2c0 + (short)uStack_38 * 8) |
         *(uint *)(&DAT_c06de2c8 + iVar8 * 8) | *(uint *)(&DAT_c06de2c4 + iVar9 * 8) |
         *(uint *)(&DAT_c06de2bc + iVar10 * 8);
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    bVar4 = (&DAT_c06dd9bc)[bVar2];
    iVar8 = (int)(short)(ushort)bVar2;
    bVar2 = (&DAT_c06dd9bc)[bVar3];
    *(uint *)(param_1 + 0xe8) =
         *(uint *)(&DAT_c06de2c8 + (short)uStack_38 * 8) | *(uint *)(&DAT_c06de2c4 + iVar10 * 8) |
         *(uint *)(&DAT_c06de2bc + uVar13 * 8) | *(uint *)(&DAT_c06de2c0 + iVar8 * 8);
    *(uint *)(param_1 + 0xf0) =
         *(uint *)(&DAT_c06de2c0 + (uint)bVar2 * 8) |
         *(uint *)(&DAT_c06de2c8 + iVar8 * 8) | *(uint *)(&DAT_c06de2c4 + uVar13 * 8) |
         *(uint *)(&DAT_c06de2bc + (uint)bVar1 * 8);
    *(uint *)(param_1 + 0xf8) =
         *(uint *)(&DAT_c06de2bc + (uint)bVar4 * 8) | *(uint *)(&DAT_c06de2c8 + uVar13 * 8) |
         *(uint *)(&DAT_c06de2c4 + (uint)bVar2 * 8) | *(uint *)(&DAT_c06de2c0 + (uint)bVar1 * 8);
    iVar10 = (byte)(&DAT_c06dd8bd)
                   [*(byte *)((int)param_3 + 0xd) & 0xf0 | (*(byte *)((int)param_3 + 9) & 0xe0) >> 4
                   ] + 1;
    iVar9 = (int)(short)(ushort)(byte)(&DAT_c06dd8bd)
                                      [*(byte *)((int)param_3 + 0xe) & 0xf0 |
                                       (*(byte *)((int)param_3 + 10) & 0xe0) >> 4];
    iVar8 = (int)(short)(ushort)(byte)(&DAT_c06dd8bd)
                                      [*(byte *)((int)param_3 + 0xf) & 0xf0 |
                                       (*(byte *)((int)param_3 + 0xb) & 0xe0) >> 4];
    bVar1 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bd)
                   [*(byte *)((int)param_3 + 0xe) & 0xf0 |
                    (*(byte *)((int)param_3 + 10) & 0xe0) >> 4]];
    bVar2 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bd)
                   [*(byte *)((int)param_3 + 0xd) & 0xf0 | (*(byte *)((int)param_3 + 9) & 0xe0) >> 4
                   ]];
    iVar11 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)
                                       [(byte)(&DAT_c06dd8bd)
                                              [*(byte *)(param_3 + 3) & 0xf0 |
                                               (*(byte *)(param_3 + 2) & 0xe0) >> 4]];
    bVar3 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd8bd)
                   [*(byte *)((int)param_3 + 0xf) & 0xf0 |
                    (*(byte *)((int)param_3 + 0xb) & 0xe0) >> 4]];
    bVar4 = (&DAT_c06dd9bc)
            [(byte)(&DAT_c06dd9bc)
                   [(byte)(&DAT_c06dd8bd)
                          [*(byte *)(param_3 + 3) & 0xf0 | (*(byte *)(param_3 + 2) & 0xe0) >> 4]]];
    *(uint *)(param_1 + 0x84) =
         *(uint *)(&DAT_c06deac8 +
                  (short)(ushort)(byte)(&DAT_c06dd8bd)
                                       [*(byte *)(param_3 + 3) & 0xf0 |
                                        (*(byte *)(param_3 + 2) & 0xe0) >> 4] * 8) |
         *(uint *)(&DAT_c06deabc + iVar10 * 8) | *(uint *)(&DAT_c06deabc + iVar8 * 8) |
         *(uint *)(&DAT_c06deac0 + iVar9 * 8);
    iVar12 = (int)(short)(ushort)bVar1;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    *(uint *)(param_1 + 0x8c) =
         *(uint *)(&DAT_c06deac0 + iVar10 * 8) | *(uint *)(&DAT_c06deac4 + iVar9 * 8) |
         *(uint *)(&DAT_c06deac0 + iVar8 * 8) | *(uint *)(&DAT_c06deabc + iVar11 * 8);
    iVar10 = (int)(short)(ushort)bVar2;
    iVar15 = (int)(short)(ushort)bVar3;
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    iVar9 = (int)(short)(ushort)bVar4;
    *(uint *)(param_1 + 0x94) =
         *(uint *)(&DAT_c06deac0 + iVar10 * 8) |
         *(uint *)(&DAT_c06deabc + iVar12 * 8) | *(uint *)(&DAT_c06deac8 + iVar8 * 8) |
         *(uint *)(&DAT_c06deac4 + iVar11 * 8);
    iVar14 = (int)(short)(ushort)bVar1;
    iVar11 = (int)(short)(ushort)bVar2;
    *(uint *)(param_1 + 0x9c) =
         *(uint *)(&DAT_c06deac8 + iVar10 * 8) | *(uint *)(&DAT_c06deac4 + iVar12 * 8) |
         *(uint *)(&DAT_c06deac0 + iVar15 * 8) | *(uint *)(&DAT_c06deabc + iVar9 * 8);
    iVar12 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar3];
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    bVar3 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar3]];
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    iVar8 = (int)(short)(ushort)(byte)(&DAT_c06dd9bc)[bVar4];
    bVar4 = (&DAT_c06dd9bc)[(byte)(&DAT_c06dd9bc)[bVar4]];
    *(uint *)(param_1 + 0xa4) =
         *(uint *)(&DAT_c06deac8 + iVar15 * 8) | *(uint *)(&DAT_c06deabc + iVar14 * 8) |
         *(uint *)(&DAT_c06deac4 + iVar9 * 8) | *(uint *)(&DAT_c06deac0 + iVar11 * 8);
    iVar15 = (int)(short)(ushort)bVar1;
    *(uint *)(param_1 + 0xac) =
         *(uint *)(&DAT_c06deac8 + iVar11 * 8) | *(uint *)(&DAT_c06deac4 + iVar14 * 8) |
         *(uint *)(&DAT_c06deac0 + iVar12 * 8) | *(uint *)(&DAT_c06deabc + iVar8 * 8);
    iVar11 = (int)(short)(ushort)bVar2;
    iVar10 = (int)(short)(ushort)bVar4;
    iVar9 = (int)(short)(ushort)bVar3;
    *(uint *)(param_1 + 0xb4) =
         *(uint *)(&DAT_c06deabc + iVar15 * 8) | *(uint *)(&DAT_c06deac8 + iVar12 * 8) |
         *(uint *)(&DAT_c06deac4 + iVar8 * 8) | *(uint *)(&DAT_c06deac0 + iVar11 * 8);
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    iVar12 = (int)(short)(ushort)bVar2;
    *(uint *)(param_1 + 0xbc) =
         *(uint *)(&DAT_c06deac8 + iVar11 * 8) | *(uint *)(&DAT_c06deac4 + iVar15 * 8) |
         *(uint *)(&DAT_c06deac0 + iVar9 * 8) | *(uint *)(&DAT_c06deabc + iVar10 * 8);
    iVar11 = (int)(short)(ushort)bVar3;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    iVar14 = (int)(short)(ushort)bVar1;
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    *(uint *)(param_1 + 0xc4) =
         *(uint *)(&DAT_c06deac0 + iVar10 * 8) |
         *(uint *)(&DAT_c06deac8 + iVar15 * 8) | *(uint *)(&DAT_c06deac4 + iVar9 * 8) |
         *(uint *)(&DAT_c06deabc + iVar12 * 8);
    bVar4 = (&DAT_c06dd9bc)[bVar4];
    iVar8 = (int)(short)(ushort)bVar2;
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    *(uint *)(param_1 + 0xcc) =
         *(uint *)(&DAT_c06deac8 + iVar10 * 8) | *(uint *)(&DAT_c06deac4 + iVar12 * 8) |
         *(uint *)(&DAT_c06deabc + iVar11 * 8) | *(uint *)(&DAT_c06deac0 + iVar14 * 8);
    iVar10 = (int)(short)(ushort)bVar4;
    iVar12 = (int)(short)(ushort)bVar3;
    uVar13 = (uint)(byte)(&DAT_c06dd9bc)[bVar3];
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    *(uint *)(param_1 + 0xd4) =
         *(uint *)(&DAT_c06deac0 + iVar10 * 8) |
         *(uint *)(&DAT_c06deac8 + iVar14 * 8) | *(uint *)(&DAT_c06deac4 + iVar11 * 8) |
         *(uint *)(&DAT_c06deabc + iVar8 * 8);
    iVar9 = (int)(short)(ushort)bVar1;
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    bVar3 = (&DAT_c06dd9bc)[bVar4];
    *(uint *)(param_1 + 0xdc) =
         *(uint *)(&DAT_c06deac8 + iVar10 * 8) | *(uint *)(&DAT_c06deac4 + iVar8 * 8) |
         *(uint *)(&DAT_c06deabc + iVar12 * 8) | *(uint *)(&DAT_c06deac0 + iVar9 * 8);
    iVar11 = (int)(short)(ushort)bVar2;
    iVar8 = (int)(short)(ushort)bVar3;
    iVar10 = (int)(short)(ushort)bVar1;
    *(uint *)(param_1 + 0xe4) =
         *(uint *)(&DAT_c06deac0 + iVar8 * 8) |
         *(uint *)(&DAT_c06deac4 + iVar12 * 8) | *(uint *)(&DAT_c06deac8 + iVar9 * 8) |
         *(uint *)(&DAT_c06deabc + iVar11 * 8);
    *(uint *)(param_1 + 0xec) =
         *(uint *)(&DAT_c06deac0 + iVar10 * 8) |
         *(uint *)(&DAT_c06deac4 + iVar11 * 8) | *(uint *)(&DAT_c06deac8 + iVar8 * 8) |
         *(uint *)(&DAT_c06deabc + uVar13 * 8);
    bVar3 = (&DAT_c06dd9bc)[bVar3];
    bVar2 = (&DAT_c06dd9bc)[bVar2];
    bVar1 = (&DAT_c06dd9bc)[bVar1];
    *(uint *)(param_1 + 0xf4) =
         *(uint *)(&DAT_c06deac0 + (uint)bVar3 * 8) |
         *(uint *)(&DAT_c06deac8 + iVar10 * 8) | *(uint *)(&DAT_c06deac4 + uVar13 * 8) |
         *(uint *)(&DAT_c06deabc + (uint)bVar2 * 8);
    *(uint *)(param_1 + 0xfc) =
         *(uint *)(&DAT_c06deabc + (uint)bVar1 * 8) | *(uint *)(&DAT_c06deac8 + uVar13 * 8) |
         *(uint *)(&DAT_c06deac4 + (uint)bVar3 * 8) | *(uint *)(&DAT_c06deac0 + (uint)bVar2 * 8);
    iVar8 = param_1;
    while( true ) {
      uVar7 = *(uint *)(iVar8 + 0x84);
      uVar13 = (uVar5 ^ uVar7) & 0xffff0000;
      *(uint *)(iVar8 + 0x80) = uVar5 ^ uVar13;
      *(uint *)(iVar8 + 0x84) = (uVar7 ^ uVar13) >> 0xe | uVar7 << 0x12;
      if (param_1 + 0x80 == iVar8 + 8) break;
      uVar5 = *(uint *)(iVar8 + 0x88);
      iVar8 = iVar8 + 8;
    }
    des_ekey(param_1 + 0x100,param_3 + 4);
    uVar6 = 0;
  }
  return uVar6;
}
