// 功能：移除 migration_pte。
// 名称：remove_migration_pte
// 地址：0xc048baa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remove_migration_pte(int param_1,int param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  puVar3 = (uint *)mm_find_pmd(*(undefined4 *)(param_2 + 0x20),param_3,param_3,param_4,param_4);
  if (puVar3 != (uint *)0x0) {
    uVar6 = (param_3 & 0x1fffff) >> 0xc;
    iVar10 = (*puVar3 & 0xfffff000) + 0x7f000000;
    uVar7 = *(uint *)(iVar10 + uVar6 * 4);
    if ((uVar7 != 0) && (-1 < (int)(uVar7 << 0x1f))) {
      uVar4 = (uVar7 & 0x7c) >> 2;
      if (uVar4 - 0x1e < 2) {
        piVar8 = (int *)(_DAT_c08424f8 + (uVar7 >> 7) * 0x20);
        if (piVar8[5] << 0x1f < 0) {
          piVar5 = (int *)(piVar8[5] + -1);
        }
        else {
          piVar5 = piVar8;
        }
        if (-1 < *piVar5 << 0x1f) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc048bbb6);
          (*pcVar1)();
        }
        if (param_4 == piVar8) {
          if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
            iVar9 = *(int *)(param_1 + 0x14) + -1;
          }
          else {
            iVar9 = param_1;
          }
          piVar8 = (int *)(iVar9 + 0x10);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          uVar7 = (param_1 - _DAT_c08424f8 >> 5) * 0x1000;
          uVar11 = *(uint *)(param_2 + 0x24) & 0xfffffffd | uVar7;
          if ((uVar4 == 0x1f) && (*(int *)(param_2 + 0x28) << 0x1e < 0)) {
            uVar11 = *(uint *)(param_2 + 0x24) & 0xffffff7d | uVar7;
          }
          flush_dcache_page(param_1);
          (*DAT_c078d024)(iVar10 + uVar6 * 4,uVar11,0);
          if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
            iVar10 = *(int *)(param_1 + 0x14) + -1;
          }
          else {
            iVar10 = param_1;
          }
          if ((*(uint *)(iVar10 + 4) & 1) == 0) {
            page_add_file_rmap(param_1);
          }
          else {
            page_add_anon_rmap(param_1,param_2,param_3,0);
          }
          if (*(int *)(param_2 + 0x28) << 0x12 < 0) {
            mlock_vma_page(param_1);
          }
        }
      }
    }
  }
  return 1;
}
