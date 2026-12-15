// 功能：把一批对象归还到对应 slab：按对象地址定位 page，压低 slab 的 inuse 计数，把未满 slab 回插到 node partial 链表，收集已空 slab 待销毁
// 名称：free_block.constprop.0
// 地址：0xc048a850
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_block_constprop_0(int param_1,int *param_2,int param_3,int *param_4)

{
  sbyte sVar1;
  sbyte sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar9 = *(int *)(param_1 + 0x58);
  uVar6 = *(int *)(iVar9 + 0x1c) + param_3;
  *(uint *)(iVar9 + 0x1c) = uVar6;
  if (0 < param_3) {
    piVar7 = param_2;
    do {
      while( true ) {
        piVar4 = piVar7 + 1;
        iVar13 = *piVar7;
        iVar3 = _DAT_c08424f8 + (iVar13 + 0x40000000U >> 0xc) * 0x20;
        if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
          iVar3 = *(int *)(iVar3 + 0x14) + -1;
        }
        iVar5 = iVar3 + 0x14;
        iVar10 = *(int *)(iVar3 + 0x14);
        piVar7 = *(int **)(iVar3 + 0x18);
        *(int **)(iVar10 + 4) = piVar7;
        *piVar7 = iVar10;
        *(undefined4 *)(iVar3 + 0x14) = 0x100;
        *(undefined4 *)(iVar3 + 0x18) = 0x200;
        uVar6 = iVar13 - *(int *)(iVar3 + 4);
        sVar2 = *(sbyte *)(param_1 + 0x18);
        iVar12 = (int)((ulonglong)uVar6 * (ulonglong)*(uint *)(param_1 + 0x14) >> 0x20);
        iVar11 = *(int *)(iVar3 + 0xc) + -1;
        sVar1 = *(sbyte *)(param_1 + 0x19);
        *(int *)(iVar3 + 0xc) = iVar11;
        iVar10 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) {
          *(int *)(iVar3 + 8) = iVar13;
          iVar10 = iVar13;
        }
        *(char *)(iVar10 + iVar11) = (char)((uVar6 - iVar12 >> sVar2) + iVar12 >> sVar1);
        piVar7 = piVar4;
        if (*(int *)(iVar3 + 0xc) == 0) break;
        piVar8 = *(int **)(iVar9 + 4);
        *(int *)(iVar9 + 4) = iVar5;
        *(int *)(iVar3 + 0x14) = iVar9;
        *(int **)(iVar3 + 0x18) = piVar8;
        *piVar8 = iVar5;
        if (param_2 + param_3 == piVar4) goto LAB_c048a900;
      }
      iVar13 = *(int *)(iVar9 + 0x10);
      *(int *)(iVar13 + 4) = iVar5;
      *(int *)(iVar3 + 0x14) = iVar13;
      *(int *)(iVar3 + 0x18) = iVar9 + 0x10;
      *(int *)(iVar9 + 0x10) = iVar5;
    } while (param_2 + param_3 != piVar4);
LAB_c048a900:
    uVar6 = *(uint *)(iVar9 + 0x1c);
  }
  if (*(uint *)(iVar9 + 0x20) < uVar6) {
    do {
      if (iVar9 + 0x10 == *(int *)(iVar9 + 0x10)) {
        return;
      }
      piVar4 = *(int **)(iVar9 + 0x14);
      *(uint *)(iVar9 + 0x1c) = uVar6 - *(int *)(param_1 + 0x20);
      iVar3 = *piVar4;
      piVar7 = (int *)piVar4[1];
      *(int **)(iVar3 + 4) = piVar7;
      *piVar7 = iVar3;
      iVar3 = *param_4;
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      piVar4[1] = (int)param_4;
      *param_4 = (int)piVar4;
      uVar6 = *(uint *)(iVar9 + 0x1c);
      *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + -1;
    } while (*(uint *)(iVar9 + 0x20) < uVar6);
  }
  return;
}
