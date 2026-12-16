// 功能：为 assoc_array 的插入操作构造编辑计划：调用 walk 定位、按需拆分或合并节点、分配新节点并设置 shortcut，失败时调用 cancel_edit 回滚已分配节点。
// 名称：assoc_array_insert
// 地址：0xc053f050
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int assoc_array_insert(undefined4 param_1,undefined4 *param_2,uint *param_3,uint param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  bool bVar25;
  uint *puStack_48;
  uint uStack_44;
  undefined1 uStack_40;
  uint *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if ((param_4 & 1) != 0) goto LAB_c053f41e;
  iVar3 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (iVar3 == 0) {
    return -0xc;
  }
  *(undefined4 *)(iVar3 + 8) = param_1;
  *(uint *)(iVar3 + 0x14) = param_4;
  *(undefined4 *)(iVar3 + 0x7c) = 1;
  *(undefined4 **)(iVar3 + 0xc) = param_2;
  iVar4 = assoc_array_walk(param_1,param_2,param_3,&puStack_48);
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      uVar5 = *puStack_3c;
      uVar19 = (uStack_34 & 0xffffffe0) + (0x1fU - LZCOUNT(-uStack_2c & uStack_2c) & 0xfffffffc);
      if (uVar5 == 0) {
        *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 8);
      }
      else {
        if ((int)(uVar5 << 0x1e) < 0) goto LAB_c053f41e;
        *(uint *)(iVar3 + 0x80) = (uVar5 & 0xfffffffc) + (puStack_3c[1] + 2) * 4;
      }
      uVar2 = _DAT_c08424b0;
      *(uint *)(iVar3 + 0x2c) = (uint)puStack_3c | 3;
      puVar6 = (uint *)kmem_cache_alloc(uVar2,0x24080c0);
      if (puVar6 != (uint *)0x0) {
        *(uint **)(iVar3 + 0x78) = puVar6;
        uVar5 = (uint)puVar6 | 1;
        *(uint *)(iVar3 + 0x20) = uVar5;
        if (iStack_38 + 4 < (int)uVar19) {
          uVar23 = (uVar19 - 1 | 0x1f) + 1 >> 5;
          iVar4 = (uVar23 + 4) * 4;
          puVar7 = (uint *)__kmalloc(iVar4,0x24080c0);
          if (puVar7 == (uint *)0x0) goto LAB_c053f0ac;
          uVar8 = (uint)puVar7 | 3;
          *(uint *)(iVar3 + 0x24) = uVar8;
          *(uint *)(iVar3 + 0x84) = uVar8;
          *puVar7 = *puStack_3c;
          uVar13 = puStack_3c[1];
          *puVar6 = uVar8;
          puVar7[3] = uVar5;
          puVar7[1] = uVar13;
          puVar7[2] = uVar19;
          *(undefined1 *)(puVar6 + 1) = 0;
          mmiocpy(puVar7 + 4,puStack_3c + 4,iVar4 - 0x10);
          puVar7[uVar23 + 3] = puVar7[uVar23 + 3] & ~(-1 << (uVar19 & 0x1f));
        }
        else {
          *(uint *)(iVar3 + 0x84) = uVar5;
          *puVar6 = *puStack_3c;
          *(char *)(puVar6 + 1) = (char)puStack_3c[1];
        }
        uVar8 = puStack_3c[3] & 0xfffffffc;
        uVar23 = uStack_30 >> (uVar19 & 0x1f) & 0xf;
        puVar6[0x12] = *(uint *)(uVar8 + 0x48);
        if ((int)(uVar19 + 4) < (int)puStack_3c[2]) {
          iVar4 = (((puStack_3c[2] - 1 | 0x1f) + 1 >> 5) + 4) * 4;
          puVar7 = (uint *)__kmalloc(iVar4,0x24080c0);
          if (puVar7 == (uint *)0x0) goto LAB_c053f0ac;
          *puVar7 = uVar5;
          uVar19 = (uint)puVar7 | 3;
          puVar7[1] = uVar23;
          *(uint *)(iVar3 + 0x28) = uVar19;
          puVar7[3] = puStack_3c[3];
          uVar5 = puStack_3c[2];
          puVar6[uVar23 + 2] = uVar19;
          puVar7[2] = uVar5;
          mmiocpy(puVar7 + 4,puStack_3c + 4,iVar4 - 0x10);
          *(uint *)(iVar3 + 0x88) = uVar8;
          *(uint *)(iVar3 + 0x8c) = uVar19;
        }
        else {
          uVar19 = puStack_3c[3];
          *(char *)(iVar3 + 0x94) = (char)uVar23;
          *(uint *)(iVar3 + 0x88) = uVar8;
          *(uint *)(iVar3 + 0x8c) = uVar5;
          *(uint *)(iVar3 + 0x90) = uVar8 + 4;
          puVar6[uVar23 + 2] = uVar19;
        }
        if (uVar23 == 0) {
          *(uint **)(iVar3 + 0x18) = puVar6 + 3;
          return iVar3;
        }
        *(uint **)(iVar3 + 0x18) = puVar6 + 2;
        return iVar3;
      }
    }
    else if ((iVar4 == 0) && (uVar5 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0), uVar5 != 0)) {
      *(uint *)(iVar3 + 0x78) = uVar5;
      *(uint *)(iVar3 + 0x20) = uVar5 | 1;
      *(uint *)(iVar3 + 0x18) = uVar5 + 8;
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 8);
      *(uint *)(iVar3 + 0x84) = uVar5 | 1;
      return iVar3;
    }
