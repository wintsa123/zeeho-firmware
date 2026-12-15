// 功能：按给定 len 把 skb 拆成两个：前半保留在源 skb，后半的线性数据与分片复制/迁移到另一个 skb。
// 名称：skb_split
// 地址：0xc061cc74
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_split(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  short sVar2;
  void *__dest;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;

  iVar13 = *(int *)(param_1 + 0x58);
  iVar6 = *(int *)(param_1 + 0x54);
  uVar10 = iVar6 - iVar13;
  *(byte *)(*(int *)(param_2 + 0xa0) + 1) =
       *(byte *)(*(int *)(param_1 + 0xa0) + 1) & 0x20 | *(byte *)(*(int *)(param_2 + 0xa0) + 1);
  if (param_3 < uVar10) {
    __dest = (void *)skb_put(param_2,uVar10 - param_3);
    mmiocpy(__dest,(void *)(*(int *)(param_1 + 0xa8) + param_3),uVar10 - param_3);
    pbVar12 = *(byte **)(param_1 + 0xa0);
    bVar16 = 0;
    if (*pbVar12 != 0) {
      iVar6 = 0;
      do {
        iVar13 = iVar6 + 5;
        iVar6 = iVar6 + 1;
        iVar13 = iVar13 * 8;
        puVar8 = (undefined4 *)(*(int *)(param_2 + 0xa0) + iVar13);
        uVar3 = *(undefined4 *)(pbVar12 + iVar13 + 4);
        *puVar8 = *(undefined4 *)(pbVar12 + iVar13);
        puVar8[1] = uVar3;
        pbVar12 = *(byte **)(param_1 + 0xa0);
        bVar16 = *pbVar12;
      } while (iVar6 < (int)(uint)bVar16);
    }
    **(byte **)(param_2 + 0xa0) = bVar16;
    **(undefined1 **)(param_1 + 0xa0) = 0;
    iVar6 = *(int *)(param_1 + 0x58);
    *(int *)(param_2 + 0x58) = iVar6;
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + iVar6;
    *(uint *)(param_1 + 0x54) = param_3;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(uint *)(param_1 + 0x9c) = param_3 + *(int *)(param_1 + 0xa8);
    return;
  }
  iVar17 = 0;
  bVar16 = **(byte **)(param_1 + 0xa0);
  uVar15 = (uint)bVar16;
  **(byte **)(param_1 + 0xa0) = 0;
  iVar7 = *(int *)(param_1 + 0x54) - param_3;
  *(int *)(param_2 + 0x54) = iVar7;
  *(int *)(param_2 + 0x58) = iVar7;
  *(uint *)(param_1 + 0x54) = param_3;
  *(uint *)(param_1 + 0x58) = (iVar13 + param_3) - iVar6;
  if (uVar15 != 0) {
    uVar14 = 0;
    do {
      while( true ) {
        pcVar9 = *(char **)(param_1 + 0xa0);
        iVar6 = uVar14 + 5;
        pcVar5 = pcVar9 + iVar6 * 8;
        uVar11 = uVar10 + *(ushort *)(pcVar5 + 6);
        if (param_3 < uVar11) break;
        uVar14 = uVar14 + 1;
        *pcVar9 = *pcVar9 + '\x01';
        uVar10 = uVar11;
        if (uVar15 == uVar14) goto LAB_c061cd6e;
      }
      uVar3 = *(undefined4 *)(pcVar5 + 4);
      puVar8 = (undefined4 *)(*(int *)(param_2 + 0xa0) + (iVar17 + 5) * 8);
      *puVar8 = *(undefined4 *)pcVar5;
      puVar8[1] = uVar3;
      if (uVar10 < param_3) {
        iVar13 = *(int *)(*(int *)(param_1 + 0xa0) + iVar6 * 8);
        if (*(int *)(iVar13 + 0x14) << 0x1f < 0) {
          iVar13 = *(int *)(iVar13 + 0x14) + -1;
        }
        piVar4 = (int *)(iVar13 + 0x10);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        sVar2 = (short)param_3 - (short)uVar10;
        *(short *)(*(int *)(param_2 + 0xa0) + 0x2c) =
             (*(short *)(*(int *)(param_2 + 0xa0) + 0x2c) + (short)param_3) - (short)uVar10;
        *(short *)(*(int *)(param_2 + 0xa0) + 0x2e) =
             *(short *)(*(int *)(param_2 + 0xa0) + 0x2e) - sVar2;
        *(short *)(*(int *)(param_1 + 0xa0) + iVar6 * 8 + 6) = sVar2;
        **(char **)(param_1 + 0xa0) = **(char **)(param_1 + 0xa0) + '\x01';
      }
      uVar14 = uVar14 + 1;
      iVar17 = iVar17 + 1;
      uVar10 = uVar11;
    } while (uVar15 != uVar14);
LAB_c061cd6e:
    bVar16 = (byte)iVar17;
  }
  **(byte **)(param_2 + 0xa0) = bVar16;
  return;
}
