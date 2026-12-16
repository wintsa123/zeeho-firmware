// 功能：cgroup 迁移目标准备：遍历源 css_set 列表，按 7 个控制器槽位与候选目标 css_set 逐项 memcmp 匹配，复用或分配 cgrp_cset_link 建立 src/dst 关联，失败时释放已分配链接并调用 cgroup_migrate_finish 清理。
// 名称：cgroup_migrate_prepare_dst
// 地址：0xc0457a14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0457ab2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cgroup_migrate_prepare_dst(int ******param_1)

{
  code *pcVar1;
  int *****pppppiVar2;
  int iVar3;
  int ****ppppiVar4;
  int iVar5;
  uint uVar6;
  int ******ppppppiVar7;
  int ******ppppppiVar8;
  int *****pppppiVar9;
  undefined4 *puVar10;
  int ******ppppppiVar11;
  int *****pppppiVar12;
  int *******pppppppiVar13;
  uint uVar14;
  int ******ppppppiVar15;
  int *****pppppiVar16;
  int ****ppppiVar17;
  int ******ppppppiVar18;
  undefined4 *puVar19;
  int ***pppiVar20;
  bool bVar21;
  undefined4 *puStack_70;
  int ******ppppppiStack_64;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  undefined4 *******apppppppuStack_4c [2];
  int *****pppppiStack_44;
  int *****pppppiStack_40;
  int *****pppppiStack_3c;
  int *****pppppiStack_38;
  int *****pppppiStack_34;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;

  pppppppiStack_54 = (int *******)&pppppppiStack_54;
  pppppppiStack_50 = (int *******)&pppppppiStack_54;
  ppppppiStack_64 = (int ******)*param_1;
  if (param_1 == ppppppiStack_64) {
LAB_c0457dc4:
    if (&pppppppiStack_54 != (int ********)pppppppiStack_54) {
      ppppppiVar8 = (int ******)param_1[1];
      pppppppiStack_54[1] = ppppppiVar8;
      *ppppppiVar8 = (int *****)pppppppiStack_54;
      *pppppppiStack_50 = param_1;
      param_1[1] = (int *****)pppppppiStack_50;
    }
    return 0;
  }
  puStack_70 = &DAT_c0817d14;
  ppppppiVar8 = (int ******)*ppppppiStack_64;
LAB_c0457a64:
  ppppppiVar18 = ppppppiStack_64 + -0x11;
  uVar6 = 0;
  pppppiVar16 = ppppppiStack_64[5];
  pppppiStack_44 = (int *****)0x0;
  pppppiStack_40 = (int *****)0x0;
  pppppiStack_3c = (int *****)0x0;
  pppppiStack_38 = (int *****)0x0;
  pppppiStack_34 = (int *****)0x0;
  pppppiStack_30 = (int *****)0x0;
  pppppiStack_2c = (int *****)0x0;
  disableIRQinterrupts();
  ppppiVar17 = pppppiVar16[0x2a];
  pppppiVar12 = (int *****)&pppppiStack_44;
  puVar19 = &DAT_c06d0dd8;
  pppiVar20 = ppppiVar17[1];
  puVar10 = puStack_70;
  if (-1 < (int)pppiVar20 << 0x1f) goto LAB_c0457aec;
  do {
    if (puVar10 == (undefined4 *)0x0) {
      pppppiVar2 = pppppiVar16;
    }
    else {
      uVar14 = puVar10[0x11];
      pppppiVar2 = pppppiVar16;
      do {
        pppppiVar9 = pppppiVar2;
        pppppiVar2 = (int *****)pppppiVar9[9];
        if (pppppiVar2 == (int *****)0x0) {
          pppppiVar2 = (int *****)0x0;
          if (-1 < ((int)(uint)*(ushort *)(pppppiVar9[0x2a] + 1) >> (uVar14 & 0xff)) << 0x1f)
          goto LAB_c0457ad4;
          break;
        }
      } while (((uint)*(ushort *)((int)pppppiVar2 + 0x86) & 1 << (uVar14 & 0xff)) == 0);
      pppppiVar2 = (int *****)pppppiVar9[uVar14 + 0x23];
    }
LAB_c0457ad4:
    *pppppiVar12 = (int ****)pppppiVar2;
    puVar10 = puVar19;
    while( true ) {
      uVar6 = uVar6 + 1;
      if (uVar6 == 7) {
        uVar6 = (int)pppppiStack_2c +
                (int)pppppiStack_30 +
                (int)pppppiStack_38 +
                (int)pppppiStack_40 + (int)pppppiStack_44 + (int)pppppiStack_3c +
                (int)pppppiStack_34;
        if ((*(int *)(&DAT_c0840eac + ((uVar6 ^ uVar6 >> 0x10) * 0x61c88647 >> 0x19) * 4) != 0) &&
           (ppppppiVar15 = (int ******)
                           (*(int *)(&DAT_c0840eac +
                                    ((uVar6 ^ uVar6 >> 0x10) * 0x61c88647 >> 0x19) * 4) + -4),
           ppppppiVar15 != (int ******)0x0)) {
          goto LAB_c0457b38;
        }
        enableIRQinterrupts();
        goto LAB_c0457c08;
      }
      pppppiVar12 = pppppiVar12 + 1;
      puVar19 = puVar10 + 1;
      puVar10 = (undefined4 *)*puVar10;
      if ((int)(((uint)pppiVar20 >> (uVar6 & 0xff)) << 0x1f) < 0) break;
LAB_c0457aec:
      *pppppiVar12 = (int ****)ppppppiStack_64[uVar6 - 7];
      puVar10 = puVar19;
    }
  } while( true );
LAB_c0457b7a:
  ppppppiVar11 = (int ******)*ppppppiVar11;
  ppppppiVar7 = (int ******)*ppppppiVar7;
  goto joined_r0xc0457b54;
LAB_c0457b38:
  do {
    iVar3 = memcmp(&pppppiStack_44,ppppppiVar15 + 10,0x1c);
    if (iVar3 == 0) {
      ppppppiVar11 = (int ******)ppppppiVar15[7];
      ppppppiVar7 = (int ******)ppppppiStack_64[-10];
joined_r0xc0457b54:
      if (ppppppiVar15 + 7 == ppppppiVar11) {
        if (ppppppiStack_64 + -10 == ppppppiVar7) {
          HintPreloadData(ppppppiVar15);
          do {
            ExclusiveAccess(ppppppiVar15);
            bVar21 = (bool)hasExclusiveAccess(ppppppiVar15);
          } while (!bVar21);
          *ppppppiVar15 = (int *****)((int)*ppppppiVar15 + 1);
          break;
        }
        goto LAB_c0457c04;
      }
      if (ppppppiStack_64 + -10 == ppppppiVar7) goto LAB_c0457c04;
      ppppiVar4 = (*(int ******)((int)ppppppiVar11 + 0xfffffff0))[0x2a];
      if (ppppiVar4 != (*(int ******)((int)ppppppiVar7 + 0xfffffff0))[0x2a]) goto LAB_c0457c04;
      pppppiVar12 = pppppiVar16;
      if (ppppiVar17 != ppppiVar4) {
        pppppiVar12 = *(int ******)((int)ppppppiVar7 + 0xfffffff0);
      }
      if (pppppiVar12 == *(int ******)((int)ppppppiVar11 + 0xfffffff0)) goto LAB_c0457b7a;
    }
    ppppppiVar15 = (int ******)ppppppiVar15[1];
  } while ((ppppppiVar15 != (int ******)0x0) &&
          (ppppppiVar15 = ppppppiVar15 + -1, ppppppiVar15 != (int ******)0x0));
  enableIRQinterrupts();
  if (ppppppiVar15 != (int ******)0x0) {
    pppppiVar12 = ppppppiStack_64[6];
joined_r0xc0457baa:
    if (((pppppiVar12 != (int *****)0x0) || (ppppppiVar15[0x17] != (int *****)0x0)) &&
       (DAT_c083473f == '\0')) {
      DAT_c083473f = '\x01';
      warn_slowpath_null("kernel/cgroup.c",0xaa7);
    }
    if (ppppppiVar18 == ppppppiVar15) {
      pppppiVar16 = ppppppiStack_64[1];
      pppppiVar12 = *ppppppiStack_64;
      ppppppiStack_64[4] = (int *****)0x0;
      ppppppiStack_64[5] = (int *****)0x0;
      pppppiVar12[1] = (int ****)pppppiVar16;
      *pppppiVar16 = (int ****)pppppiVar12;
      *ppppppiStack_64 = (int *****)ppppppiStack_64;
      ppppppiStack_64[1] = (int *****)ppppppiStack_64;
      put_css_set(ppppppiVar18);
      put_css_set(ppppppiVar18);
    }
    else {
      ppppppiStack_64[6] = (int *****)ppppppiVar15;
      pppppppiVar13 = (int *******)(ppppppiVar15 + 0x11);
      if (pppppppiVar13 == (int *******)ppppppiVar15[0x11]) {
        pppppppiStack_54[1] = (int ******)pppppppiVar13;
        ppppppiVar15[0x11] = (int *****)pppppppiStack_54;
        ppppppiVar15[0x12] = (int *****)&pppppppiStack_54;
        pppppppiStack_54 = pppppppiVar13;
      }
      else {
        put_css_set(ppppppiVar15);
      }
    }
    bVar21 = ppppppiVar8 == param_1;
    ppppppiStack_64 = ppppppiVar8;
    ppppppiVar8 = (int ******)*ppppppiVar8;
    if (bVar21) goto LAB_c0457dc4;
    goto LAB_c0457a64;
  }
LAB_c0457c08:
  ppppppiVar15 = (int ******)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (ppppppiVar15 != (int ******)0x0) {
    iVar3 = allocate_cgrp_cset_links(_DAT_c08410ac,apppppppuStack_4c);
    if (-1 < iVar3) {
      *ppppppiVar15 = (int *****)0x1;
      ppppppiVar15[7] = (int *****)(ppppppiVar15 + 7);
      ppppppiVar15[8] = (int *****)(ppppppiVar15 + 7);
      ppppppiVar15[3] = (int *****)(ppppppiVar15 + 3);
      ppppppiVar15[4] = (int *****)(ppppppiVar15 + 3);
      ppppppiVar15[5] = (int *****)(ppppppiVar15 + 5);
      ppppppiVar15[6] = (int *****)(ppppppiVar15 + 5);
      ppppppiVar15[0x11] = (int *****)(ppppppiVar15 + 0x11);
      ppppppiVar15[0x12] = (int *****)(ppppppiVar15 + 0x11);
      ppppppiVar15[0x13] = (int *****)(ppppppiVar15 + 0x13);
      ppppppiVar15[0x14] = (int *****)(ppppppiVar15 + 0x13);
      ppppppiVar15[0x26] = (int *****)(ppppppiVar15 + 0x26);
      ppppppiVar15[0x27] = (int *****)(ppppppiVar15 + 0x26);
      ppppppiVar15[1] = (int *****)0x0;
      ppppppiVar15[2] = (int *****)0x0;
      ppppppiVar15[10] = pppppiStack_44;
      ppppppiVar15[0xb] = pppppiStack_40;
      ppppppiVar15[0xc] = pppppiStack_3c;
      ppppppiVar15[0xd] = pppppiStack_38;
      ppppppiVar15[0xe] = pppppiStack_34;
      ppppppiVar15[0xf] = pppppiStack_30;
      ppppppiVar15[0x10] = pppppiStack_2c;
      disableIRQinterrupts();
      for (ppppppiVar11 = (int ******)ppppppiStack_64[-10]; ppppppiStack_64 + -10 != ppppppiVar11;
          ppppppiVar11 = (int ******)*ppppppiVar11) {
        if (ppppppiVar11[-4][0x2a] == pppppiVar16[0x2a]) {
          pppppiVar12 = pppppiVar16;
        }
        else {
          pppppiVar12 = ppppppiVar11[-4];
        }
        link_css_set(apppppppuStack_4c,ppppppiVar15,pppppiVar12);
      }
      if (apppppppuStack_4c != (undefined4 ********)apppppppuStack_4c[0]) {
LAB_c0457c04:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0457c04);
        (*pcVar1)();
      }
      ppppppiVar11 = ppppppiVar15 + 9;
      uVar6 = 0;
      DAT_c08175f0 = DAT_c08175f0 + 1;
      do {
        ppppppiVar11 = ppppppiVar11 + 1;
        uVar6 = uVar6 + (int)*ppppppiVar11;
      } while (ppppppiVar15 + 0x10 != ppppppiVar11);
      uVar6 = (uVar6 ^ uVar6 >> 0x10) * 0x61c88647 >> 0x19;
      iVar3 = uVar6 * 4;
      pppppiVar12 = *(int ******)(&DAT_c0840eac + iVar3);
      ppppppiVar15[1] = pppppiVar12;
      if (pppppiVar12 != (int *****)0x0) {
        pppppiVar12[1] = (int ****)(ppppppiVar15 + 1);
      }
      *(int *******)(&DAT_c0840eac + uVar6 * 4) = ppppppiVar15 + 1;
      iVar5 = 0;
      ppppppiVar15[2] = (int *****)(&DAT_c0840eac + iVar3);
      ppppppiVar11 = ppppppiVar15 + 0x18;
      ppppppiVar7 = ppppppiVar15 + 10;
      do {
        pppppiVar12 = *ppppppiVar7;
        ppppiVar17 = *pppppiVar12;
        pppppiVar16 = (int *****)ppppiVar17[iVar5 * 2 + 0x2e];
        ppppiVar17[iVar5 * 2 + 0x2e] = (int ***)ppppppiVar11;
        (ppppppiVar15 + 0x18)[iVar5 * 2] =
             (int *****)((int)ppppppiVar11 + (int)ppppiVar17 + (0x54 - (int)ppppppiVar15));
        ppppppiVar11[1] = pppppiVar16;
        *pppppiVar16 = (int ****)ppppppiVar11;
        if (-1 < (int)pppppiVar12[0xf] << 0x1f) {
          ppppiVar17 = pppppiVar12[3];
          if (((uint)ppppiVar17 & 3) == 0) {
            disableIRQinterrupts();
            *ppppiVar17 = (int ***)((int)*ppppiVar17 + 1);
          }
          else {
            pppppiVar12 = pppppiVar12 + 2;
            HintPreloadData(pppppiVar12);
            do {
              ExclusiveAccess(pppppiVar12);
              bVar21 = (bool)hasExclusiveAccess(pppppiVar12);
            } while (!bVar21);
            *pppppiVar12 = (int ****)((int)*pppppiVar12 + 1);
          }
        }
        iVar5 = iVar5 + 1;
        ppppppiVar11 = ppppppiVar11 + 2;
        ppppppiVar7 = ppppppiVar7 + 1;
      } while (iVar5 != 7);
      enableIRQinterrupts();
      pppppiVar12 = ppppppiStack_64[6];
      goto joined_r0xc0457baa;
    }
    kfree(ppppppiVar15);
  }
  cgroup_migrate_finish(&pppppppiStack_54);
  return 0xfffffff4;
}
