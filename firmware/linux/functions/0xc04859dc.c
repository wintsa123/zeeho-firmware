// 功能：把 [base,size) 加入 memblock_type：与现有 region 求交并处理覆盖/合并/拆分，按 flags 插入新区域，必要时 memblock_double_array 扩容，更新 total_size 并合并相邻项；失败返回错误码。
// 名称：memblock_add_range
// 地址：0xc04859dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
memblock_add_range(uint *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;

  uVar12 = ~param_2;
  if (param_3 <= ~param_2) {
    uVar12 = param_3;
  }
  if (uVar12 != 0) {
    puVar3 = (uint *)param_1[3];
    if (puVar3[1] == 0) {
      if ((*param_1 != 1) || (param_1[2] != 0)) {
        warn_slowpath_null("mm/memblock.c",0x213);
        puVar3 = (uint *)param_1[3];
      }
      *puVar3 = param_2;
      *(uint *)(param_1[3] + 4) = uVar12;
      *(uint *)(param_1[3] + 8) = param_5;
      param_1[2] = uVar12;
      return 0;
    }
    uVar13 = *param_1;
    uVar10 = param_2 + uVar12;
    if (uVar13 == 0) {
      if (param_2 < uVar10) {
        iVar11 = 1;
        goto LAB_c0485aa2;
      }
    }
    else {
      bVar1 = false;
      do {
        iVar11 = 0;
        uVar8 = 0;
        puVar4 = puVar3;
        uVar5 = param_2;
        do {
          uVar6 = *puVar4;
          uVar7 = puVar4[1] + uVar6;
          if (uVar10 <= uVar6) break;
          uVar9 = uVar8;
          if (uVar5 < uVar7) {
            if (uVar5 < uVar6) {
              iVar11 = iVar11 + 1;
              if (puVar4[2] != param_5) {
                warn_slowpath_null("mm/memblock.c",0x234);
              }
              if (bVar1) {
                uVar9 = uVar8 + 1;
                memblock_insert_region_constprop_0(param_1,uVar8,uVar5,uVar6 - uVar5,param_5);
              }
              puVar3 = (uint *)param_1[3];
              uVar13 = *param_1;
            }
            uVar5 = uVar7;
            if (uVar10 <= uVar7) {
              uVar5 = uVar10;
            }
          }
          uVar8 = uVar9 + 1;
          puVar4 = puVar3 + uVar8 * 3;
        } while (uVar8 < uVar13);
        if (uVar5 < uVar10) {
          iVar11 = iVar11 + 1;
          if (bVar1) {
            memblock_insert_region_constprop_0(param_1,uVar8,uVar5,uVar10 - uVar5,param_5);
            if (iVar11 == 0) {
              return 0;
            }
            goto LAB_c0485ad4;
          }
          if (iVar11 == 0) {
            return 0;
          }
        }
        else {
          if (iVar11 == 0) {
            return 0;
          }
          if (bVar1) {
            memblock_merge_regions(param_1);
            return 0;
          }
        }
LAB_c0485aa2:
        while (param_1[1] < uVar13 + iVar11) {
          iVar2 = memblock_double_array(param_1,param_2,uVar12);
          if (iVar2 < 0) {
            return 0xfffffff4;
          }
          uVar13 = *param_1;
        }
        puVar3 = (uint *)param_1[3];
        bVar1 = true;
      } while (uVar13 != 0);
      if (param_2 < uVar10) {
        memblock_insert_region_constprop_0(param_1,0,param_2,uVar12,param_5);
LAB_c0485ad4:
        memblock_merge_regions(param_1);
      }
    }
  }
  return 0;
}
