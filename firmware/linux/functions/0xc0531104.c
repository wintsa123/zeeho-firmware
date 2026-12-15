// 功能：对 radix 树指定索引范围按条件给条目打 tag，并向上层传播标记
// 名称：radix_tree_range_tag_if_tagged
// 地址：0xc0531104
// 组件：Linux
// 反编译器：Ghidra 12.2

uint radix_tree_range_tag_if_tagged
               (uint *param_1,uint *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  sbyte *psVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  sbyte sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  uVar2 = param_1[1];
  uVar6 = *param_2;
  if ((uVar2 & 3) == 1) {
    uVar4 = (0x40 << *(sbyte *)(uVar2 & 0xfffffffe)) - 1;
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 < uVar6 || param_4 == 0) {
    return 0;
  }
  if ((*param_1 & 1 << (param_5 + 0x1aU & 0xff)) == 0) {
    *param_2 = uVar4 + 1;
    return 0;
  }
  if ((uVar2 & 3) != 1) {
    *param_2 = uVar4 + 1;
    *param_1 = *param_1 | 1 << (param_6 + 0x1aU & 0xff);
    return 1;
  }
  psVar3 = (sbyte *)(uVar2 & 0xfffffffe);
  iVar10 = (param_6 + 0x23) * 8;
  uVar2 = 0;
LAB_c0531182:
  do {
    sVar7 = *psVar3;
    uVar8 = uVar6 >> sVar7;
    uVar11 = *(uint *)(psVar3 + ((uVar8 & 0x3f) + 6) * 4);
    if (uVar11 != 0) {
      iVar5 = ((int)(uVar8 & 0x3f) >> 5) * 4;
      if ((*(uint *)(psVar3 + iVar5 + (param_5 + 0x23) * 8) >> (uVar8 & 0x1f) & 1) != 0) {
        if ((uVar11 & 3) == 1) {
          psVar3 = (sbyte *)(uVar11 & 0xfffffffe);
          goto LAB_c0531182;
        }
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + iVar10;
        *(uint *)(psVar3 + iVar5) = *(uint *)(psVar3 + iVar5) | 1 << (uVar8 & 0x1f);
        bVar1 = psVar3[1];
        for (iVar5 = *(int *)(psVar3 + 8); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
          uVar8 = bVar1 & 0x1f;
          iVar9 = iVar10 + ((int)(uint)bVar1 >> 5) * 4;
          if ((int)((*(uint *)(iVar5 + iVar9) >> uVar8) << 0x1f) < 0) break;
          *(uint *)(iVar5 + iVar9) = *(uint *)(iVar5 + iVar9) | 1 << uVar8;
          bVar1 = *(byte *)(iVar5 + 1);
        }
        sVar7 = *psVar3;
        uVar8 = uVar6 >> sVar7;
      }
    }
    uVar6 = uVar8 + 1 << sVar7;
    if (uVar4 < uVar6 || uVar6 == 0) goto LAB_c0531244;
    while ((uVar6 >> sVar7 & 0x3f) == 0) {
      psVar3 = *(sbyte **)(psVar3 + 8);
      sVar7 = *psVar3;
    }
    if (param_4 <= uVar2) {
LAB_c0531244:
      if (uVar2 != 0) {
        *param_1 = *param_1 | 1 << (param_6 + 0x1aU & 0xff);
      }
      *param_2 = uVar6;
      return uVar2;
    }
  } while( true );
}