LAB_c053f0ac:
    assoc_array_cancel_edit(iVar3);
    return -0xc;
  }
  puVar7 = puStack_48 + 1;
  *(undefined1 *)(iVar3 + 0xa8) = uStack_40;
  puVar6 = puVar7;
  iVar4 = -1;
  iVar18 = 0;
  do {
    while( true ) {
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      if (uVar5 != 0) break;
      iVar22 = iVar18 + 1;
      iVar4 = iVar18;
      iVar18 = iVar22;
      if (iVar22 == 0x10) goto LAB_c053f116;
    }
    if ((-1 < (int)(uVar5 << 0x1f)) &&
       (iVar22 = (*(code *)param_2[2])(uVar5 & 0xfffffffe,param_3), iVar22 != 0)) {
      *(uint **)(iVar3 + 0x18) = puStack_48 + iVar18 + 2;
      *(uint *)(iVar3 + 0x1c) = puStack_48[iVar18 + 2];
      return iVar3;
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 != 0x10);
LAB_c053f116:
  if (iVar4 != -1) {
    *(uint **)(iVar3 + 0x18) = puStack_48 + iVar4 + 2;
    *(uint **)(iVar3 + 0x78) = puStack_48;
    return iVar3;
  }
  puVar6 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  uVar2 = _DAT_c08424b0;
  if (puVar6 == (uint *)0x0) goto LAB_c053f0ac;
  uVar5 = (uint)puVar6 | 1;
  *(uint *)(iVar3 + 0x20) = uVar5;
  puVar9 = (uint *)kmem_cache_alloc(uVar2,0x24080c0);
  if (puVar9 == (uint *)0x0) goto LAB_c053f0ac;
  pbVar14 = (byte *)(iVar3 + 0x98);
  puVar21 = puStack_48 + 0x11;
  *(uint *)(iVar3 + 0x24) = (uint)puVar9 | 1;
  uVar19 = 0;
  puVar10 = puVar7;
  pbVar24 = pbVar14;
  do {
    puVar10 = puVar10 + 1;
    uVar23 = *puVar10 & 1;
    if (uVar23 == 0) {
      uVar23 = (*(code *)param_2[1])(*puVar10 & 0xfffffffe,uStack_44);
      *pbVar24 = (byte)(uVar23 >> (uStack_44 & 0x1f)) & 0xf;
    }
    else {
      *pbVar24 = 0xff;
      uVar19 = uVar23;
    }
    pbVar24 = pbVar24 + 1;
  } while (puVar21 != puVar10);
  uVar11 = (ushort)*(byte *)(iVar3 + 0x98);
  bVar20 = 0;
  pbVar24 = pbVar14;
  if (uVar19 == 0) {
    do {
      pbVar24 = pbVar24 + 1;
      bVar20 = bVar20 | *pbVar24 ^ *(byte *)(iVar3 + 0x98);
    } while ((byte *)(iVar3 + 0xa7) != pbVar24);
    if (((bVar20 & 0xf) != 0) || (*(byte *)(iVar3 + 0xa8) != uVar11)) goto LAB_c053f3b2;
    uVar19 = 0x7fffffff;
    puVar10 = puVar7;
    do {
      puVar10 = puVar10 + 1;
      uVar23 = (*(code *)param_2[3])(*puVar10 & 0xfffffffe,param_3);
      if ((int)uVar23 < (int)uVar19) {
        if ((int)uVar23 < 0) goto LAB_c053f41e;
        uVar19 = uVar23;
      }
    } while (puVar21 != puVar10);
    if ((uVar19 == 0x7fffffff) || ((int)uVar19 < (int)(uStack_44 + 4))) goto LAB_c053f41e;
    uVar23 = (uVar19 - 1 | 0x1f) + 1 >> 5;
    puVar10 = (uint *)__kmalloc((uVar23 + 4) * 4,0x24080c0);
    if (puVar10 == (uint *)0x0) goto LAB_c053f0ac;
    uVar16 = (uint)puVar10 | 3;
    *(uint *)(iVar3 + 0x28) = uVar16;
    *(uint *)(iVar3 + 0x84) = uVar16;
    uVar13 = uVar19 & 0xfffffffc;
    *puVar10 = *puStack_48;
    uVar8 = puStack_48[1];
    *puVar6 = uVar16;
    puVar10[1] = (uint)(byte)uVar8;
    *puVar9 = uVar5;
    puVar10[3] = uVar5;
    *(undefined1 *)(puVar6 + 1) = 0;
    puVar10[2] = uVar13;
    *(undefined1 *)(puVar9 + 1) = 0xff;
    if (uVar13 == 0) goto LAB_c053f41e;
    if (uVar23 != 0) {
      puVar17 = puVar10 + 3;
      iVar4 = 0;
      do {
        iVar18 = iVar4 + 0x20;
        uVar8 = (*(code *)*param_2)(param_3,iVar4);
        puVar17 = puVar17 + 1;
        *puVar17 = uVar8;
        iVar4 = iVar18;
      } while (uVar23 * 0x20 != iVar18);
    }
    uVar19 = uVar19 & 0x1c;
    if (uVar19 != 0) {
      puVar10[uVar23 + 3] = puVar10[uVar23 + 3] & ~(-1 << uVar19);
    }
    pbVar24 = (byte *)(iVar3 + 0x97);
    puVar10 = puVar7;
    do {
      puVar10 = puVar10 + 1;
      uVar23 = (*(code *)param_2[1])(*puVar10 & 0xfffffffe,uVar13);
      pbVar24 = pbVar24 + 1;
      *pbVar24 = (byte)(uVar23 >> uVar19) & 0xf;
    } while (puVar21 != puVar10);
    uVar23 = (*(code *)*param_2)(param_3,uVar13);
    uVar11 = (ushort)*(byte *)(iVar3 + 0x98);
    *(byte *)(iVar3 + 0xa8) = (byte)(uVar23 >> uVar19) & 0xf;
  }
  else {
LAB_c053f3b2:
    *(uint *)(iVar3 + 0x84) = uVar5;
    *puVar6 = *puStack_48;
    *(char *)(puVar6 + 1) = (char)puStack_48[1];
    *puVar9 = uVar5;
    *(undefined1 *)(puVar9 + 1) = 0xff;
    param_3 = puVar6;
  }
  bVar25 = uVar11 != 0xff;
  uVar19 = puStack_48[0x12];
  puVar9[0x12] = 0;
  if (!bVar25) {
    param_3 = (uint *)0x1;
  }
  puVar6[0x12] = uVar19;
  uVar12 = uVar11;
  puVar10 = (uint *)0x1;
  while( true ) {
    puVar17 = param_3;
    if (bVar25) {
      pbVar24 = pbVar14 + (int)puVar10;
      puVar15 = puVar10;
      do {
        if (*pbVar24 == uVar12) {
          if (((int)puVar15 < 0x11) && (uVar12 < 0x10)) {
            puVar17 = puVar6 + 1;
            *(char *)(puVar9 + 1) = (char)uVar12;
            puVar10 = puVar7;
            do {
              puVar10 = puVar10 + 1;
              uVar19 = *puVar10;
              if ((uVar19 & 1) == 0) {
                uVar19 = 0;
              }
              puVar17 = puVar17 + 1;
              *puVar17 = uVar19;
            } while (puVar10 != puVar21);
            if (puVar6[(short)uVar12 + 2] == 0) {
              puVar6[(short)uVar12 + 2] = (uint)puVar9 | 1;
              iVar4 = -1;
              iVar18 = 0;
              pbVar24 = pbVar14;
              do {
                puVar7 = puVar7 + 1;
                uVar19 = *puVar7;
                if (-1 < (int)(uVar19 << 0x1f)) {
                  if (uVar12 == *pbVar24) {
                    iVar22 = iVar18 + 2;
                    iVar18 = iVar18 + 1;
                    puVar9[iVar22] = uVar19;
                    puVar9[0x12] = puVar9[0x12] + 1;
                  }
                  else {
                    puVar10 = puVar6 + iVar4 + 2;
                    do {
                      iVar22 = iVar4;
                      puVar10 = puVar10 + 1;
                      iVar4 = iVar22 + 1;
                    } while (*puVar10 != 0);
                    puVar6[iVar22 + 3] = uVar19;
                  }
                }
                pbVar24 = pbVar24 + 1;
              } while (puVar21 != puVar7);
              if (uVar12 == *(byte *)(iVar3 + 0xa8)) {
                iVar4 = iVar18 + 2;
                iVar18 = iVar18 + 1;
                *(uint **)(iVar3 + 0x18) = puVar9 + iVar4;
                *(uint **)(iVar3 + 0x78) = puVar9;
              }
              else {
                puVar7 = puVar6 + iVar4 + 2;
                do {
                  iVar22 = iVar4;
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar22 + 1;
                } while (*puVar7 != 0);
                *(uint **)(iVar3 + 0x18) = puVar6 + iVar22 + 3;
                *(uint **)(iVar3 + 0x78) = puVar6;
              }
              if (1 < iVar18) {
                iVar4 = 0;
                *(uint *)(iVar3 + 0x74) = uVar5;
                do {
                  if (uVar11 == 0xff) {
                    if (-1 < (int)(puStack_48[iVar4 + 2] << 0x1f)) break;
                    *(uint *)(iVar3 + 0x34 + iVar4 * 4) = puStack_48[iVar4 + 2] & 0xfffffffc;
                  }
                  iVar4 = iVar4 + 1;
                  if (iVar4 == 0x10) {
                    uVar5 = *puStack_48;
                    if (uVar5 == 0) {
                      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 8);
                    }
                    else {
                      if ((int)(uVar5 << 0x1e) < 0) {
                        iVar4 = (uVar5 & 0xfffffffc) + 0xc;
                      }
                      else {
                        iVar4 = (uVar5 & 0xfffffffc) + ((byte)puStack_48[1] + 2) * 4;
                      }
                      *(int *)(iVar3 + 0x80) = iVar4;
                    }
                    *(uint *)(iVar3 + 0x2c) = (uint)puStack_48 | 1;
                    return iVar3;
                  }
                  pbVar14 = pbVar14 + 1;
                  uVar11 = (ushort)*pbVar14;
                } while( true );
              }
            }
          }
          goto LAB_c053f41e;
        }
        puVar15 = (uint *)((int)puVar15 + 1);
        pbVar24 = pbVar24 + 1;
        puVar17 = puVar10;
      } while (puVar15 != (uint *)&DAT_00000011);
    }
    param_3 = (uint *)((int)puVar10 + 1);
    if (param_3 == (uint *)&DAT_00000011) break;
    uVar12 = (ushort)*(byte *)((int)puVar17 + iVar3 + 0x98);
    bVar25 = uVar12 != 0xff;
    puVar10 = param_3;
  }
LAB_c053f41e:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc053f41e);
  (*pcVar1)();
}
