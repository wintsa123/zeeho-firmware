// 功能：把 skb 截断到指定长度（慢路径）：必要时克隆或扩容头部，跨分片裁剪并释放多余页，同步长度与共享信息。
// 名称：___pskb_trim
// 地址：0xc061da20
// 组件：Linux
// 反编译器：Ghidra 12.2

int ___pskb_trim(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;

  pbVar6 = *(byte **)(param_1 + 0xa0);
  uVar12 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  uVar10 = (uint)*pbVar6;
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(pbVar6 + 0x20) & 0xffff) != 1)) {
    iVar2 = pskb_expand_head(param_1,0,0,0x2080020,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    pbVar6 = *(byte **)(param_1 + 0xa0);
  }
  if (uVar12 < param_2) {
    if (uVar10 != 0) {
      if (param_2 <= *(ushort *)(pbVar6 + 0x2e) + uVar12) {
        bVar4 = 1;
        uVar5 = 0;
        uVar7 = 1;
LAB_c061da7e:
        *(short *)(pbVar6 + uVar5 * 8 + 0x2e) = (short)param_2 - (short)uVar12;
        pbVar6 = *(byte **)(param_1 + 0xa0);
        goto LAB_c061da8e;
      }
      uVar7 = 0;
      uVar12 = *(ushort *)(pbVar6 + 0x2e) + uVar12;
      while (uVar5 = uVar7 + 1, uVar10 != uVar5) {
        if (param_2 <= uVar12 + *(ushort *)(pbVar6 + uVar5 * 8 + 0x2e)) {
          uVar7 = uVar7 + 2;
          bVar4 = (byte)uVar7;
          goto LAB_c061da7e;
        }
        uVar7 = uVar5;
        uVar12 = uVar12 + *(ushort *)(pbVar6 + uVar5 * 8 + 0x2e);
      }
    }
    pbVar11 = *(byte **)(pbVar6 + 8);
    pbVar6 = pbVar6 + 8;
    while (pbVar11 != (byte *)0x0) {
      uVar10 = uVar12 + *(int *)(pbVar11 + 0x54);
      pbVar3 = pbVar11;
      if (*(int *)(pbVar11 + 0xb0) != 1) {
        pbVar3 = (byte *)skb_clone(pbVar11,0x2080020);
        if (pbVar3 == (byte *)0x0) {
          return -0xc;
        }
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar11;
        consume_skb(pbVar11);
        *(byte **)pbVar6 = pbVar3;
      }
      if (param_2 <= uVar10) {
        if ((param_2 < uVar10) && (uVar12 = param_2 - uVar12, uVar12 < *(uint *)(pbVar3 + 0x54))) {
          if (*(int *)(pbVar3 + 0x58) == 0) {
            *(uint *)(pbVar3 + 0x54) = uVar12;
            *(uint *)(pbVar3 + 0x9c) = *(int *)(pbVar3 + 0xa8) + uVar12;
          }
          else {
            iVar2 = ___pskb_trim(pbVar3);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
        }
        piVar8 = *(int **)pbVar3;
        if (*(int **)pbVar3 != (int *)0x0) {
          do {
            piVar9 = (int *)*piVar8;
            kfree_skb(piVar8);
            piVar8 = piVar9;
          } while (piVar9 != (int *)0x0);
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
        }
        break;
      }
      pbVar6 = pbVar3;
      uVar12 = uVar10;
      pbVar11 = *(byte **)pbVar3;
    }
  }
  else {
    bVar4 = 0;
    uVar7 = 0;
LAB_c061da8e:
    *pbVar6 = bVar4;
    if ((int)uVar7 < (int)uVar10) {
      do {
        while( true ) {
          iVar2 = *(int *)(*(int *)(param_1 + 0xa0) + (uVar7 + 5) * 8);
          if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
            iVar2 = *(int *)(iVar2 + 0x14) + -1;
          }
          piVar8 = (int *)(iVar2 + 0x10);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + -1;
          uVar7 = uVar7 + 1;
          if (iVar2 + -1 != 0) break;
          __put_page();
          if (uVar10 == uVar7) goto LAB_c061dad6;
        }
      } while (uVar10 != uVar7);
    }
LAB_c061dad6:
    iVar2 = *(int *)(param_1 + 0xa0);
    piVar8 = *(int **)(iVar2 + 8);
    if (piVar8 != (int *)0x0) {
      do {
        piVar9 = (int *)*piVar8;
        kfree_skb(piVar8);
        piVar8 = piVar9;
      } while (piVar9 != (int *)0x0);
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if ((uint)(iVar2 - *(int *)(param_1 + 0x58)) < param_2) {
    *(uint *)(param_1 + 0x54) = param_2;
    *(uint *)(param_1 + 0x58) = (*(int *)(param_1 + 0x58) + param_2) - iVar2;
    return 0;
  }
  *(uint *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x9c) = param_2 + *(int *)(param_1 + 0xa8);
  return 0;
}
