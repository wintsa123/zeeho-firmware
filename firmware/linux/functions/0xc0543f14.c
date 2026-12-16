// 功能：从 IOMMU 池分配 DMA 地址范围：关中断保护下用 iommu_area_alloc 按对齐约束在位图中查找区间，更新空闲统计/链表并返回页号，失败告警并返回 -1。
// 名称：iommu_tbl_range_alloc
// 地址：0xc0543f14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0544056) */

uint iommu_tbl_range_alloc
               (int param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_34;

  if (param_3 < 0x10) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_2[0x35] & 1;
  }
  if (param_6 != 0) {
    param_6 = 0xffffffff >> (0x20 - param_6 & 0xff);
  }
  if (param_3 == 0) {
    if (DAT_c08347d9 == '\0') {
      DAT_c08347d9 = '\x01';
      warn_slowpath_null("lib/iommu-common.c",0x79);
    }
  }
  else {
    if (uVar4 == 0) {
      uStack_34 = param_2[2] - 1 & DAT_c081d19c;
      puVar7 = param_2 + uStack_34 * 3 + 5;
    }
    else {
      puVar7 = param_2 + 0x36;
      uStack_34 = 0;
    }
    disableIRQinterrupts();
    uVar8 = 0;
    while( true ) {
      if (uVar8 != 0 || param_4 == (uint *)0x0) goto LAB_c054405e;
      uVar3 = *param_4;
      if (uVar3 == 0) goto LAB_c054405e;
      uVar2 = puVar7[1];
      if ((*puVar7 <= uVar3) && (uVar3 < uVar2)) goto LAB_c0543fbc;
      while( true ) {
        uVar3 = puVar7[2];
        if (uVar2 <= uVar3) {
          uVar3 = *puVar7;
        }
LAB_c0543fbc:
        uVar6 = param_2[1];
        uVar5 = *param_2 >> (uVar6 & 0xff);
        if (param_5 < uVar5 + uVar2) {
          uVar3 = uVar3 & param_5;
          uVar2 = (param_5 + 1) - uVar5;
          if (0 < (int)uVar8 || uVar2 <= uVar3) {
            uVar3 = param_2[5];
            uVar6 = param_2[1];
            puVar7 = param_2 + 5;
          }
        }
        if (param_1 == 0) {
          iVar1 = 1 << (uVar6 & 0xff);
          uVar10 = iVar1 - 1U & -iVar1;
        }
        else {
          if (*(int *)(param_1 + 0xdc) == 0) {
            iVar1 = -1;
          }
          else {
            iVar1 = *(int *)(*(int *)(param_1 + 0xdc) + 4);
            if (iVar1 == 0) {
              iVar1 = -1;
            }
          }
          iVar9 = 1 << (uVar6 & 0xff);
          uVar10 = iVar1 + iVar9 & -iVar9;
        }
        if ((int)(param_2[0x35] << 0x1e) < 0) {
          uVar5 = 0;
          uVar10 = param_2[4] * param_2[2];
        }
        else {
          uVar10 = uVar10 >> (uVar6 & 0xff);
        }
        uVar3 = iommu_area_alloc(param_2[0x39],uVar2,uVar3,param_3,uVar5,uVar10,param_6);
        if (uVar3 != 0xffffffff) {
          if (((code *)param_2[3] != (code *)0x0) &&
             ((uVar3 < puVar7[2] || ((int)(param_2[0x35] << 0x1d) < 0)))) {
            param_2[0x35] = param_2[0x35] & 0xfffffffb;
            (*(code *)param_2[3])(param_2);
          }
          puVar7[2] = param_3 + uVar3;
          if (param_4 == (uint *)0x0) {
            return uVar3;
          }
          *param_4 = param_3 + uVar3;
          return uVar3;
        }
        if (uVar8 != 0) break;
        uVar8 = 1;
        puVar7[2] = *puVar7;
        param_2[0x35] = param_2[0x35] | 4;
LAB_c054405e:
        uVar2 = puVar7[1];
      }
      if ((uVar4 != 0) || (param_2[2] < uVar8)) break;
      uStack_34 = param_2[2] - 1 & uStack_34 + 1;
      puVar7 = param_2 + uStack_34 * 3 + 5;
      uVar8 = uVar8 + 1;
      param_2[uStack_34 * 3 + 7] = param_2[uStack_34 * 3 + 5];
      param_2[0x35] = param_2[0x35] | 4;
    }
  }
  return 0xffffffff;
}
