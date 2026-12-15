// 功能：mpage 读页核心：页已 uptodate 直接返回；按 inode 块大小计算页内各块号并通过 get_block 回调查询磁盘映射，连续块合并进已分配的 bio（mpage_alloc/bio_add_page）或新 bio，提交 mpage_bio_submit；映射不连续或失败时回退 block_read_full_page 建立缓冲区读取
// 名称：do_mpage_readpage
// 地址：0xc04b7530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_mpage_readpage(int param_1,uint *param_2,uint *param_3,int *param_4,uint *param_5,
                     int *param_6,code *param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  byte in_Q;
  uint in_cpsr;
  uint *puStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  uint uStack_b4;
  uint uStack_a0;
  int iStack_88;
  int aiStack_70 [19];

  if ((int)(*param_2 << 0x14) < 0) goto LAB_c04b780c;
  uVar5 = param_2[2];
  iVar2 = *(int *)param_2[1];
  uStack_b4 = *(uint *)(iVar2 + 0x54);
  uVar7 = -uStack_b4 + 0xc;
  uVar13 = 0x1000 >> (uStack_b4 & 0xff);
  uVar16 = uVar5 << (-uStack_b4 - 0x14 & 0xff) | uVar5 >> (0x20 - uVar7 & 0xff);
  puVar15 = (uint *)(uVar5 << (uVar7 & 0xff));
  puVar3 = (uint *)((int)puVar15 + (int)param_3 * uVar13);
  uVar5 = uVar16 + CARRY4((uint)puVar15,(int)param_3 * uVar13);
  uVar9 = 1 << (uStack_b4 & 0xff);
  uVar7 = *(int *)(iVar2 + 0x30) - 1;
  iVar6 = *(int *)(iVar2 + 0x34) + -1 + (uint)(*(int *)(iVar2 + 0x30) != 0) +
          (uint)CARRY4(uVar7,uVar9);
  uVar11 = uStack_b4 - 0x20;
  bVar17 = -1 < (int)uVar11;
  if (bVar17) {
    uVar11 = iVar6 >> (uVar11 & 0xff);
  }
  puStack_c8 = (uint *)(uVar7 + uVar9 >> (uStack_b4 & 0xff) | iVar6 << (0x20 - uStack_b4 & 0xff));
  if (bVar17) {
    puStack_c8 = (uint *)((uint)puStack_c8 | uVar11);
  }
  uStack_c4 = iVar6 >> (uStack_b4 & 0xff);
  bVar17 = uStack_c4 <= uVar5;
  if (uVar5 == uStack_c4) {
    bVar17 = puStack_c8 <= puVar3;
  }
  if (!bVar17) {
    puStack_c8 = puVar3;
    uStack_c4 = uVar5;
  }
  uVar5 = (*param_5 & 0x3f) >> 5;
  uStack_a0 = uVar5;
  if ((int)(*param_5 << 0x1a) < 0) {
    puVar3 = (uint *)*param_6;
    bVar17 = uVar16 == 0;
    if (uVar16 == 0) {
      bVar17 = puVar15 <= puVar3;
    }
    if ((bVar17) ||
       (puVar8 = (uint *)((param_5[6] >> (uStack_b4 & 0xff)) + (int)puVar3),
       uVar16 != 0 || puVar8 <= puVar15)) {
      uStack_a0 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = (int)puVar8 - (int)puVar15;
      if (uVar5 == 0) {
LAB_c04b7920:
        disableIRQinterrupts();
        *param_5 = *param_5 & 0xffffffdf;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      else if (uVar13 == 0) {
        uVar5 = uVar13;
      }
      else {
        puVar8 = (uint *)(param_5[4] + ((int)puVar15 - (int)puVar3));
        uVar9 = 0;
        bVar17 = puVar8 < puVar15;
        uVar7 = (int)puVar8 - (int)puVar15;
        iVar6 = (param_5[5] + (uint)CARRY4(param_5[4],(int)puVar15 - (int)puVar3)) - uVar16;
        piVar12 = aiStack_70;
        do {
          iVar14 = uVar7 + (int)puVar15;
          uVar9 = uVar9 + 1;
          iVar4 = uVar16 + CARRY4(uVar7,(uint)puVar15);
          bVar18 = (uint *)0xfffffffe < puVar15;
          puVar15 = (uint *)((int)puVar15 + 1);
          uVar16 = uVar16 + bVar18;
          piVar12[2] = iVar14;
          piVar12[3] = (iVar6 - (uint)bVar17) + iVar4;
          if (uVar5 == uVar9) goto LAB_c04b7920;
          piVar12 = piVar12 + 2;
        } while (uVar13 != uVar9);
        uVar5 = uVar13;
      }
      uStack_a0 = param_5[8];
    }
  }
  param_5[2] = (uint)param_2;
  uVar7 = uVar13;
  if (uVar5 < uVar13) {
    bVar17 = true;
    do {
      *param_5 = 0;
      bVar18 = uStack_c4 <= uVar16;
      if (uVar16 == uStack_c4) {
        bVar18 = puStack_c8 <= puVar15;
      }
      if (bVar18) {
        param_5[6] = 0;
      }
      else {
        puStack_d0 = param_5;
        uStack_cc = 0;
        param_5[6] = (int)puStack_c8 - (int)puVar15 << (uStack_b4 & 0xff);
        iVar6 = (*param_7)(iVar2,param_7,puVar15,uVar16);
        if (iVar6 != 0) goto LAB_c04b780c;
        *param_6 = (int)puVar15;
      }
      if ((*param_5 & 0x20) == 0) {
        if (uVar13 == uVar7) {
          uVar7 = uVar5;
        }
        bVar17 = (uint *)0xfffffffe < puVar15;
        puVar15 = (uint *)((int)puVar15 + 1);
        uVar16 = uVar16 + bVar17;
        uVar5 = uVar5 + 1;
        bVar17 = false;
      }
      else {
        if ((int)(*param_5 << 0x1f) < 0) {
          if (-1 < (int)(*param_2 << 0x14)) {
            if ((*(uint *)(*(int *)param_2[1] + 0x54) == 0xc) && ((int)(*param_5 << 0x1f) < 0))
            goto LAB_c04b77f8;
            create_empty_buffers(param_2,1 << (*(uint *)(*(int *)param_2[1] + 0x54) & 0xff),0);
          }
          if ((~(*param_2 >> 0xb) & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04b7b30);
            (*pcVar1)();
          }
          uVar16 = 0;
          puVar15 = (uint *)param_2[7];
          goto LAB_c04b7a5e;
        }
        if (uVar13 != uVar7) goto LAB_c04b780c;
        if (uVar5 == 0) {
          uVar9 = param_5[6] >> (uStack_b4 & 0xff);
          if (uVar9 == 0) goto LAB_c04b7714;
          puVar3 = (uint *)param_5[4];
          uVar11 = param_5[5];
LAB_c04b76b8:
          uStack_c0 = (int)puVar15 + 1;
          iStack_bc = uVar16 + ((uint *)0xfffffffe < puVar15);
          puVar8 = (uint *)(uStack_c0 + (uVar9 - 1));
          uVar10 = iStack_bc + (uint)CARRY4(uStack_c0,uVar9 - 1);
          bVar18 = puVar3 < puVar15;
          uVar9 = (int)puVar3 - (int)puVar15;
          iVar6 = uVar11 - uVar16;
          piVar12 = aiStack_70 + uVar5 * 2;
          do {
            iVar14 = uVar9 + (int)puVar15;
            uVar5 = uVar5 + 1;
            iVar4 = uVar16 + CARRY4(uVar9,(uint)puVar15);
            bVar19 = (uint *)0xfffffffe < puVar15;
            puVar15 = (uint *)((int)puVar15 + 1);
            uVar16 = uVar16 + bVar19;
            piVar12[2] = iVar14;
            piVar12[3] = (iVar6 - (uint)bVar18) + iVar4;
            if (uVar10 == uVar16 && puVar8 == puVar15) {
              puVar15 = puVar8;
              uVar16 = uVar10;
              goto LAB_c04b7714;
            }
            piVar12 = piVar12 + 2;
          } while (uVar5 != uVar7);
        }
        else {
          puVar3 = (uint *)param_5[4];
          uVar11 = param_5[5];
          if (aiStack_70[uVar5 * 2 + 1] != (uVar11 - 1) + (uint)(puVar3 != (uint *)0x0) ||
              aiStack_70[uVar5 * 2] != (int)puVar3 + -1) goto LAB_c04b780c;
          uVar9 = param_5[6] >> (uStack_b4 & 0xff);
          if (uVar9 == 0) {
LAB_c04b7714:
            disableIRQinterrupts();
            *param_5 = *param_5 & 0xffffffdf;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            in_cpsr = in_cpsr & 0xffffff00;
          }
          else if (uVar5 != uVar13) goto LAB_c04b76b8;
        }
        uStack_a0 = param_5[8];
      }
    } while (uVar5 < uVar13);
    if (uVar13 == uVar7) {
      if (!bVar17) goto LAB_c04b7960;
      goto LAB_c04b7ab8;
    }
    uVar16 = uVar7 << (uStack_b4 & 0xff);
    iVar2 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
    if (uVar16 < 0x1000) {
      __memzero(((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar16,0x1000 - uVar16);
    }
    iVar2 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(param_2);
    if (uVar7 == 0) {
      disableIRQinterrupts();
      *param_2 = *param_2 | 8;
      unlock_page(param_2,extraout_r1,(uint)(in_Q | 0xc) << 0x1b);
      return param_1;
    }
  }
  else {
LAB_c04b7ab8:
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar3 = param_2;
    }
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 0x10000;
    bVar17 = true;
  }
  if (uVar13 != 1) {
    bVar17 = false;
  }
  if (bVar17) {
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar3 = param_2;
    }
    if (((-1 < (int)(*puVar3 << 0x1c)) &&
        (-1 < *(int *)(*(int *)(*(int *)param_2[1] + 0x1c) + 0x280))) &&
       (iVar2 = __cleancache_get_page(param_2), iVar2 == 0)) {
LAB_c04b77f8:
      disableIRQinterrupts();
      *param_2 = *param_2 | 8;
LAB_c04b780c:
      if (param_1 == 0) {
LAB_c04b78a8:
        iVar2 = 0;
      }
      else {
        iVar2 = mpage_bio_submit(0,0,param_1);
      }
      if ((int)(param_2[5] << 0x1f) < 0) {
        puVar15 = (uint *)(param_2[5] - 1);
      }
      else {
        puVar15 = param_2;
      }
      if ((int)(*puVar15 << 0x1c) < 0) {
        unlock_page(param_2);
        return iVar2;
      }
      block_read_full_page(param_2,param_7);
      return iVar2;
    }
  }
LAB_c04b7960:
  iStack_88 = param_1;
  if ((param_1 != 0) &&
     (param_4[1] != aiStack_70[3] + -1 + (uint)(aiStack_70[2] != 0) ||
      *param_4 != aiStack_70[2] - 1U)) {
    iStack_88 = mpage_bio_submit(0,0,param_1);
  }
  if (0xff < (int)param_3) {
    param_3 = (uint *)&DAT_00000100;
  }
  iVar2 = uVar7 << (uStack_b4 & 0xff);
  uVar16 = uStack_b4 - 9;
  puStack_c8 = param_3;
  do {
    iVar6 = aiStack_70[2];
    if (iStack_88 == 0) {
      if (uVar13 == uVar7) {
        uStack_c0 = aiStack_70[3] << (uVar16 & 0xff) | aiStack_70[2] << (uStack_b4 - 0x29 & 0xff) |
                    (uint)aiStack_70[2] >> (0x20 - uVar16 & 0xff);
        puStack_d0 = param_2;
        iVar4 = bdev_read_page(uStack_a0);
        uVar5 = uStack_c0;
        if (iVar4 == 0) {
          return 0;
        }
      }
      else {
        uVar5 = aiStack_70[3] << (uVar16 & 0xff) | aiStack_70[2] << (uStack_b4 - 0x29 & 0xff) |
                (uint)aiStack_70[2] >> (0x20 - uVar16 & 0xff);
      }
      uStack_cc = param_8;
      puStack_d0 = puStack_c8;
      iStack_88 = mpage_alloc(uStack_a0,puStack_c8,iVar6 << (uVar16 & 0xff),uVar5);
      if (iStack_88 == 0) goto LAB_c04b78a8;
    }
    iVar6 = bio_add_page(iStack_88,param_2,iVar2,0);
    if (iVar2 <= iVar6) {
      uVar16 = (*param_5 & 0x7ff) >> 10;
      if ((int)puVar15 - *param_6 != param_5[6] >> (uStack_b4 & 0xff)) {
        uVar16 = 0;
      }
      if ((uVar16 == 0) && (uVar13 == uVar7)) {
        iVar2 = aiStack_70[uVar13 * 2 + 1];
        *param_4 = aiStack_70[uVar13 * 2];
        param_4[1] = iVar2;
        return iStack_88;
      }
      iVar2 = mpage_bio_submit(0,0,iStack_88);
      return iVar2;
    }
    iStack_88 = mpage_bio_submit(0,0,iStack_88);
  } while( true );
  while( true ) {
    puVar15 = (uint *)puVar15[1];
    uVar16 = uVar16 + 1;
    if ((uint *)param_2[7] == puVar15) break;
LAB_c04b7a5e:
    if (uVar5 == uVar16) {
      *puVar15 = *param_5;
      puVar15[8] = param_5[8];
      uVar16 = param_5[5];
      puVar15[4] = param_5[4];
      puVar15[5] = uVar16;
      break;
    }
  }
  goto LAB_c04b780c;
}
