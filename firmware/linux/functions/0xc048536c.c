// 功能：通用 memblock 区间迭代器：从 idx 起遍历 memory 与 reserved 区域（支持 type/flags 限制与排除），扣除与 resv 重叠部分后输出 [start,end) 片段并更新 idx，遍历完把 idx 置为终止值。
// 名称：__next_mem_range
// 地址：0xc048536c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __next_mem_range(uint *param_1,int param_2,uint param_3,uint *param_4,uint *param_5,
                     uint *param_6,uint *param_7,undefined4 *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar7 = *param_1;
  uVar5 = param_1[1];
  if (param_2 == 1) {
    if (DAT_c083476a == '\0') {
      DAT_c083476a = '\x01';
      warn_slowpath_fmt("mm/memblock.c",0x396,
                        "Usage of MAX_NUMNODES is deprecated. Use NUMA_NO_NODE instead\n");
      param_2 = -1;
    }
    else {
      param_2 = -1;
    }
  }
  if (uVar7 < *param_4) {
    do {
      if (param_2 + 1U < 2) {
        iVar2 = param_4[3] + uVar7 * 0xc;
        if ((((param_3 & 2) == 0) || (*(int *)(iVar2 + 8) << 0x1e < 0)) &&
           (((param_3 & 4) != 0 || (-1 < *(int *)(iVar2 + 8) << 0x1d)))) {
          uVar6 = *(uint *)(param_4[3] + uVar7 * 0xc);
          uVar1 = *(int *)(iVar2 + 4) + uVar6;
          if (param_5 == (uint *)0x0) {
            if (param_6 != (uint *)0x0) {
              *param_6 = uVar6;
            }
            if (param_7 != (uint *)0x0) {
              *param_7 = uVar1;
            }
            if (param_8 != (undefined4 *)0x0) {
              *param_8 = 0;
            }
            param_1[1] = uVar5;
            *param_1 = uVar7 + 1;
            return;
          }
          uVar9 = *param_5 + 1;
          if (uVar5 < uVar9) {
            puVar4 = (uint *)(uVar5 * 0xc + param_5[3]);
            do {
              uVar3 = 0;
              if (uVar5 != 0) {
                uVar3 = puVar4[-3] + puVar4[-2];
              }
              uVar8 = 0xffffffff;
              if (uVar5 < *param_5) {
                uVar8 = *puVar4;
              }
              if (uVar1 <= uVar3) break;
              if (uVar6 < uVar8) {
                if (param_6 != (uint *)0x0) {
                  if (uVar3 < uVar6) {
                    uVar3 = uVar6;
                  }
                  *param_6 = uVar3;
                }
                if (param_7 != (uint *)0x0) {
                  uVar6 = uVar8;
                  if (uVar1 <= uVar8) {
                    uVar6 = uVar1;
                  }
                  *param_7 = uVar6;
                }
                if (param_8 != (undefined4 *)0x0) {
                  *param_8 = 0;
                }
                if (uVar8 < uVar1) {
                  uVar5 = uVar5 + 1;
                }
                else {
                  uVar7 = uVar7 + 1;
                }
                *param_1 = uVar7;
                param_1[1] = uVar5;
                return;
              }
              uVar5 = uVar5 + 1;
              puVar4 = puVar4 + 3;
            } while (uVar5 < uVar9);
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *param_4);
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}
