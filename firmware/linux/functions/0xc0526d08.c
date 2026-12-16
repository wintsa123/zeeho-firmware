// 功能：检查 IO 区间是否命中坏块：在有序坏块表中查找与 [sector, sector+sectors) 重叠的项，返回坏块起始偏移并输出 skip/长度信息。
// 名称：badblocks_check
// 地址：0xc0526d08
// 组件：Linux
// 反编译器：Ghidra 12.2

int badblocks_check(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                   uint *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  bool bVar13;
  uint uStack_58;
  uint uStack_54;
  int iStack_48;
  int iStack_38;

  uVar1 = *(uint *)(param_1 + 0xc);
  uVar7 = param_3 + param_5;
  uVar8 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
  iVar3 = *(int *)(param_1 + 0x10);
  uStack_58 = param_3;
  uStack_54 = param_4;
  if (0 < (int)uVar1) {
    uVar11 = (1 << (uVar1 & 0xff)) - 1;
    uVar8 = uVar8 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar7,uVar11);
    uVar7 = uVar7 + uVar11 >> (uVar1 & 0xff) | uVar8 << (0x20 - uVar1 & 0xff) |
            uVar8 >> (uVar1 - 0x20 & 0xff);
    uStack_54 = param_4 >> (uVar1 & 0xff);
    uStack_58 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
                param_4 >> (uVar1 - 0x20 & 0xff);
    uVar8 = uVar8 >> (uVar1 & 0xff);
  }
  do {
    iStack_38 = *(int *)(param_1 + 0x18);
    if (iStack_38 << 0x1f < 0) {
      do {
        iStack_38 = *(int *)(param_1 + 0x18);
      } while (iStack_38 << 0x1f < 0);
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar6 = 0;
    while (1 < iVar2 - iVar6) {
      iVar4 = (iVar2 + iVar6) / 2;
      uVar1 = *(uint *)(iVar3 + iVar4 * 8 + 4);
      uVar11 = (uVar1 & 0x7fffffff) >> 9;
      bVar13 = uVar8 <= uVar11;
      if (uVar11 == uVar8) {
        bVar13 = uVar7 <= (*(uint *)(iVar3 + iVar4 * 8) >> 9 | uVar1 << 0x17);
      }
      if (bVar13) {
        iVar2 = iVar4;
      }
      else {
        iVar6 = iVar4;
      }
    }
    if ((iVar6 < iVar2) && (-1 < iVar6)) {
      iStack_48 = 0;
      puVar12 = (uint *)(iVar3 + iVar6 * 8);
      do {
        uVar1 = puVar12[1];
        iVar6 = iVar6 + -1;
        uVar11 = *puVar12 & 0x1ff;
        uVar10 = (uVar1 & 0x7fffffff) >> 9;
        uVar5 = uVar11 + 1;
        uVar9 = *puVar12 >> 9 | uVar1 << 0x17;
        uVar11 = (uint)(0xfffffffe < uVar11) + uVar10 + CARRY4(uVar5,uVar9);
        bVar13 = uVar11 <= uStack_54;
        if (uStack_54 == uVar11) {
          bVar13 = uVar5 + uVar9 <= uStack_58;
        }
        if (bVar13) break;
        bVar13 = uVar8 <= uVar10;
        if (uVar10 == uVar8) {
          bVar13 = uVar7 <= uVar9;
        }
        if (!bVar13) {
          if (iStack_48 != -1) {
            if ((int)uVar1 < 0) {
              iStack_48 = 1;
            }
            else {
              iStack_48 = -1;
            }
          }
          *param_6 = uVar9;
          param_6[1] = uVar10;
          *param_7 = (*puVar12 & 0x1ff) + 1;
        }
        puVar12 = puVar12 + -2;
      } while (iVar6 != -1);
    }
    else {
      iStack_48 = 0;
    }
    if (*(int *)(param_1 + 0x18) == iStack_38) {
      return iStack_48;
    }
  } while( true );
}
