// 功能：反向版 __next_mem_range：从高地址向低地址遍历 memory/reserved 区块，跳过重叠并按 type/flags 过滤，输出可用区间的 [start,end) 与 idx，供自顶向下分配。
// 名称：__next_mem_range_rev
// 地址：0xc04854c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __next_mem_range_rev
               (int *param_1,int param_2,uint param_3,int *param_4,uint *param_5,uint *param_6,
               uint *param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  iVar6 = *param_1;
  uVar5 = param_1[1];
  iVar9 = iVar6;
  uVar8 = uVar5;
  if (param_2 == 1) {
    if (DAT_c083476b == '\0') {
      DAT_c083476b = '\x01';
      warn_slowpath_fmt("mm/memblock.c",0x403,
                        "Usage of MAX_NUMNODES is deprecated. Use NUMA_NO_NODE instead\n");
      param_2 = -1;
      iVar9 = *param_1;
      uVar8 = param_1[1];
    }
    else {
      param_2 = -1;
    }
  }
  if (uVar8 == 0xffffffff && iVar9 == -1) {
    iVar6 = *param_4 + -1;
    uVar5 = 0;
    if (param_5 != (uint *)0x0) {
      uVar5 = *param_5;
    }
  }
  if (-1 < iVar6) {
    puVar1 = (uint *)(iVar6 * 0xc + param_4[3]);
    do {
      if (((param_2 + 1U < 2) && (((param_3 & 2) == 0 || ((int)(puVar1[2] << 0x1e) < 0)))) &&
         (((param_3 & 4) != 0 || (-1 < (int)(puVar1[2] << 0x1d))))) {
        uVar8 = *puVar1;
        uVar10 = uVar8 + puVar1[1];
        if (param_5 == (uint *)0x0) {
          if (param_6 != (uint *)0x0) {
            *param_6 = uVar8;
          }
          if (param_7 != (uint *)0x0) {
            *param_7 = uVar10;
          }
          if (param_8 != (undefined4 *)0x0) {
            *param_8 = 0;
          }
          *param_1 = iVar6 + -1;
          param_1[1] = uVar5;
          return;
        }
        if (-1 < (int)uVar5) {
          puVar3 = (uint *)(uVar5 * 0xc + param_5[3]);
          do {
            uVar2 = 0;
            if (uVar5 != 0) {
              uVar2 = puVar3[-3] + puVar3[-2];
            }
            uVar7 = 0xffffffff;
            if (uVar5 < *param_5) {
              uVar7 = *puVar3;
            }
            if (uVar7 <= uVar8) break;
            if (uVar2 < uVar10) {
              if (param_6 != (uint *)0x0) {
                uVar4 = uVar2;
                if (uVar2 < uVar8) {
                  uVar4 = uVar8;
                }
                *param_6 = uVar4;
              }
              if (param_7 != (uint *)0x0) {
                if (uVar10 <= uVar7) {
                  uVar7 = uVar10;
                }
                *param_7 = uVar7;
              }
              if (param_8 != (undefined4 *)0x0) {
                *param_8 = 0;
              }
              if (uVar8 < uVar2) {
                uVar5 = uVar5 - 1;
              }
              else {
                iVar6 = iVar6 + -1;
              }
              *param_1 = iVar6;
              param_1[1] = uVar5;
              return;
            }
            bVar11 = uVar5 != 0;
            uVar5 = uVar5 - 1;
            puVar3 = puVar3 + -3;
          } while (bVar11);
        }
      }
      puVar1 = puVar1 + -3;
      bVar11 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar11);
  }
  *param_1 = -1;
  param_1[1] = -1;
  return;
}
