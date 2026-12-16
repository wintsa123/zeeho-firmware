// 功能：修改 VMA [start,end) 的页保护：遍历页表并对每个 PTE 调用 change_pte_range，按 newprot/cp_flags 更新权限与写通知，处理迁移项/大页，返回变更页数并刷新 TLB/cache。
// 名称：change_protection_range
// 地址：0xc0480660
// 组件：Linux
// 反编译器：Ghidra 12.2

int change_protection_range
              (int param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iStack_5c;
  int iStack_48;

  iVar4 = *(int *)(param_1 + 0x20);
  if (param_3 <= param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0480868);
    (*pcVar1)();
  }
  iVar6 = *(int *)(iVar4 + 0x24);
  flush_cache_range();
  *(undefined1 *)(iVar4 + 0x18c) = 1;
  iVar6 = iVar6 + ((param_2 >> 0x15) + 1) * 8;
  iStack_48 = 0;
  uVar9 = param_2;
  do {
    uVar8 = uVar9 + 0x200000 & 0xffe00000;
    uVar5 = *(uint *)(iVar6 + -8);
    if (uVar8 - 1 < param_3 - 1) {
      if (uVar5 != 0) {
        if (-1 < (int)(uVar5 << 0x1e)) goto LAB_c04806ee;
        goto LAB_c048082c;
      }
    }
    else {
      if (uVar5 == 0) break;
      uVar8 = param_3;
      if ((int)(uVar5 << 0x1e) < 0) {
LAB_c048082c:
        pmd_clear_bad(iVar6 + -8);
      }
      else {
LAB_c04806ee:
        if (param_6 == 0) {
          puVar7 = (uint *)((uVar5 & 0xfffff000) + 0x7f000000 + ((uVar9 & 0x1fffff) >> 0xc) * 4);
        }
        else {
          if (*(uint *)(iVar6 + -8) == 0) goto LAB_c048078a;
          puVar7 = (uint *)((*(uint *)(iVar6 + -8) & 0xfffff000) + 0x7f000000 +
                           ((uVar9 & 0x1fffff) >> 0xc) * 4);
        }
        if (puVar7 != (uint *)0x0) {
          iStack_5c = 0;
          do {
            while( true ) {
              uVar5 = uVar9;
              uVar9 = *puVar7;
              if ((uVar9 & 1) != 0) break;
              if ((uVar9 & 0x7c) != 0x7c) goto LAB_c0480738;
              uVar9 = uVar9 & 0xffffff80 | 0x78;
              uVar3 = 0;
LAB_c0480766:
              iStack_5c = iStack_5c + 1;
              (*DAT_c078d024)(puVar7,uVar9,uVar3);
              puVar7 = puVar7 + 1;
              uVar9 = uVar5 + 0x1000;
              if (uVar5 + 0x1000 == uVar8) goto LAB_c048077e;
            }
            if (param_6 == 0) {
              (*DAT_c078d024)(puVar7,0,0);
              uVar9 = uVar9 & 0xfffff47e | param_4 & 0xb81;
LAB_c04807c6:
              if ((param_5 != 0) && ((uVar9 & 0x40) != 0)) {
                uVar9 = uVar9 & 0xffffff7f;
              }
              if ((uVar5 < 0xbf000000) && ((~uVar9 & 0x103) == 0)) {
                __sync_icache_dcache(uVar9);
                uVar3 = 0x800;
              }
              else {
                uVar3 = 0;
              }
              goto LAB_c0480766;
            }
            if ((uVar9 & 0x80) == 0) {
              iVar2 = vm_normal_page(param_1,uVar5,uVar9);
              if (iVar2 != 0) {
                uVar9 = *puVar7;
                (*DAT_c078d024)(puVar7,0,0);
                uVar9 = uVar9 & 0xfffff47e | param_4 & 0xb01;
                goto LAB_c04807c6;
              }
            }
            else {
              iVar2 = vm_normal_page(param_1,uVar5,uVar9);
              if (iVar2 != 0) {
                uVar9 = *puVar7;
                (*DAT_c078d024)(puVar7,0);
                uVar9 = uVar9 & 0xfffff47e | param_4 & 0xb81;
                goto LAB_c04807c6;
              }
            }
LAB_c0480738:
            puVar7 = puVar7 + 1;
            uVar9 = uVar5 + 0x1000;
          } while (uVar5 + 0x1000 != uVar8);
LAB_c048077e:
          uVar8 = uVar5 + 0x1000;
          iStack_48 = iStack_48 + iStack_5c;
        }
      }
    }
LAB_c048078a:
    iVar6 = iVar6 + 8;
    uVar9 = uVar8;
  } while (param_3 != uVar8);
  if (iStack_48 != 0) {
    v7wbi_flush_user_tlb_range(param_2,param_3,param_1);
  }
  *(undefined1 *)(iVar4 + 0x18c) = 0;
  return iStack_48;
}
