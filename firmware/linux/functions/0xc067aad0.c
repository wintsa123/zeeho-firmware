// 功能：执行 IPv4 GRO 聚合：拉取 IP 头并校验 IPv4 头与校验和，比对地址、协议、TOS、IP ID 等匹配同流 skb，合并长度并更新校验和与 ID，返回聚合结果、-EINPROGRESS 或 -EPROTO。
// 名称：inet_gro_receive
// 地址：0xc067aad0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_gro_receive(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  byte bVar4;
  bool bVar5;
  uint *puVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;

  iVar21 = *(int *)(param_2 + 0x20);
  uVar14 = iVar21 + 0x14;
  if (*(uint *)(param_2 + 0x1c) < uVar14) {
    uVar11 = *(uint *)(param_2 + 0x54);
    if ((uVar14 <= uVar11 - *(int *)(param_2 + 0x58)) ||
       ((uVar14 <= uVar11 &&
        (iVar22 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar11) + uVar14),
        iVar22 != 0)))) {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      puVar12 = (uint *)(*(int *)(param_2 + 0xa8) + iVar21);
      if (puVar12 != (uint *)0x0) goto LAB_c067ab08;
    }
    uVar17 = 1;
    uVar7 = 0;
  }
  else {
    puVar12 = (uint *)(*(int *)(param_2 + 0x18) + iVar21);
LAB_c067ab08:
    iVar22 = *(int *)(&DAT_c0802468 + (short)(ushort)*(byte *)((int)puVar12 + 9) * 4);
    if (((iVar22 != 0) && (*(int *)(iVar22 + 4) != 0)) && ((char)*puVar12 == 'E')) {
      uVar14 = *puVar12;
      uVar18 = puVar12[1];
      uVar15 = 0;
      uVar11 = uVar14 + uVar18;
      uVar19 = puVar12[2];
      uVar9 = uVar11 + uVar19 + (uint)CARRY4(uVar14,uVar18);
      uVar20 = puVar12[3];
      puVar6 = puVar12 + 4;
      bVar23 = CARRY4(uVar11,uVar19) || CARRY4(uVar11 + uVar19,(uint)CARRY4(uVar14,uVar18));
      while( true ) {
        bVar24 = CARRY4(uVar9,uVar20) || CARRY4(uVar9 + uVar20,(uint)bVar23);
        uVar9 = uVar9 + uVar20 + (uint)bVar23;
        uVar20 = *puVar6;
        if ((uVar15 & 0xf) == 0) break;
        uVar15 = uVar15 - 1;
        puVar6 = puVar6 + 1;
        bVar23 = bVar24;
      }
      uVar14 = uVar9 + uVar20 + (uint)bVar24 +
               (uint)(CARRY4(uVar9,uVar20) || CARRY4(uVar9 + uVar20,(uint)bVar24));
      if (~(uVar14 + (uVar14 >> 0x10 | uVar14 * 0x10000)) >> 0x10 == 0) {
        uVar14 = puVar12[1];
        iVar10 = *(int *)(param_2 + 0x20);
        piVar16 = (int *)*param_1;
        uVar17 = (short)*(undefined4 *)(param_2 + 0x54) - (short)iVar10 ^
                 ((ushort)((*puVar12 >> 0x10 & 0xff) << 8) | (ushort)(byte)(*puVar12 >> 0x18)) |
                 (ushort)((uVar14 >> 0x10 & 0xbf) << 8) | (ushort)(byte)(uVar14 >> 0x18);
        if (piVar16 != (int *)0x0) {
          do {
            if ((int)((uint)*(byte *)((int)piVar16 + 0x32) << 0x1f) < 0) {
              iVar10 = piVar16[0x2a] + iVar21;
              bVar24 = *(uint *)(iVar10 + 0xc) == puVar12[3];
              bVar5 = puVar12[4] == *(uint *)(iVar10 + 0x10);
              bVar23 = *(char *)((int)puVar12 + 9) != *(char *)(iVar10 + 9);
              if ((!bVar24 || !bVar5) || bVar23) {
                *(byte *)((int)piVar16 + 0x32) = *(byte *)((int)piVar16 + 0x32) & 0xfe;
              }
              if ((bVar24 && bVar5) && !bVar23) {
                *(ushort *)(piVar16 + 9) =
                     (ushort)(byte)((byte)puVar12[2] ^ *(byte *)(iVar10 + 8) |
                                   *(byte *)(iVar10 + 1) ^ *(byte *)((int)puVar12 + 1)) |
                     *(ushort *)(piVar16 + 9) | uVar17 |
                     (*(ushort *)((int)puVar12 + 6) ^ *(ushort *)(iVar10 + 6)) & 0x40;
                uVar11 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10) >> 0x10) -
                         ((*(ushort *)(iVar10 + 4) & 0xff) << 8 |
                         (uint)(*(ushort *)(iVar10 + 4) >> 8));
                uVar8 = (ushort)uVar11;
                if (((-1 < (int)((uint)*(byte *)((int)piVar16 + 0x33) << 0x1d)) ||
                    (-1 < (int)((uint)*(ushort *)((int)puVar12 + 6) << 0x19))) &&
                   (uVar8 = 0, (uint)*(ushort *)(piVar16 + 10) != (uVar11 & 0xffff))) {
                  uVar8 = 0xffff;
                }
                if (-1 < (int)((uint)*(byte *)(param_2 + 0x33) << 0x1d)) {
                  uVar8 = uVar8 | *(ushort *)((int)piVar16 + 0x26);
                }
                *(ushort *)((int)piVar16 + 0x26) = uVar8;
              }
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          iVar10 = *(int *)(param_2 + 0x20);
        }
        bVar1 = *(byte *)(param_2 + 0x33);
        bVar4 = (byte)(((*(ushort *)((int)puVar12 + 6) & 0x7f) >> 6) << 2);
        bVar2 = bVar1 & 0xfb | bVar4;
        *(byte *)(param_2 + 0x33) = bVar2;
        uVar8 = *(ushort *)(param_2 + 0x24) | uVar17;
        *(int *)(param_2 + 0x20) = iVar10 + 0x14;
        sVar3 = (short)*(undefined4 *)(param_2 + 0xa8) - (short)*(undefined4 *)(param_2 + 0xa4);
        uVar14 = ((bVar2 & 0x7f) >> 3) + 1 & 0xf;
        *(ushort *)(param_2 + 0x24) = uVar8;
        if (uVar14 == 0xf) {
          uVar8 = uVar8 | 1;
        }
        *(short *)(param_2 + 0x98) = sVar3 + (short)iVar21;
        *(short *)(param_2 + 0x96) = sVar3 + (short)(iVar10 + 0x14);
        pcVar13 = *(code **)(iVar22 + 4);
        *(byte *)(param_2 + 0x33) = bVar1 & 0x83 | bVar4 | (byte)(uVar14 << 3);
        if (uVar14 == 0xf) {
          uVar7 = 0;
          *(ushort *)(param_2 + 0x24) = uVar8;
        }
        else {
          uVar7 = (*pcVar13)(param_1,param_2);
        }
        goto LAB_c067ac9c;
      }
    }
    uVar17 = 1;
    uVar7 = 0;
  }
LAB_c067ac9c:
  *(ushort *)(param_2 + 0x24) = uVar17 | *(ushort *)(param_2 + 0x24);
  return uVar7;
}
