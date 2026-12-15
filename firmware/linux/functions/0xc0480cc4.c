// 功能：mremap 搬移页表：在新旧地址范围间逐 pmd 调用 move_normal_pmd/move_ptes 移动 PTE，必要时分配新页表、处理 THP/空洞，维护 mmu_gather 并刷新 TLB，返回搬移字节数。
// 名称：move_page_tables
// 地址：0xc0480cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0480d4e) */

int move_page_tables(int param_1,uint param_2,int param_3,uint param_4,int param_5,char param_6)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  uVar5 = param_2 + param_5;
  flush_cache_range(param_1,param_2,uVar5);
  if (param_2 < uVar5) {
    uVar11 = param_2;
    do {
      _cond_resched();
      uVar8 = uVar11 >> 0x15;
      uVar4 = (uVar11 + 0x200000 & 0xffe00000) - uVar11;
      iVar6 = *(int *)(*(int *)(param_1 + 0x20) + 0x24);
      uVar7 = uVar5 - uVar11;
      if (uVar4 <= uVar5 - uVar11) {
        uVar7 = uVar4;
      }
      bVar1 = iVar6 + uVar8 * 8 == 0;
      bVar13 = *(int *)(iVar6 + uVar8 * 8) == 0;
      bVar2 = bVar13 || bVar1;
      if (bVar13 || bVar1) {
        uVar4 = uVar11 + uVar7;
      }
      else {
        puVar10 = (uint *)(iVar6 + (param_4 >> 0x15) * 8);
        if ((puVar10 == (uint *)0x0) ||
           ((*puVar10 == 0 &&
            (iVar9 = __pte_alloc(*(undefined4 *)(param_3 + 0x20),puVar10,param_4), iVar9 != 0))))
        break;
        uVar4 = (param_4 + 0x200000 & 0xffe00000) - param_4;
        if (0x3ffff < uVar4) {
          uVar4 = 0x40000;
        }
        if (uVar4 <= uVar7) {
          uVar7 = uVar4;
        }
        uVar4 = uVar7 + uVar11;
        if (param_6 != '\0') {
          if (*(int *)(param_1 + 0x50) != 0) {
            down_write(*(int *)(*(int *)(param_1 + 0x50) + 0x8c) + 0x14);
          }
          if (*(int **)(param_1 + 0x44) != (int *)0x0) {
            down_write(**(int **)(param_1 + 0x44) + 4);
          }
        }
        iVar9 = (*puVar10 & 0xfffff000) + 0x7f000000 + ((param_4 & 0x1fffff) >> 0xc) * 4;
        if (uVar11 < uVar4) {
          puVar10 = (uint *)((*(uint *)(iVar6 + uVar8 * 8) & 0xfffff000) + 0x7f000000 +
                            ((uVar11 & 0x1fffff) >> 0xc) * 4);
          uVar8 = uVar11;
          do {
            uVar12 = *puVar10;
            if (uVar12 != 0) {
              (*DAT_c078d024)(puVar10,0);
              uVar3 = 0;
              if ((uVar12 & 1) != 0) {
                bVar2 = true;
              }
              if (((param_4 - uVar11) + uVar8 < 0xbf000000) && ((~uVar12 & 0x103) == 0)) {
                __sync_icache_dcache(uVar12,0x103,0);
                uVar3 = 0x800;
              }
              (*DAT_c078d024)(iVar9,uVar12,uVar3);
            }
            uVar8 = uVar8 + 0x1000;
            iVar9 = iVar9 + 4;
            puVar10 = puVar10 + 1;
          } while (uVar8 < uVar4);
          if (bVar2) {
            v7wbi_flush_user_tlb_range(uVar11,uVar4,param_1);
          }
        }
        if (param_6 != '\0') {
          if (*(int **)(param_1 + 0x44) != (int *)0x0) {
            up_write(**(int **)(param_1 + 0x44) + 4);
          }
          if (*(int *)(param_1 + 0x50) != 0) {
            up_write(*(int *)(*(int *)(param_1 + 0x50) + 0x8c) + 0x14);
          }
        }
      }
      param_4 = param_4 + uVar7;
      uVar11 = uVar4;
    } while (uVar4 < uVar5);
    iVar6 = uVar11 - param_2;
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}
