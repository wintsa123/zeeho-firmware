// 功能：查找 get_pages_tag。
// 名称：find_get_pages_tag
// 地址：0xc0461b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_get_pages_tag(int param_1,int *param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  if (param_4 == 0) {
    return 0;
  }
  iStack_30 = *param_2;
  iVar7 = 0;
  puVar8 = (uint *)0x0;
  iStack_34 = 0;
  do {
    if (puVar8 == (uint *)0x0) goto LAB_c0461c2c;
LAB_c0461b98:
    uVar6 = *puVar8;
    while (uVar6 != 0) {
      if ((uVar6 & 3) != 0) {
        if ((uVar6 & 3) == 1) {
          uStack_2c = 0;
          iStack_30 = iStack_34;
          puVar8 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_34,param_3 | 0x100);
          goto joined_r0xc0461c92;
        }
        break;
      }
      if (*(int *)(uVar6 + 0x14) << 0x1f < 0) {
        uVar2 = *(int *)(uVar6 + 0x14) - 1;
      }
      else {
        uVar2 = uVar6;
      }
      piVar3 = (int *)(uVar2 + 0x10);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      if (*(int *)(uVar6 + 0x14) << 0x1f < 0) {
        uVar4 = *(int *)(uVar6 + 0x14) - 1;
      }
      else {
        uVar4 = uVar6;
      }
      if ((uVar2 == uVar4) && (uVar6 == *puVar8)) {
        *(uint *)(param_5 + iVar7 * 4) = uVar6;
        iVar7 = iVar7 + 1;
        if (param_4 == iVar7) goto joined_r0xc0461c74;
        break;
      }
      iVar5 = *(int *)(uVar2 + 0x14);
      if (iVar5 << 0x1f < 0) {
        uVar2 = iVar5 - 1;
        piVar3 = (int *)(iVar5 + 0xf);
      }
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      if (iVar5 + -1 != 0) goto LAB_c0461b98;
      __put_page(uVar2);
      uVar6 = *puVar8;
    }
    uStack_2c = uStack_2c >> 1;
    if (uStack_2c == 0) {
LAB_c0461c2c:
      puVar8 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_34,param_3 | 0x100);
joined_r0xc0461c92:
      if (puVar8 == (uint *)0x0) {
joined_r0xc0461c74:
        if (iVar7 != 0) {
          *param_2 = *(int *)(*(int *)(param_5 + (iVar7 + 0x3fffffff) * 4) + 8) + 1;
        }
        return iVar7;
      }
      goto LAB_c0461b98;
    }
    if ((int)(uStack_2c << 0x1f) < 0) {
      puVar8 = puVar8 + 1;
      iStack_34 = iStack_34 + 1;
    }
    else {
      iVar5 = 0x20 - LZCOUNT(-uStack_2c & uStack_2c);
      uStack_2c = uStack_2c >> (0x1fU - LZCOUNT(-uStack_2c & uStack_2c) & 0xff);
      iStack_34 = iStack_34 + iVar5;
      puVar8 = puVar8 + iVar5;
    }
  } while( true );
}
