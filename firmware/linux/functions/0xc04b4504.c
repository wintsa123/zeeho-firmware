// 功能：块设备直接 IO 主流程：校验请求并与文件系统块对齐/结束回调配合，写操作前写回并等待缓存，按 iov_iter 的页构造 DIO bio（bio_alloc_bioset/bio_add_page）提交块设备，管理同步等待与异步完成计数，最终经 dio_complete 返回字节数或错误（异步返回 -EIOCBQUEUED=0xfffffdef）
// 名称：__blockdev_direct_IO
// 地址：0xc04b4504
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __blockdev_direct_IO
              (int *param_1,uint param_2,int param_3,uint *param_4,code *param_5,uint param_6,
              code *param_7,uint param_8)

{
  byte bVar1;
  code *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  bool bVar25;
  bool bVar26;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar27;
  ulonglong uVar28;
  uint *puStack_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  int iStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  int iStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint *puStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined1 auStack_110 [24];
  uint auStack_f8 [4];
  uint uStack_e8;
  int iStack_e4;
  uint uStack_e0;
  uint uStack_d8;
  uint uStack_d0;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  code *pcStack_84;
  code *pcStack_80;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;

  HintPreloadData(*(int *)(param_3 + 0x48) + 0x38);
  HintPreloadData(*(int *)(param_3 + 0x4c));
  HintPreloadData(*(int *)(param_3 + 0x4c) + 0x40);
  uVar19 = param_1[2];
  uVar20 = param_1[3];
  uStack_138 = param_4[2];
  uVar17 = *(uint *)(param_2 + 0x54);
  uStack_170 = uVar19;
  uStack_16c = uVar20;
  mmioset(&uStack_b8,0,0x90);
  uStack_160 = uVar19 + uStack_138;
  uStack_15c = uVar20 + CARRY4(uVar19,uStack_138);
  mmioset(auStack_f8,0,0x40);
  uVar20 = iov_iter_alignment(param_4);
  if (((1 << (uVar17 & 0xff)) - 1U & (uVar20 | uVar19)) == 0) {
    uVar16 = uVar17;
  }
  else {
    if (param_3 == 0) {
      return -0x16;
    }
    iVar10 = *(int *)(*(int *)(param_3 + 0x48) + 0x20c);
    if ((iVar10 == 0) || (uVar11 = *(uint *)(iVar10 + 0x314), uVar11 == 0)) {
      uVar16 = 9;
    }
    else {
      uVar16 = 8;
      do {
        uVar11 = uVar11 >> 1;
        uVar16 = uVar16 + 1;
      } while (0x100 < uVar11);
    }
    if (((1 << (uVar16 & 0xff)) - 1U & (uVar20 | uVar19)) != 0) {
      return -0x16;
    }
  }
  if (((*param_4 & 1) == 0) && (param_4[2] == 0)) {
    return 0;
  }
  puVar3 = (uint *)kmem_cache_alloc(DAT_c0800a00,0x24000c0);
  if (puVar3 == (uint *)0x0) {
    return -0xc;
  }
  __memzero(puVar3,0x4c);
  *puVar3 = param_8;
  uVar20 = *param_4;
  if ((param_8 & 1) == 0) {
LAB_c04b45e4:
    uVar20 = uVar20 & 1;
    uVar19 = *(uint *)(param_2 + 0x30);
    uVar11 = *(uint *)(param_2 + 0x34);
    uVar8 = uVar20 ^ 1;
    puVar3[6] = uVar19;
    puVar3[7] = uVar11;
    if ((int)((uStack_16c - uVar11) - (uint)(uStack_170 < uVar19)) < 0 !=
        (SBORROW4(uStack_16c,uVar11) != SBORROW4(uStack_16c - uVar11,(uint)(uStack_170 < uVar19))))
    {
      uVar8 = 0;
    }
    if (uVar8 != 0) {
      if ((int)(*puVar3 << 0x1f) < 0) {
        up_write(param_2 + 100);
      }
      kmem_cache_free(DAT_c0800a00,puVar3);
      return 0;
    }
  }
  else {
    uVar20 = uVar20 & 1;
    if (uVar20 == 0) {
      uStack_158 = param_2 + 100;
      uVar14 = *(undefined4 *)(*param_1 + 0x8c);
      down_write(uStack_158);
      puStack_180 = (uint *)(uStack_160 - 1);
      uStack_17c = (uStack_15c - 1) + (uint)(uStack_160 != 0);
      iVar10 = filemap_write_and_wait_range(uVar14,uStack_17c,uStack_170,uStack_16c);
      if (iVar10 != 0) {
        up_write(uStack_158);
        kmem_cache_free(DAT_c0800a00,puVar3);
        return iVar10;
      }
      uVar20 = *param_4;
      goto LAB_c04b45e4;
    }
    uVar19 = *(uint *)(param_2 + 0x30);
    uVar11 = *(uint *)(param_2 + 0x34);
    puVar3[6] = uVar19;
    puVar3[7] = uVar11;
  }
  uVar8 = 0;
  if (param_1[4] != 0) {
    uVar8 = *puVar3;
    if (((uint)((int)((uVar11 - uStack_15c) - (uint)(uVar19 < uStack_160)) < 0 !=
               (SBORROW4(uVar11,uStack_15c) !=
               SBORROW4(uVar11 - uStack_15c,(uint)(uVar19 < uStack_160)))) & (uVar8 ^ 4) >> 2 &
        uVar20) != 0) {
      puVar3[0xb] = 0;
      puVar3[5] = param_2;
      puVar3[1] = 1;
      puVar3[2] = 8;
      goto LAB_c04b4648;
    }
    uVar8 = 1;
  }
  puVar3[0xb] = uVar8;
  puVar3[5] = param_2;
  if (uVar20 == 0) {
    uVar8 = *puVar3;
    puVar3[1] = 0;
  }
  else {
    puVar3[1] = 1;
    puVar3[2] = 8;
    if ((puVar3[0xb] != 0) &&
       ((((*(int *)(*param_1 + 0x1c) << 0x13 < 0 ||
          (iVar10 = **(int **)(*param_1 + 0x8c),
          *(int *)(*(int *)(iVar10 + 0x1c) + 0x34) << 0x1b < 0)) ||
         (*(int *)(iVar10 + 0xc) << 0x1f < 0)) &&
        (iVar10 = dio_set_defer_completion(puVar3), iVar10 != 0)))) {
      kmem_cache_free(DAT_c0800a00,puVar3);
      return iVar10;
    }
    uVar8 = *puVar3;
  }
LAB_c04b4648:
  if (-1 < (int)(uVar8 << 0x1c)) {
    piVar12 = (int *)(param_2 + 0xb4);
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      bVar25 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar25);
    *piVar12 = *piVar12 + 1;
  }
  uVar20 = uVar16 - 0x20;
  bVar25 = -1 < (int)uVar20;
  uStack_b0 = uVar17 - uVar16;
  puVar3[0x11] = (uint)param_1;
  uStack_a0 = uStack_170 >> (uVar16 & 0xff) | uStack_16c << (0x20 - uVar16 & 0xff);
  if (bVar25) {
    uVar20 = (int)uStack_16c >> (uVar20 & 0xff);
  }
  uVar17 = param_4[2];
  if (bVar25) {
    uStack_a0 = uStack_a0 | uVar20;
  }
  iVar10 = uStack_16c + CARRY4(uStack_170,uVar17);
  uVar20 = uVar16 - 0x20;
  bVar25 = -1 < (int)uVar20;
  pcStack_84 = param_5;
  if (bVar25) {
    uVar20 = iVar10 >> (uVar20 & 0xff);
  }
  *(bool *)((int)puVar3 + 0x31) = *param_4 == 0;
  puVar3[8] = param_6;
  pcStack_80 = param_7;
  uStack_9c = (int)uStack_16c >> (uVar16 & 0xff);
  uStack_8c = iVar10 >> (uVar16 & 0xff);
  uStack_90 = uStack_170 + uVar17 >> (uVar16 & 0xff) | iVar10 << (0x20 - uVar16 & 0xff);
  if (bVar25) {
    uStack_90 = uStack_90 | uVar20;
  }
  uStack_70 = 0xffffffff;
  uStack_6c = 0xffffffff;
  uStack_68 = 0xffffffff;
  uStack_64 = 0xffffffff;
  puVar3[0xe] = 1;
  if (uStack_b0 != 0) {
    iStack_a8 = 2;
  }
  uStack_b4 = uVar16;
  puStack_40 = param_4;
  iVar10 = iov_iter_npages(param_4,0x7fffffff);
  iStack_a8 = iStack_a8 + iVar10;
  blk_start_plug(auStack_110);
  uStack_12c = uStack_b4;
  iStack_150 = 1 << (uStack_b4 & 0xff);
  uStack_134 = iStack_150 - 1;
  iStack_130 = (iStack_150 >> 0x1f) + -1 + (uint)(iStack_150 != 0);
  uStack_140 = -iStack_150;
  uStack_13c = -(iStack_150 >> 0x1f) - (uint)(iStack_150 != 0);
  uStack_128 = (uint)&puStack_180 & 0xffffe000;
  puStack_124 = param_4;
  while( true ) {
    uVar28 = CONCAT44(uStack_9c,uStack_170);
    bVar25 = uStack_8c <= uStack_9c;
    if (uStack_9c == uStack_8c) {
      bVar25 = uStack_90 <= uStack_a0;
    }
    if (bVar25) {
      puVar18 = puStack_124;
      goto LAB_c04b59c2;
    }
    if (uStack_38 == uStack_3c) {
      puStack_180 = &uStack_34;
      uVar28 = iov_iter_get_pages(puStack_40,puVar3 + 0x13,0x7fffffff,0x40);
      uVar20 = _DAT_c083622c;
      uVar17 = (uint)uVar28;
      if ((int)uVar17 < 0) {
        if ((uStack_98 != 0) && (puVar3[1] == 1)) {
          if (puVar3[10] == 0) {
            puVar3[10] = uVar17;
          }
          if (*(int *)(uVar20 + 0x14) << 0x1f < 0) {
            uVar17 = *(int *)(uVar20 + 0x14) - 1;
          }
          else {
            uVar17 = uVar20;
          }
          piVar12 = (int *)(uVar17 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            uVar28 = CONCAT44(*piVar12 + 1,uVar20);
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = *piVar12 + 1;
          uStack_38 = 1;
          uStack_3c = 0;
          puVar3[0x13] = uVar20;
          uStack_34 = 0;
          uStack_30 = 0x1000;
        }
      }
      else {
        iov_iter_advance(puStack_40,uVar17);
        uStack_3c = 0;
        uStack_38 = uStack_34 + uVar17 + 0xfff >> 0xc;
        uStack_30 = ((uStack_34 + uVar17) - 1 & 0xfff) + 1;
        if (uStack_38 == 0) goto LAB_c04b4aee;
        uVar28 = CONCAT44(extraout_r1_01,puVar3[0x13]);
      }
    }
    else {
      uVar28 = CONCAT44(uStack_9c,puVar3[uStack_3c + 0x13]);
    }
    uVar17 = uStack_128;
    uVar20 = uStack_12c;
    uStack_170 = (uint)uVar28;
    if (0xfffff000 < uStack_170) break;
    uVar16 = uStack_34;
    if (uStack_3c != 0) {
      uVar16 = 0;
    }
    bVar25 = uStack_3c == uStack_38 - 1;
    uStack_3c = uStack_3c + 1;
    if (bVar25) {
      uStack_158 = uStack_30;
    }
    else {
      uStack_158 = 0x1000;
    }
    do {
      if (uStack_158 <= uVar16) break;
      if (uStack_98 == 0) {
        uVar19 = puVar3[10];
        if (uVar19 == 0) {
          bVar25 = uStack_8c <= uStack_9c;
          if (uStack_9c == uStack_8c) {
            bVar25 = uStack_90 <= uStack_a0;
          }
          if (bVar25) goto LAB_c04b4aee;
          uVar11 = (uStack_8c - 1) + (uint)(uStack_90 != 0);
          uStack_148 = uStack_a0 >> (uStack_b0 & 0xff) | uStack_9c << (0x20 - uStack_b0 & 0xff) |
                       uStack_9c >> (uStack_b0 - 0x20 & 0xff);
          uStack_144 = uStack_9c >> (uStack_b0 & 0xff);
          uVar8 = uStack_b4 + uStack_b0;
          uStack_e0 = ((uStack_90 - 1 >> (uStack_b0 & 0xff) | uVar11 << (0x20 - uStack_b0 & 0xff) |
                       uVar11 >> (uStack_b0 - 0x20 & 0xff)) - uStack_148) + 1 << (uVar8 & 0xff);
          uStack_17c = (uint)(puVar3[1] == 1);
          uVar11 = puVar3[5];
          if ((int)(*puVar3 << 0x1e) < 0) {
            iVar10 = *(int *)(uVar11 + 0x30);
            if (iVar10 != 0 || *(int *)(uVar11 + 0x34) != 0) {
              iVar9 = *(int *)(uVar11 + 0x34) + -1 + (uint)(iVar10 != 0);
              uVar15 = uVar8 - 0x20;
              bVar25 = -1 < (int)uVar15;
              if (bVar25) {
                uVar15 = iVar9 >> (uVar15 & 0xff);
              }
              uStack_120 = iVar10 - 1U >> (uVar8 & 0xff) | iVar9 << (0x20 - uVar8 & 0xff);
              uStack_11c = iVar9 >> (uVar8 & 0xff);
              if (bVar25) {
                uStack_120 = uStack_120 | uVar15;
              }
              bVar25 = uStack_144 <= uStack_11c;
              if (uStack_11c == uStack_144) {
                bVar25 = uStack_148 <= uStack_120;
              }
              if (bVar25) {
                uStack_17c = 0;
              }
            }
          }
          puStack_180 = auStack_f8;
          auStack_f8[0] = uVar19;
          uVar19 = (*pcStack_84)(uVar11,pcStack_84,uStack_148,uStack_144);
          puVar3[9] = uStack_d0;
          if ((uVar19 == 0) &&
             ((-1 < (int)(auStack_f8[0] << 0xf) ||
              (uVar19 = dio_set_defer_completion(puVar3), uVar19 == 0)))) {
            if (-1 < (int)(auStack_f8[0] << 0x1a)) goto LAB_c04b47cc;
            uStack_64 = iStack_e4 << (uStack_b0 & 0xff) | uStack_e8 << (uStack_b0 - 0x20 & 0xff) |
                        uStack_e8 >> (0x20 - uStack_b0 & 0xff);
            uStack_68 = uStack_e8 << (uStack_b0 & 0xff);
            uStack_98 = uStack_e0 >> (uStack_b4 & 0xff);
            if ((int)(auStack_f8[0] << 0x19) < 0) {
              uVar19 = *(uint *)(puVar3[5] + 0x54);
              uVar11 = uStack_e0 >> (uVar19 & 0xff);
              if (uVar11 != 0) {
                uVar8 = 0;
                iVar10 = 0;
                do {
                  unmap_underlying_metadata
                            (uStack_d8,uVar19,uVar8 + uStack_e8,
                             iVar10 + iStack_e4 + (uint)CARRY4(uVar8,uStack_e8));
                  bVar25 = 0xfffffffe < uVar8;
                  uVar8 = uVar8 + 1;
                  iVar10 = iVar10 + (uint)bVar25;
                  uVar19 = extraout_r1_00;
                } while (uVar8 < uVar11);
              }
            }
            if (uStack_b0 == 0) {
              if ((int)(auStack_f8[0] << 0x1a) < 0) goto LAB_c04b47e2;
            }
            else {
              uVar19 = (1 << (uStack_b0 & 0xff)) - 1U & uStack_a0;
              if (-1 < (int)(auStack_f8[0] << 0x19)) {
                bVar25 = CARRY4(uStack_68,uVar19);
                uStack_68 = uStack_68 + uVar19;
                uStack_64 = uStack_64 + bVar25;
              }
              uStack_98 = uStack_98 - uVar19;
              if ((int)(auStack_f8[0] << 0x1a) < 0) goto LAB_c04b5392;
            }
            goto LAB_c04b4f44;
          }
        }
LAB_c04b508e:
        puVar18 = puStack_124;
        if (*(int *)(uStack_170 + 0x14) << 0x1f < 0) {
          uStack_170 = *(int *)(uStack_170 + 0x14) - 1;
        }
        piVar12 = (int *)(uStack_170 + 0x10);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          iVar10 = *piVar12;
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = iVar10 + -1;
        uVar28 = (ulonglong)uStack_170;
        if (iVar10 + -1 == 0) {
          __put_page(uStack_170);
          uVar28 = CONCAT44(extraout_r1_02,uStack_170);
        }
        goto LAB_c04b50c8;
      }
LAB_c04b47cc:
      if (-1 < (int)(auStack_f8[0] << 0x1a)) {
LAB_c04b4f44:
        puVar18 = puStack_124;
        if (puVar3[1] == 1) {
          if (*(int *)(uStack_170 + 0x14) << 0x1f < 0) {
            uStack_170 = *(int *)(uStack_170 + 0x14) - 1;
          }
          piVar12 = (int *)(uStack_170 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar10 = *piVar12;
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = iVar10 + -1;
          uVar28 = (ulonglong)uStack_170;
          uVar19 = 0xfffffff1;
          if (iVar10 + -1 == 0) {
            __put_page(uStack_170);
            uVar28 = CONCAT44(extraout_r1_04,uStack_170);
            uVar19 = 0xfffffff1;
          }
          goto LAB_c04b50c8;
        }
        uVar11 = *(uint *)(puVar3[5] + 0x30);
        uVar19 = uVar20 - 0x20;
        bVar25 = -1 < (int)uVar19;
        uStack_174 = iStack_130 + *(int *)(puVar3[5] + 0x34) + (uint)CARRY4(uStack_134,uVar11) &
                     uStack_13c;
        if (bVar25) {
          uVar19 = (int)uStack_174 >> (uVar19 & 0xff);
        }
        uStack_178 = (uStack_134 + uVar11 & uStack_140) >> (uVar20 & 0xff) |
                     uStack_174 << (0x20 - uVar20 & 0xff);
        uStack_174 = (int)uStack_174 >> (uVar20 & 0xff);
        if (bVar25) {
          uStack_178 = uStack_178 | uVar19;
        }
        bVar25 = uStack_174 <= uStack_9c;
        if (uStack_9c == uStack_174) {
          bVar25 = uStack_178 <= uStack_a0;
        }
        if (bVar25) {
          if (*(int *)(uStack_170 + 0x14) << 0x1f < 0) {
            uStack_170 = *(int *)(uStack_170 + 0x14) - 1;
          }
          piVar12 = (int *)(uStack_170 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar10 = *piVar12;
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = iVar10 + -1;
          uVar28 = (ulonglong)uStack_170;
          if (iVar10 + -1 != 0) goto LAB_c04b59c2;
          __put_page(uStack_170);
          uVar28 = CONCAT44(extraout_r1_05,uStack_170);
          uVar19 = 0;
          goto LAB_c04b59c6;
        }
        uVar19 = iStack_150 + uVar16;
        *(int *)(*(int *)(uVar17 + 0xc) + 0x468) = *(int *)(*(int *)(uVar17 + 0xc) + 0x468) + 1;
        if (uVar19 < 0x1001) {
          if (uVar16 < uVar19) {
            __memzero(((int)(uStack_170 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 + uVar16,
                      iStack_150);
          }
          *(int *)(*(int *)(uVar17 + 0xc) + 0x468) = *(int *)(*(int *)(uVar17 + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uVar17 + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          flush_dcache_page(uStack_170);
          bVar25 = 0xfffffffe < uStack_a0;
          uStack_a0 = uStack_a0 + 1;
          uStack_9c = uStack_9c + bVar25;
          puVar3[0x12] = puVar3[0x12] + iStack_150;
          goto LAB_c04b5036;
        }
        goto LAB_c04b4aee;
      }
      if (uStack_b0 != 0) {
LAB_c04b5392:
        uVar11 = uStack_b8;
        uVar19 = _DAT_c083622c;
        if (((iStack_ac == 0) && (iStack_ac = 1, (int)(auStack_f8[0] << 0x19) < 0)) &&
           (uStack_14c = (1 << (uStack_b0 & 0xff)) - 1U & uStack_a0, uStack_14c != 0)) {
          uStack_160 = uStack_14c << (uStack_b4 & 0xff);
          uStack_168 = uStack_68;
          uStack_164 = uStack_64;
          if (puVar3[1] == 1) {
            iVar10 = *(int *)(uVar17 + 0xc);
            uVar8 = *(uint *)(iVar10 + 0x3e0);
            *(uint *)(iVar10 + 0x3e0) = uVar8 + uStack_160;
            *(uint *)(iVar10 + 0x3e4) = *(int *)(iVar10 + 0x3e4) + (uint)CARRY4(uVar8,uStack_160);
          }
          if (((uVar19 == uStack_60) && (uStack_58 + uStack_5c == 0)) &&
             (uVar8 = uStack_58 >> (uStack_b4 & 0xff),
             uStack_64 == uStack_4c + CARRY4(uStack_50,uVar8) && uStack_68 == uStack_50 + uVar8)) {
            uStack_58 = uStack_160 + uStack_58;
            uVar19 = in_cpsr;
            if (uStack_88 != 0) goto LAB_c04b69ce;
          }
          else {
            if (uStack_60 != 0) {
              uVar8 = in_cpsr;
              if (uStack_b8 == 0) {
LAB_c04b5488:
                uVar15 = uStack_4c;
                uVar11 = uStack_50;
                iVar10 = iStack_94 + 1;
                bVar25 = iStack_94 < 0x40;
                in_cpsr = uVar8;
                iStack_94 = iVar10;
                if (bVar25) {
LAB_c04b54cc:
                  uVar8 = uStack_b4 - 9;
                  uVar13 = uStack_b4 - 0x29;
                  uVar7 = 0x29 - uStack_b4;
                  iVar10 = iStack_a8;
                  if (0xff < iStack_a8) {
                    iVar10 = 0x100;
                  }
                  if (0 < iStack_a8) {
                    uStack_118 = uStack_d8;
                    uVar4 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                    *(uint *)(uVar4 + 0x18) = uVar11 << (uVar8 & 0xff);
                    *(uint *)(uVar4 + 0x1c) =
                         uVar15 << (uVar8 & 0xff) | uVar11 << (uVar13 & 0xff) |
                         uVar11 >> (uVar7 & 0xff);
                    *(uint *)(uVar4 + 4) = uStack_118;
                    if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                      DAT_c083478e = '\x01';
                      warn_slowpath_null("fs/direct-io.c",0x17f);
                    }
                    if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                      DAT_c083478f = '\x01';
                      warn_slowpath_null("fs/direct-io.c",0x17f);
                    }
                    uVar14 = 0xc04b440d;
                    uVar11 = *(uint *)(uVar4 + 0xc) & 0x1fffffff;
                    *(uint *)(uVar4 + 0xc) = uVar11;
                    uVar11 = uVar11 | puVar3[1] << 0x1d;
                    *(uint *)(uVar4 + 0xc) = uVar11;
                    *(uint *)(uVar4 + 0xc) = puVar3[2] | uVar11;
                    uStack_88 = 0;
                    if (puVar3[0xb] == 0) {
                      uVar14 = 0xc04b41e1;
                    }
                    *(undefined4 *)(uVar4 + 0x40) = uVar14;
                    uStack_78 = uStack_48;
                    uStack_74 = uStack_44;
                    uStack_b8 = uVar4;
                    goto LAB_c04b557c;
                  }
                  goto LAB_c04b4aee;
                }
                if (puVar3[0xf] == 0) {
                  iStack_94 = 0;
                  goto LAB_c04b54cc;
                }
                iVar10 = 0;
                do {
                  disableIRQinterrupts();
                  puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                  in_cpsr = uVar8 & 0xffffff00;
                  in_Q = (uVar8 >> 0x1b & 1) != 0;
                  iVar9 = dio_bio_complete(puVar3);
                  if (iVar10 == 0) {
                    iVar10 = iVar9;
                  }
                  uVar8 = in_cpsr;
                } while (puVar3[0xf] != 0);
                iStack_94 = 0;
                if (iVar10 == 0) goto LAB_c04b54cc;
              }
              else {
                if ((uStack_6c != uStack_4c || uStack_70 != uStack_50) ||
                    (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
                    uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
                  *(uint **)(uStack_b8 + 0x44) = puVar3;
                  bVar1 = in_Q | 4;
                  disableIRQinterrupts();
                  puVar3[0xe] = puVar3[0xe] + 1;
                  uVar8 = in_cpsr & 0xffffff00;
                  in_Q = (in_cpsr >> 0x1b & 1) != 0;
                  if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                     (*(char *)((int)puVar3 + 0x31) != '\0')) {
                    bio_set_pages_dirty(uStack_b8,1,(uint)bVar1 << 0x1b);
                  }
                  puVar3[4] = *(uint *)(uVar11 + 4);
                  if (pcStack_80 == (code *)0x0) {
                    uVar11 = submit_bio(uVar11);
                    puVar3[3] = uVar11;
                  }
                  else {
                    (*pcStack_80)(uVar11,puVar3[5],uStack_78,uStack_74);
                    puVar3[3] = 0xffffffff;
                  }
                  uStack_b8 = 0;
                  uStack_88 = 0;
                  uStack_78 = 0;
                  uStack_74 = 0;
                  goto LAB_c04b5488;
                }
LAB_c04b557c:
                uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
                uVar11 = uStack_b8;
                uVar8 = (uint)uVar27;
                if (uStack_58 != uVar8) {
                  *(uint **)(uStack_b8 + 0x44) = puVar3;
                  bVar1 = ((int)(uStack_58 - uVar8) < 0) << 4 | (uVar8 <= uStack_58) << 2 |
                          SBORROW4(uStack_58,uVar8) << 1 | in_Q;
                  disableIRQinterrupts();
                  puVar3[0xe] = puVar3[0xe] + 1;
                  uVar8 = in_cpsr & 0xffffff00;
                  in_Q = (in_cpsr >> 0x1b & 1) != 0;
                  if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                     (*(char *)((int)puVar3 + 0x31) != '\0')) {
                    bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),
                                        (uint)bVar1 << 0x1b);
                  }
                  puVar3[4] = *(uint *)(uVar11 + 4);
                  if (pcStack_80 == (code *)0x0) {
                    uVar11 = submit_bio(uVar11);
                    puVar3[3] = uVar11;
                    in_cpsr = uVar8;
                  }
                  else {
                    (*pcStack_80)(uVar11,puVar3[5],uStack_78,uStack_74);
                    puVar3[3] = 0xffffffff;
                    in_cpsr = uVar8;
                  }
                  uVar8 = uStack_4c;
                  uVar11 = uStack_50;
                  iVar10 = 0;
                  iVar9 = iStack_94 + 1;
                  uStack_b8 = 0;
                  uStack_88 = 0;
                  uStack_78 = 0;
                  uStack_74 = 0;
                  bVar25 = 0x3f < iStack_94;
                  iStack_94 = iVar9;
                  if (bVar25) {
                    uVar15 = in_cpsr;
                    if (puVar3[0xf] == 0) {
                      iStack_94 = 0;
                    }
                    else {
                      do {
                        disableIRQinterrupts();
                        puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                        in_cpsr = uVar15 & 0xffffff00;
                        in_Q = (uVar15 >> 0x1b & 1) != 0;
                        iVar9 = dio_bio_complete(puVar3);
                        if (iVar10 == 0) {
                          iVar10 = iVar9;
                        }
                        uVar15 = in_cpsr;
                      } while (puVar3[0xf] != 0);
                      iStack_94 = 0;
                      if (iVar10 != 0) goto LAB_c04b5730;
                    }
                  }
                  uVar15 = uStack_b4 - 9;
                  uVar13 = uStack_b4 - 0x29;
                  uVar7 = 0x29 - uStack_b4;
                  iVar10 = iStack_a8;
                  if (0xff < iStack_a8) {
                    iVar10 = 0x100;
                  }
                  if (iStack_a8 < 1) goto LAB_c04b4aee;
                  uStack_118 = uStack_d8;
                  uVar4 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                  *(uint *)(uVar4 + 0x18) = uVar11 << (uVar15 & 0xff);
                  *(uint *)(uVar4 + 0x1c) =
                       uVar8 << (uVar15 & 0xff) | uVar11 << (uVar13 & 0xff) |
                       uVar11 >> (uVar7 & 0xff);
                  *(uint *)(uVar4 + 4) = uStack_118;
                  if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                    DAT_c083478e = '\x01';
                    warn_slowpath_null("fs/direct-io.c",0x17f);
                  }
                  if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                    DAT_c083478f = '\x01';
                    warn_slowpath_null("fs/direct-io.c",0x17f);
                  }
                  uVar14 = 0xc04b440d;
                  uVar11 = *(uint *)(uVar4 + 0xc) & 0x1fffffff;
                  *(uint *)(uVar4 + 0xc) = uVar11;
                  uVar11 = uVar11 | puVar3[1] << 0x1d;
                  *(uint *)(uVar4 + 0xc) = uVar11;
                  *(uint *)(uVar4 + 0xc) = puVar3[2] | uVar11;
                  uStack_88 = 0;
                  if (puVar3[0xb] == 0) {
                    uVar14 = 0xc04b41e1;
                  }
                  *(undefined4 *)(uVar4 + 0x40) = uVar14;
                  uStack_78 = uStack_48;
                  uStack_74 = uStack_44;
                  uStack_b8 = uVar4;
                  uVar11 = bio_add_page(uVar4,uStack_60,uStack_58,uStack_5c);
                  if (uStack_58 != uVar11) goto LAB_c04b4aee;
                }
                if (uStack_58 + uStack_5c == 0x1000) {
                  iStack_a8 = iStack_a8 + -1;
                }
                uVar11 = uStack_60;
                if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
                  uVar11 = *(int *)(uStack_60 + 0x14) - 1;
                }
                piVar12 = (int *)(uVar11 + 0x10);
                HintPreloadData(piVar12);
                do {
                  ExclusiveAccess(piVar12);
                  bVar25 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar25);
                *piVar12 = *piVar12 + 1;
                iVar10 = 0;
                uVar11 = uStack_58 >> (uStack_b4 & 0xff);
                uStack_70 = uStack_50 + uVar11;
                uStack_6c = uStack_4c + CARRY4(uStack_50,uVar11);
              }
LAB_c04b5730:
              uVar11 = uStack_60;
              if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
                uVar11 = *(int *)(uStack_60 + 0x14) - 1;
              }
              piVar12 = (int *)(uVar11 + 0x10);
              HintPreloadData(piVar12);
              do {
                ExclusiveAccess(piVar12);
                iVar9 = *piVar12;
                bVar25 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar25);
              *piVar12 = iVar9 + -1;
              if (iVar9 + -1 == 0) {
                __put_page();
              }
              uStack_60 = 0;
              if (iVar10 != 0) goto LAB_c04b47e2;
            }
            if (*(int *)(uVar19 + 0x14) << 0x1f < 0) {
              uVar11 = *(int *)(uVar19 + 0x14) - 1;
            }
            else {
              uVar11 = uVar19;
            }
            piVar12 = (int *)(uVar11 + 0x10);
            HintPreloadData(piVar12);
            do {
              ExclusiveAccess(piVar12);
              bVar25 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar25);
            *piVar12 = *piVar12 + 1;
            uStack_60 = uVar19;
            uStack_58 = uStack_160;
            uStack_50 = uStack_168;
            uStack_4c = uStack_164;
            uStack_48 = uStack_a0 << (uStack_b4 & 0xff);
            uStack_44 = uStack_9c << (uStack_b4 & 0xff) | uStack_a0 << (uStack_b4 - 0x20 & 0xff) |
                        uStack_a0 >> (0x20 - uStack_b4 & 0xff);
            uStack_5c = 0;
            uVar19 = in_cpsr;
            if (uStack_88 != 0) {
LAB_c04b69ce:
              uVar8 = uStack_b8;
              uVar11 = uVar19;
              if (uStack_b8 == 0) {
LAB_c04b6a4c:
                uVar15 = uStack_4c;
                uVar8 = uStack_50;
                iVar10 = iStack_94 + 1;
                bVar25 = iStack_94 < 0x40;
                uVar19 = uVar11;
                iStack_94 = iVar10;
                if (bVar25) {
LAB_c04b6f70:
                  uVar11 = uStack_d8;
                  uVar7 = uStack_b4 - 9;
                  uVar13 = uStack_b4 - 0x29;
                  uVar4 = 0x29 - uStack_b4;
                  iVar10 = iStack_a8;
                  if (0xff < iStack_a8) {
                    iVar10 = 0x100;
                  }
                  if (0 < iStack_a8) {
                    uVar5 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                    *(uint *)(uVar5 + 4) = uVar11;
                    *(uint *)(uVar5 + 0x18) = uVar8 << (uVar7 & 0xff);
                    *(uint *)(uVar5 + 0x1c) =
                         uVar15 << (uVar7 & 0xff) | uVar8 << (uVar13 & 0xff) |
                         uVar8 >> (uVar4 & 0xff);
                    if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                      DAT_c083478e = '\x01';
                      warn_slowpath_null("fs/direct-io.c",0x17f);
                    }
                    if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                      DAT_c083478f = '\x01';
                      warn_slowpath_null("fs/direct-io.c",0x17f);
                    }
                    uVar11 = *(uint *)(uVar5 + 0xc) & 0x1fffffff;
                    *(uint *)(uVar5 + 0xc) = uVar11;
                    uVar14 = 0xc04b41e1;
                    uVar11 = uVar11 | puVar3[1] << 0x1d;
                    *(uint *)(uVar5 + 0xc) = uVar11;
                    *(uint *)(uVar5 + 0xc) = puVar3[2] | uVar11;
                    uStack_88 = 0;
                    if (puVar3[0xb] != 0) {
                      uVar14 = 0xc04b440d;
                    }
                    *(undefined4 *)(uVar5 + 0x40) = uVar14;
                    uStack_78 = uStack_48;
                    uStack_74 = uStack_44;
                    uStack_b8 = uVar5;
                    goto LAB_c04b7018;
                  }
                  goto LAB_c04b4aee;
                }
                if (puVar3[0xf] == 0) {
                  iStack_94 = 0;
                  goto LAB_c04b6f70;
                }
                iVar10 = 0;
                do {
                  disableIRQinterrupts();
                  puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                  uVar19 = uVar11 & 0xffffff00;
                  in_Q = (uVar11 >> 0x1b & 1) != 0;
                  uVar27 = dio_bio_complete(puVar3);
                  uVar7 = (uint)((ulonglong)uVar27 >> 0x20);
                  if (iVar10 == 0) {
                    iVar10 = (int)uVar27;
                  }
                  uVar11 = uVar19;
                } while (puVar3[0xf] != 0);
                bVar26 = iVar10 < 0;
                bVar21 = true;
                bVar23 = false;
                iStack_94 = 0;
                bVar25 = false;
                if (iVar10 == 0) goto LAB_c04b6f70;
              }
              else {
                uVar15 = *(uint *)(uStack_b8 + 0x20);
                uVar11 = uStack_78 + uVar15;
                uVar7 = uStack_74 + CARRY4(uStack_78,uVar15);
                bVar25 = uStack_44 <= uVar7;
                bVar26 = SBORROW4(uVar7,uStack_44);
                iVar10 = uVar7 - uStack_44;
                bVar21 = uVar7 == uStack_44;
                if (bVar21) {
                  bVar25 = uStack_48 <= uVar11;
                  bVar26 = SBORROW4(uVar11,uStack_48);
                  iVar10 = uVar11 - uStack_48;
                }
                bVar23 = bVar21 && uVar11 == uStack_48;
                if (!bVar21 || uVar11 != uStack_48) {
LAB_c04b69fe:
                  *(uint **)(uStack_b8 + 0x44) = puVar3;
                  bVar1 = (iVar10 < 0) << 4 | bVar23 << 3 | bVar25 << 2 | bVar26 << 1 | in_Q;
                  disableIRQinterrupts();
                  puVar3[0xe] = puVar3[0xe] + 1;
                  uVar11 = uVar19 & 0xffffff00;
                  in_Q = (uVar19 >> 0x1b & 1) != 0;
                  if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                     (*(char *)((int)puVar3 + 0x31) != '\0')) {
                    bio_set_pages_dirty(uStack_b8,uVar15,(uint)bVar1 << 0x1b);
                  }
                  puVar3[4] = *(uint *)(uVar8 + 4);
                  if (pcStack_80 == (code *)0x0) {
                    uVar19 = submit_bio(uVar8);
                    puVar3[3] = uVar19;
                  }
                  else {
                    (*pcStack_80)(uVar8,puVar3[5],uStack_78,uStack_74);
                    puVar3[3] = 0xffffffff;
                  }
                  uStack_b8 = 0;
                  uStack_88 = 0;
                  uStack_78 = 0;
                  uStack_74 = 0;
                  goto LAB_c04b6a4c;
                }
                bVar25 = uStack_4c <= uStack_6c;
                bVar26 = SBORROW4(uStack_6c,uStack_4c);
                iVar10 = uStack_6c - uStack_4c;
                bVar21 = uStack_6c == uStack_4c;
                if (bVar21) {
                  bVar25 = uStack_50 <= uStack_70;
                  bVar26 = SBORROW4(uStack_70,uStack_50);
                  iVar10 = uStack_70 - uStack_50;
                }
                bVar23 = bVar21 && uStack_70 == uStack_50;
                if (!bVar21 || uStack_70 != uStack_50) goto LAB_c04b69fe;
LAB_c04b7018:
                uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
                uVar11 = uStack_b8;
                uVar8 = (uint)uVar27;
                if (uStack_58 != uVar8) {
                  *(uint **)(uStack_b8 + 0x44) = puVar3;
                  bVar1 = ((int)(uStack_58 - uVar8) < 0) << 4 | (uVar8 <= uStack_58) << 2 |
                          SBORROW4(uStack_58,uVar8) << 1 | in_Q;
                  disableIRQinterrupts();
                  puVar3[0xe] = puVar3[0xe] + 1;
                  uVar8 = uVar19 & 0xffffff00;
                  in_Q = (uVar19 >> 0x1b & 1) != 0;
                  if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                     (*(char *)((int)puVar3 + 0x31) != '\0')) {
                    bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),
                                        (uint)bVar1 << 0x1b);
                  }
                  puVar3[4] = *(uint *)(uVar11 + 4);
                  if (pcStack_80 == (code *)0x0) {
                    uVar19 = submit_bio(uVar11);
                    puVar3[3] = uVar19;
                    uVar19 = uVar8;
                  }
                  else {
                    (*pcStack_80)(uVar11,puVar3[5],uStack_78,uStack_74);
                    puVar3[3] = 0xffffffff;
                    uVar19 = uVar8;
                  }
                  uVar8 = uStack_4c;
                  uVar11 = uStack_50;
                  iVar10 = 0;
                  iVar9 = iStack_94 + 1;
                  uStack_b8 = 0;
                  uStack_88 = 0;
                  uStack_78 = 0;
                  uStack_74 = 0;
                  bVar25 = 0x3f < iStack_94;
                  iStack_94 = iVar9;
                  if (bVar25) {
                    uVar15 = uVar19;
                    if (puVar3[0xf] == 0) {
                      iStack_94 = 0;
                    }
                    else {
                      do {
                        disableIRQinterrupts();
                        puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                        uVar19 = uVar15 & 0xffffff00;
                        in_Q = (uVar15 >> 0x1b & 1) != 0;
                        uVar27 = dio_bio_complete(puVar3);
                        uVar7 = (uint)((ulonglong)uVar27 >> 0x20);
                        if (iVar10 == 0) {
                          iVar10 = (int)uVar27;
                        }
                        uVar15 = uVar19;
                      } while (puVar3[0xf] != 0);
                      bVar26 = iVar10 < 0;
                      bVar25 = iVar10 == 0;
                      bVar21 = true;
                      bVar23 = false;
                      iStack_94 = 0;
                      if (!bVar25) goto LAB_c04b6a92;
                    }
                  }
                  uVar15 = uStack_d8;
                  uVar7 = uStack_b4 - 9;
                  uVar13 = uStack_b4 - 0x29;
                  uVar4 = 0x29 - uStack_b4;
                  iVar10 = iStack_a8;
                  if (0xff < iStack_a8) {
                    iVar10 = 0x100;
                  }
                  if (iStack_a8 < 1) goto LAB_c04b4aee;
                  uVar5 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                  *(uint *)(uVar5 + 4) = uVar15;
                  *(uint *)(uVar5 + 0x18) = uVar11 << (uVar7 & 0xff);
                  *(uint *)(uVar5 + 0x1c) =
                       uVar8 << (uVar7 & 0xff) | uVar11 << (uVar13 & 0xff) |
                       uVar11 >> (uVar4 & 0xff);
                  if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                    DAT_c083478e = '\x01';
                    warn_slowpath_null("fs/direct-io.c",0x17f);
                  }
                  if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                    DAT_c083478f = '\x01';
                    warn_slowpath_null("fs/direct-io.c",0x17f);
                  }
                  uVar14 = 0xc04b440d;
                  uVar11 = *(uint *)(uVar5 + 0xc) & 0x1fffffff;
                  *(uint *)(uVar5 + 0xc) = uVar11;
                  uVar11 = uVar11 | puVar3[1] << 0x1d;
                  *(uint *)(uVar5 + 0xc) = uVar11;
                  *(uint *)(uVar5 + 0xc) = puVar3[2] | uVar11;
                  uStack_88 = 0;
                  if (puVar3[0xb] == 0) {
                    uVar14 = 0xc04b41e1;
                  }
                  *(undefined4 *)(uVar5 + 0x40) = uVar14;
                  uStack_78 = uStack_48;
                  uStack_74 = uStack_44;
                  uStack_b8 = uVar5;
                  uVar11 = bio_add_page(uVar5,uStack_60,uStack_58,uStack_5c);
                  if (uStack_58 != uVar11) goto LAB_c04b4aee;
                }
                if (uStack_58 + uStack_5c == 0x1000) {
                  iStack_a8 = iStack_a8 + -1;
                }
                uVar11 = uStack_60;
                if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
                  uVar11 = *(int *)(uStack_60 + 0x14) - 1;
                }
                piVar12 = (int *)(uVar11 + 0x10);
                HintPreloadData(piVar12);
                do {
                  ExclusiveAccess(piVar12);
                  bVar25 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar25);
                *piVar12 = *piVar12 + 1;
                iVar10 = 0;
                uVar7 = uStack_58 >> (uStack_b4 & 0xff);
                bVar21 = CARRY4(uStack_50,uVar7);
                bVar23 = SCARRY4(uStack_50,uVar7);
                uStack_70 = uStack_50 + uVar7;
                bVar26 = (int)uStack_70 < 0;
                bVar25 = uStack_70 == 0;
                uStack_6c = uStack_4c + bVar21;
              }
LAB_c04b6a92:
              uVar11 = uStack_b8;
              in_cpsr = uVar19;
              if (uStack_b8 != 0) {
                *(uint **)(uStack_b8 + 0x44) = puVar3;
                bVar1 = bVar26 << 4 | bVar25 << 3 | bVar21 << 2 | bVar23 << 1 | in_Q;
                disableIRQinterrupts();
                puVar3[0xe] = puVar3[0xe] + 1;
                in_cpsr = uVar19 & 0xffffff00;
                in_Q = (uVar19 >> 0x1b & 1) != 0;
                if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                   (*(char *)((int)puVar3 + 0x31) != '\0')) {
                  bio_set_pages_dirty(uStack_b8,uVar7,(uint)bVar1 << 0x1b);
                }
                puVar3[4] = *(uint *)(uVar11 + 4);
                if (pcStack_80 == (code *)0x0) {
                  uVar19 = submit_bio(uVar11);
                  puVar3[3] = uVar19;
                }
                else {
                  (*pcStack_80)(uVar11,puVar3[5],uStack_78,uStack_74);
                  puVar3[3] = 0xffffffff;
                }
                uStack_b8 = 0;
                uStack_88 = 0;
                uStack_78 = 0;
                uStack_74 = 0;
              }
              uVar19 = uStack_60;
              if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
                uVar19 = *(int *)(uStack_60 + 0x14) - 1;
              }
              piVar12 = (int *)(uVar19 + 0x10);
              HintPreloadData(piVar12);
              do {
                ExclusiveAccess(piVar12);
                iVar9 = *piVar12;
                bVar25 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar25);
              *piVar12 = iVar9 + -1;
              if (iVar9 + -1 == 0) {
                __put_page();
              }
              uStack_60 = 0;
              if (iVar10 != 0) goto LAB_c04b47e2;
            }
            uStack_168 = uStack_68;
            uStack_164 = uStack_64;
          }
          uStack_68 = uStack_168 + uStack_14c;
          uStack_64 = uStack_164 + CARRY4(uStack_168,uStack_14c);
        }
      }
LAB_c04b47e2:
      uVar19 = uStack_b8;
      uVar11 = uStack_158 - uVar16 >> (uVar20 & 0xff);
      uStack_160 = uStack_90;
      uStack_15c = uStack_8c;
      if (uStack_98 <= uVar11) {
        uVar11 = uStack_98;
      }
      if (uStack_90 - uStack_a0 <= uVar11) {
        uVar11 = uStack_90 - uStack_a0;
      }
      uStack_14c = uVar11 << (uVar20 & 0xff);
      if (uStack_14c == 0) goto LAB_c04b4aee;
      if (uStack_98 == uVar11) {
        uStack_88 = (auStack_f8[0] & 0x7ff) >> 10;
      }
      uStack_168 = uStack_68;
      uStack_164 = uStack_64;
      if (puVar3[1] == 1) {
        iVar10 = *(int *)(uVar17 + 0xc);
        uVar8 = *(uint *)(iVar10 + 0x3e0);
        *(uint *)(iVar10 + 0x3e0) = uVar8 + uStack_14c;
        *(uint *)(iVar10 + 0x3e4) = *(int *)(iVar10 + 0x3e4) + (uint)CARRY4(uVar8,uStack_14c);
      }
      if ((uStack_170 == uStack_60) && (uVar16 == uStack_5c + uStack_58)) {
        uVar8 = uStack_58 >> (uStack_b4 & 0xff);
        uStack_118 = uStack_50;
        uStack_114 = uStack_4c;
        if (uStack_64 != uStack_4c + CARRY4(uStack_50,uVar8) || uStack_68 != uStack_50 + uVar8)
        goto LAB_c04b4852;
        uStack_58 = uStack_14c + uStack_58;
        uVar8 = in_cpsr;
        if (uStack_88 != 0) goto LAB_c04b4b66;
      }
      else {
LAB_c04b4852:
        if (uStack_60 != 0) {
          uVar8 = in_cpsr;
          if (uStack_b8 == 0) {
LAB_c04b48d6:
            uVar7 = uStack_4c;
            uVar15 = uStack_50;
            iVar10 = iStack_94 + 1;
            bVar25 = iStack_94 < 0x40;
            in_cpsr = uVar8;
            iStack_94 = iVar10;
            if (bVar25) {
LAB_c04b491a:
              uVar19 = uStack_b4 - 9;
              uVar8 = uStack_b4 - 0x29;
              uVar13 = 0x29 - uStack_b4;
              iVar10 = iStack_a8;
              if (0xff < iStack_a8) {
                iVar10 = 0x100;
              }
              if (0 < iStack_a8) {
                uStack_160 = uStack_d8;
                uVar4 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                *(uint *)(uVar4 + 0x18) = uVar15 << (uVar19 & 0xff);
                *(uint *)(uVar4 + 0x1c) =
                     uVar7 << (uVar19 & 0xff) | uVar15 << (uVar8 & 0xff) | uVar15 >> (uVar13 & 0xff)
                ;
                *(uint *)(uVar4 + 4) = uStack_160;
                if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                  DAT_c083478e = '\x01';
                  warn_slowpath_null("fs/direct-io.c",0x17f);
                }
                if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                  DAT_c083478f = '\x01';
                  warn_slowpath_null("fs/direct-io.c",0x17f);
                }
                uVar14 = 0xc04b440d;
                uVar19 = *(uint *)(uVar4 + 0xc) & 0x1fffffff;
                *(uint *)(uVar4 + 0xc) = uVar19;
                uVar19 = uVar19 | puVar3[1] << 0x1d;
                *(uint *)(uVar4 + 0xc) = uVar19;
                *(uint *)(uVar4 + 0xc) = puVar3[2] | uVar19;
                uStack_88 = 0;
                if (puVar3[0xb] == 0) {
                  uVar14 = 0xc04b41e1;
                }
                *(undefined4 *)(uVar4 + 0x40) = uVar14;
                uStack_78 = uStack_48;
                uStack_74 = uStack_44;
                uStack_b8 = uVar4;
                goto LAB_c04b49ca;
              }
              goto LAB_c04b4aee;
            }
            if (puVar3[0xf] == 0) {
              iStack_94 = 0;
              goto LAB_c04b491a;
            }
            uVar19 = 0;
            do {
              disableIRQinterrupts();
              puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
              in_cpsr = uVar8 & 0xffffff00;
              in_Q = (uVar8 >> 0x1b & 1) != 0;
              uVar8 = dio_bio_complete(puVar3);
              if (uVar19 == 0) {
                uVar19 = uVar8;
              }
              uVar8 = in_cpsr;
            } while (puVar3[0xf] != 0);
            iStack_94 = 0;
            if (uVar19 == 0) goto LAB_c04b491a;
          }
          else {
            if ((uStack_6c != uStack_4c || uStack_70 != uStack_50) ||
                (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
                uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
              *(uint **)(uStack_b8 + 0x44) = puVar3;
              bVar1 = in_Q | 4;
              disableIRQinterrupts();
              puVar3[0xe] = puVar3[0xe] + 1;
              uVar8 = in_cpsr & 0xffffff00;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                 (*(char *)((int)puVar3 + 0x31) != '\0')) {
                bio_set_pages_dirty(uStack_b8,1,(uint)bVar1 << 0x1b);
              }
              puVar3[4] = *(uint *)(uVar19 + 4);
              if (pcStack_80 == (code *)0x0) {
                uVar19 = submit_bio(uVar19);
                puVar3[3] = uVar19;
              }
              else {
                (*pcStack_80)(uVar19,puVar3[5],uStack_78,uStack_74);
                puVar3[3] = 0xffffffff;
              }
              uStack_b8 = 0;
              uStack_88 = 0;
              uStack_78 = 0;
              uStack_74 = 0;
              goto LAB_c04b48d6;
            }
LAB_c04b49ca:
            uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
            uVar19 = (uint)uVar27;
            if (uStack_58 != uVar19) {
              *(uint **)(uStack_b8 + 0x44) = puVar3;
              bVar1 = ((int)(uStack_58 - uVar19) < 0) << 4 | (uVar19 <= uStack_58) << 2 |
                      SBORROW4(uStack_58,uVar19) << 1 | in_Q;
              disableIRQinterrupts();
              puVar3[0xe] = puVar3[0xe] + 1;
              uVar19 = in_cpsr & 0xffffff00;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              uVar8 = uStack_b8;
              if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                 (*(char *)((int)puVar3 + 0x31) != '\0')) {
                uStack_160 = uStack_b8;
                bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),(uint)bVar1 << 0x1b);
                uVar8 = uStack_160;
              }
              puVar3[4] = *(uint *)(uVar8 + 4);
              if (pcStack_80 == (code *)0x0) {
                uVar8 = submit_bio();
                puVar3[3] = uVar8;
                in_cpsr = uVar19;
              }
              else {
                (*pcStack_80)(uVar8,puVar3[5],uStack_78,uStack_74);
                puVar3[3] = 0xffffffff;
                in_cpsr = uVar19;
              }
              uVar15 = uStack_4c;
              uVar8 = uStack_50;
              uVar19 = 0;
              iVar10 = iStack_94 + 1;
              uStack_b8 = 0;
              uStack_88 = 0;
              uStack_78 = 0;
              uStack_74 = 0;
              bVar25 = 0x3f < iStack_94;
              iStack_94 = iVar10;
              if (bVar25) {
                uVar7 = in_cpsr;
                if (puVar3[0xf] == 0) {
                  iStack_94 = 0;
                }
                else {
                  do {
                    disableIRQinterrupts();
                    puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                    in_cpsr = uVar7 & 0xffffff00;
                    in_Q = (uVar7 >> 0x1b & 1) != 0;
                    uVar7 = dio_bio_complete(puVar3);
                    if (uVar19 == 0) {
                      uVar19 = uVar7;
                    }
                    uVar7 = in_cpsr;
                  } while (puVar3[0xf] != 0);
                  iStack_94 = 0;
                  if (uVar19 != 0) goto LAB_c04b513c;
                }
              }
              uVar19 = uStack_d8;
              uVar7 = uStack_b4 - 9;
              uVar13 = uStack_b4 - 0x29;
              uVar4 = 0x29 - uStack_b4;
              iVar10 = iStack_a8;
              if (0xff < iStack_a8) {
                iVar10 = 0x100;
              }
              if (iStack_a8 < 1) goto LAB_c04b4aee;
              uVar5 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
              *(uint *)(uVar5 + 4) = uVar19;
              *(uint *)(uVar5 + 0x18) = uVar8 << (uVar7 & 0xff);
              *(uint *)(uVar5 + 0x1c) =
                   uVar15 << (uVar7 & 0xff) | uVar8 << (uVar13 & 0xff) | uVar8 >> (uVar4 & 0xff);
              if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                DAT_c083478e = '\x01';
                uStack_160 = uVar5;
                warn_slowpath_null("fs/direct-io.c",0x17f);
                uVar5 = uStack_160;
              }
              if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                DAT_c083478f = '\x01';
                uStack_160 = uVar5;
                warn_slowpath_null("fs/direct-io.c",0x17f);
                uVar5 = uStack_160;
              }
              uVar14 = 0xc04b440d;
              uVar19 = *(uint *)(uVar5 + 0xc) & 0x1fffffff;
              *(uint *)(uVar5 + 0xc) = uVar19;
              uVar19 = uVar19 | puVar3[1] << 0x1d;
              *(uint *)(uVar5 + 0xc) = uVar19;
              *(uint *)(uVar5 + 0xc) = puVar3[2] | uVar19;
              uStack_88 = 0;
              if (puVar3[0xb] == 0) {
                uVar14 = 0xc04b41e1;
              }
              *(undefined4 *)(uVar5 + 0x40) = uVar14;
              uStack_78 = uStack_48;
              uStack_74 = uStack_44;
              uStack_b8 = uVar5;
              uVar19 = bio_add_page(uVar5,uStack_60,uStack_58,uStack_5c);
              if (uStack_58 != uVar19) goto LAB_c04b4aee;
            }
            if (uStack_58 + uStack_5c == 0x1000) {
              iStack_a8 = iStack_a8 + -1;
            }
            uVar19 = uStack_60;
            if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
              uVar19 = *(int *)(uStack_60 + 0x14) - 1;
            }
            piVar12 = (int *)(uVar19 + 0x10);
            HintPreloadData(piVar12);
            do {
              ExclusiveAccess(piVar12);
              bVar25 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar25);
            *piVar12 = *piVar12 + 1;
            uVar19 = 0;
            uVar8 = uStack_58 >> (uStack_b4 & 0xff);
            uStack_70 = uStack_50 + uVar8;
            uStack_6c = uStack_4c + CARRY4(uStack_50,uVar8);
          }
LAB_c04b513c:
          uVar8 = uStack_60;
          if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
            uVar8 = *(int *)(uStack_60 + 0x14) - 1;
          }
          piVar12 = (int *)(uVar8 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar10 = *piVar12;
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            __put_page();
          }
          uStack_60 = 0;
          if (uVar19 != 0) goto LAB_c04b508e;
        }
        if (*(int *)(uStack_170 + 0x14) << 0x1f < 0) {
          uVar19 = *(int *)(uStack_170 + 0x14) - 1;
        }
        else {
          uVar19 = uStack_170;
        }
        piVar12 = (int *)(uVar19 + 0x10);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = *piVar12 + 1;
        uStack_48 = uStack_a0 << (uStack_b4 & 0xff);
        uStack_60 = uStack_170;
        uStack_58 = uStack_14c;
        uStack_44 = uStack_9c << (uStack_b4 & 0xff) | uStack_a0 << (uStack_b4 - 0x20 & 0xff) |
                    uStack_a0 >> (0x20 - uStack_b4 & 0xff);
        uStack_50 = uStack_168;
        uStack_4c = uStack_164;
        uVar8 = in_cpsr;
        uStack_5c = uVar16;
        if (uStack_88 == 0) {
          uStack_168 = uStack_68;
          uStack_164 = uStack_64;
        }
        else {
LAB_c04b4b66:
          uVar19 = uStack_b8;
          uVar15 = uVar8;
          if (uStack_b8 == 0) {
LAB_c04b4bee:
            iVar10 = iStack_94 + 1;
            bVar25 = iStack_94 < 0x40;
            uVar8 = uVar15;
            uStack_168 = uStack_50;
            uStack_164 = uStack_4c;
            iStack_94 = iVar10;
            if (bVar25) {
LAB_c04b4c2e:
              uVar7 = uStack_164 << (uStack_b4 - 9 & 0xff);
              uVar19 = uStack_168 << (uStack_b4 - 0x29 & 0xff);
              uVar15 = uStack_168 >> (0x29 - uStack_b4 & 0xff);
              iVar9 = uStack_168 << (uStack_b4 - 9 & 0xff);
              iVar10 = iStack_a8;
              if (0xff < iStack_a8) {
                iVar10 = 0x100;
              }
              if (0 < iStack_a8) {
                uStack_168 = uStack_d8;
                uVar13 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
                *(int *)(uVar13 + 0x18) = iVar9;
                *(uint *)(uVar13 + 0x1c) = uVar7 | uVar19 | uVar15;
                *(uint *)(uVar13 + 4) = uStack_168;
                if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                  DAT_c083478e = '\x01';
                  warn_slowpath_null("fs/direct-io.c",0x17f);
                }
                if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                  DAT_c083478f = '\x01';
                  warn_slowpath_null("fs/direct-io.c",0x17f);
                }
                uVar14 = 0xc04b440d;
                uVar19 = *(uint *)(uVar13 + 0xc) & 0x1fffffff;
                *(uint *)(uVar13 + 0xc) = uVar19;
                uVar19 = uVar19 | puVar3[1] << 0x1d;
                *(uint *)(uVar13 + 0xc) = uVar19;
                *(uint *)(uVar13 + 0xc) = puVar3[2] | uVar19;
                uStack_88 = 0;
                if (puVar3[0xb] == 0) {
                  uVar14 = 0xc04b41e1;
                }
                *(undefined4 *)(uVar13 + 0x40) = uVar14;
                uStack_78 = uStack_48;
                uStack_74 = uStack_44;
                uStack_b8 = uVar13;
                goto LAB_c04b4ce2;
              }
              goto LAB_c04b4aee;
            }
            if (puVar3[0xf] == 0) {
              iStack_94 = 0;
              goto LAB_c04b4c2e;
            }
            uVar19 = 0;
            do {
              disableIRQinterrupts();
              puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
              uVar8 = uVar15 & 0xffffff00;
              in_Q = (uVar15 >> 0x1b & 1) != 0;
              uVar27 = dio_bio_complete(puVar3);
              uVar7 = (uint)((ulonglong)uVar27 >> 0x20);
              if (uVar19 == 0) {
                uVar19 = (uint)uVar27;
              }
              uVar15 = uVar8;
            } while (puVar3[0xf] != 0);
            bVar26 = (int)uVar19 < 0;
            bVar21 = true;
            bVar23 = false;
            iStack_94 = 0;
            bVar25 = false;
            if (uVar19 == 0) goto LAB_c04b4c2e;
          }
          else {
            uStack_168 = uStack_50;
            uStack_164 = uStack_4c;
            if ((uStack_6c != uStack_4c || uStack_70 != uStack_50) ||
                (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
                uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
              *(uint **)(uStack_b8 + 0x44) = puVar3;
              bVar1 = in_Q | 4;
              disableIRQinterrupts();
              puVar3[0xe] = puVar3[0xe] + 1;
              uVar15 = uVar8 & 0xffffff00;
              in_Q = (uVar8 >> 0x1b & 1) != 0;
              if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                 (*(char *)((int)puVar3 + 0x31) != '\0')) {
                bio_set_pages_dirty(uStack_b8,uStack_6c,(uint)bVar1 << 0x1b);
              }
              puVar3[4] = *(uint *)(uVar19 + 4);
              if (pcStack_80 == (code *)0x0) {
                uVar19 = submit_bio(uVar19);
                puVar3[3] = uVar19;
              }
              else {
                (*pcStack_80)(uVar19,puVar3[5],uStack_78,uStack_74);
                puVar3[3] = 0xffffffff;
              }
              uStack_b8 = 0;
              uStack_88 = 0;
              uStack_78 = 0;
              uStack_74 = 0;
              goto LAB_c04b4bee;
            }
LAB_c04b4ce2:
            uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
            uVar19 = (uint)uVar27;
            if (uStack_58 != uVar19) {
              *(uint **)(uStack_b8 + 0x44) = puVar3;
              bVar1 = ((int)(uStack_58 - uVar19) < 0) << 4 | (uVar19 <= uStack_58) << 2 |
                      SBORROW4(uStack_58,uVar19) << 1 | in_Q;
              disableIRQinterrupts();
              puVar3[0xe] = puVar3[0xe] + 1;
              uVar19 = uVar8 & 0xffffff00;
              in_Q = (uVar8 >> 0x1b & 1) != 0;
              uVar8 = uStack_b8;
              if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) &&
                 (*(char *)((int)puVar3 + 0x31) != '\0')) {
                uStack_168 = uStack_b8;
                bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),(uint)bVar1 << 0x1b);
                uVar8 = uStack_168;
              }
              puVar3[4] = *(uint *)(uVar8 + 4);
              if (pcStack_80 == (code *)0x0) {
                uVar8 = submit_bio();
                puVar3[3] = uVar8;
                uVar8 = uVar19;
              }
              else {
                (*pcStack_80)(uVar8,puVar3[5],uStack_78,uStack_74);
                puVar3[3] = 0xffffffff;
                uVar8 = uVar19;
              }
              uVar13 = uStack_4c;
              uVar15 = uStack_50;
              uVar19 = 0;
              iVar10 = iStack_94 + 1;
              uStack_b8 = 0;
              uStack_88 = 0;
              uStack_78 = 0;
              uStack_74 = 0;
              bVar25 = 0x3f < iStack_94;
              iStack_94 = iVar10;
              if (bVar25) {
                uVar4 = uVar8;
                if (puVar3[0xf] == 0) {
                  iStack_94 = 0;
                }
                else {
                  do {
                    disableIRQinterrupts();
                    puVar3[0xf] = *(uint *)(puVar3[0xf] + 0x44);
                    uVar8 = uVar4 & 0xffffff00;
                    in_Q = (uVar4 >> 0x1b & 1) != 0;
                    uVar27 = dio_bio_complete(puVar3);
                    uVar7 = (uint)((ulonglong)uVar27 >> 0x20);
                    if (uVar19 == 0) {
                      uVar19 = (uint)uVar27;
                    }
                    uVar4 = uVar8;
                  } while (puVar3[0xf] != 0);
                  bVar26 = (int)uVar19 < 0;
                  bVar25 = uVar19 == 0;
                  bVar21 = true;
                  bVar23 = false;
                  iStack_94 = 0;
                  if (!bVar25) goto LAB_c04b4e8a;
                }
              }
              uVar19 = uStack_d8;
              uVar7 = uStack_b4 - 9;
              uVar4 = uStack_b4 - 0x29;
              uVar5 = 0x29 - uStack_b4;
              iVar10 = iStack_a8;
              if (0xff < iStack_a8) {
                iVar10 = 0x100;
              }
              if (iStack_a8 < 1) goto LAB_c04b4aee;
              uVar6 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
              *(uint *)(uVar6 + 4) = uVar19;
              *(uint *)(uVar6 + 0x18) = uVar15 << (uVar7 & 0xff);
              *(uint *)(uVar6 + 0x1c) =
                   uVar13 << (uVar7 & 0xff) | uVar15 << (uVar4 & 0xff) | uVar15 >> (uVar5 & 0xff);
              if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
                DAT_c083478e = '\x01';
                uStack_168 = uVar6;
                warn_slowpath_null("fs/direct-io.c",0x17f);
                uVar6 = uStack_168;
              }
              if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
                DAT_c083478f = '\x01';
                uStack_168 = uVar6;
                warn_slowpath_null("fs/direct-io.c",0x17f);
                uVar6 = uStack_168;
              }
              uVar14 = 0xc04b440d;
              uVar19 = *(uint *)(uVar6 + 0xc) & 0x1fffffff;
              *(uint *)(uVar6 + 0xc) = uVar19;
              uVar19 = uVar19 | puVar3[1] << 0x1d;
              *(uint *)(uVar6 + 0xc) = uVar19;
              *(uint *)(uVar6 + 0xc) = puVar3[2] | uVar19;
              uStack_88 = 0;
              if (puVar3[0xb] == 0) {
                uVar14 = 0xc04b41e1;
              }
              *(undefined4 *)(uVar6 + 0x40) = uVar14;
              uStack_78 = uStack_48;
              uStack_74 = uStack_44;
              uStack_b8 = uVar6;
              uVar19 = bio_add_page(uVar6,uStack_60,uStack_58,uStack_5c);
              if (uStack_58 != uVar19) goto LAB_c04b4aee;
            }
            if (uStack_58 + uStack_5c == 0x1000) {
              iStack_a8 = iStack_a8 + -1;
            }
            uVar19 = uStack_60;
            if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
              uVar19 = *(int *)(uStack_60 + 0x14) - 1;
            }
            piVar12 = (int *)(uVar19 + 0x10);
            HintPreloadData(piVar12);
            do {
              ExclusiveAccess(piVar12);
              bVar25 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar25);
            *piVar12 = *piVar12 + 1;
            uVar19 = 0;
            uVar7 = uStack_58 >> (uStack_b4 & 0xff);
            bVar21 = CARRY4(uStack_50,uVar7);
            bVar23 = SCARRY4(uStack_50,uVar7);
            uStack_70 = uStack_50 + uVar7;
            bVar26 = (int)uStack_70 < 0;
            bVar25 = uStack_70 == 0;
            uStack_6c = uStack_4c + bVar21;
          }
LAB_c04b4e8a:
          in_cpsr = uVar8;
          if (uStack_b8 != 0) {
            *(uint **)(uStack_b8 + 0x44) = puVar3;
            bVar1 = bVar26 << 4 | bVar25 << 3 | bVar21 << 2 | bVar23 << 1 | in_Q;
            disableIRQinterrupts();
            puVar3[0xe] = puVar3[0xe] + 1;
            in_cpsr = uVar8 & 0xffffff00;
            in_Q = (uVar8 >> 0x1b & 1) != 0;
            uVar8 = uStack_b8;
            if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0'))
            {
              uStack_168 = uStack_b8;
              bio_set_pages_dirty(uStack_b8,uVar7,(uint)bVar1 << 0x1b);
              uVar8 = uStack_168;
            }
            puVar3[4] = *(uint *)(uVar8 + 4);
            if (pcStack_80 == (code *)0x0) {
              uVar8 = submit_bio();
              puVar3[3] = uVar8;
            }
            else {
              (*pcStack_80)(uVar8,puVar3[5],uStack_78,uStack_74);
              puVar3[3] = 0xffffffff;
            }
            uStack_b8 = 0;
            uStack_88 = 0;
            uStack_78 = 0;
            uStack_74 = 0;
          }
          uVar8 = uStack_60;
          if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
            uVar8 = *(int *)(uStack_60 + 0x14) - 1;
          }
          piVar12 = (int *)(uVar8 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar10 = *piVar12;
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            __put_page();
          }
          uStack_60 = 0;
          if (uVar19 != 0) goto LAB_c04b508e;
          uStack_168 = uStack_68;
          uStack_164 = uStack_64;
        }
      }
      uStack_98 = uStack_98 - uVar11;
      uStack_68 = uStack_168 + uVar11;
      uStack_64 = uStack_164 + CARRY4(uStack_168,uVar11);
      bVar25 = CARRY4(uStack_a0,uVar11);
      uStack_a0 = uStack_a0 + uVar11;
      uVar19 = uVar16 + uStack_14c;
      uStack_9c = uStack_9c + bVar25;
      puVar3[0x12] = puVar3[0x12] + uStack_14c;
LAB_c04b5036:
      bVar25 = uStack_9c <= uStack_8c;
      if (uStack_8c == uStack_9c) {
        bVar25 = uStack_a0 <= uStack_90;
      }
      uStack_168 = uStack_a0;
      uStack_164 = uStack_9c;
      uStack_160 = uStack_90;
      uStack_15c = uStack_8c;
      if (!bVar25) goto LAB_c04b4aee;
      uVar16 = uVar19;
    } while (uStack_8c != uStack_9c || uStack_90 != uStack_a0);
    if (*(int *)(uStack_170 + 0x14) << 0x1f < 0) {
      uStack_170 = *(int *)(uStack_170 + 0x14) - 1;
    }
    piVar12 = (int *)(uStack_170 + 0x10);
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      iVar10 = *piVar12;
      bVar25 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar25);
    *piVar12 = iVar10 + -1;
    if (iVar10 + -1 == 0) {
      __put_page(uStack_170);
    }
  }
  puVar18 = puStack_124;
  if (uStack_170 == 0) goto LAB_c04b59c2;
  uVar19 = uStack_170;
LAB_c04b50c8:
  while (uStack_170 = (uint)uVar28, uStack_3c < uStack_38) {
    uVar17 = uStack_3c + 1;
    uVar20 = puVar3[uStack_3c + 0x13];
    if (*(int *)(uVar20 + 0x14) << 0x1f < 0) {
      uVar20 = *(int *)(uVar20 + 0x14) - 1;
    }
    piVar12 = (int *)(uVar20 + 0x10);
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      iVar10 = *piVar12;
      bVar25 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar25);
    *piVar12 = iVar10 + -1;
    uVar28 = uVar28 & 0xffffffff;
    uStack_3c = uVar17;
    if (iVar10 + -1 == 0) {
      __put_page();
      uVar28 = CONCAT44(extraout_r1,uStack_170);
    }
  }
  if (uVar19 == 0xfffffff1) {
LAB_c04b59c2:
    uVar19 = 0;
  }
LAB_c04b59c6:
  uVar16 = uStack_b8;
  uVar17 = _DAT_c083622c;
  uStack_170 = (uint)uVar28;
  iStack_ac = 1;
  uVar20 = (uint)(uVar28 >> 0x20);
  if ((uStack_b0 == 0) || (uVar20 = auStack_f8[0], -1 < (int)(auStack_f8[0] << 0x19))) {
LAB_c04b63a4:
    uVar17 = uStack_60;
LAB_c04b5eae:
    uVar16 = uStack_b8;
    bVar26 = (int)uVar17 < 0;
    bVar25 = uVar17 == 0;
    cVar22 = '\x01';
    cVar24 = '\0';
    if (!bVar25) {
      uVar20 = in_cpsr;
      if (uStack_b8 == 0) {
LAB_c04b5f4c:
        uVar16 = uStack_4c;
        uVar17 = uStack_50;
        iVar10 = iStack_94 + 1;
        bVar25 = iStack_94 < 0x40;
        in_cpsr = uVar20;
        iStack_94 = iVar10;
        if (bVar25) {
LAB_c04b5f98:
          uVar20 = uStack_d8;
          uVar11 = uStack_b4 - 9;
          uVar8 = uStack_b4 - 0x29;
          uVar15 = 0x29 - uStack_b4;
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uVar7 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar7 + 4) = uVar20;
          *(uint *)(uVar7 + 0x18) = uVar17 << (uVar11 & 0xff);
          *(uint *)(uVar7 + 0x1c) =
               uVar16 << (uVar11 & 0xff) | uVar17 << (uVar8 & 0xff) | uVar17 >> (uVar15 & 0xff);
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar14 = 0xc04b440d;
          uVar20 = *(uint *)(uVar7 + 0xc) & 0x1fffffff;
          *(uint *)(uVar7 + 0xc) = uVar20;
          uVar20 = uVar20 | puVar3[1] << 0x1d;
          *(uint *)(uVar7 + 0xc) = uVar20;
          *(uint *)(uVar7 + 0xc) = uVar20 | puVar3[2];
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          *(undefined4 *)(uVar7 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uVar17 = uStack_60;
          uStack_b8 = uVar7;
          goto LAB_c04b604c;
        }
        if (puVar3[0xf] == 0) {
          iStack_94 = 0;
          goto LAB_c04b5f98;
        }
        uVar11 = 0;
        bVar26 = true;
        bVar25 = false;
        do {
          bVar1 = bVar25 << 4 | bVar26 << 3 | 4U | in_Q;
          disableIRQinterrupts();
          uVar8 = puVar3[0xf];
          puVar3[0xf] = *(uint *)(uVar8 + 0x44);
          in_cpsr = uVar20 & 0xffffff00;
          in_Q = (uVar20 >> 0x1b & 1) != 0;
          uVar20 = dio_bio_complete(puVar3,uVar8,(uint)bVar1 << 0x1b);
          if (uVar11 == 0) {
            uVar11 = uVar20;
          }
          bVar25 = (int)puVar3[0xf] < 0;
          bVar26 = puVar3[0xf] == 0;
          uVar20 = in_cpsr;
        } while (!bVar26);
        iStack_94 = 0;
        if (uVar11 == 0) goto LAB_c04b5f98;
      }
      else {
        if ((uStack_6c != uStack_4c || uStack_70 != uStack_50) ||
            (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
            uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = in_Q | 4;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar20 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            bio_set_pages_dirty(uStack_b8,uStack_6c,(uint)bVar1 << 0x1b);
          }
          puVar3[4] = *(uint *)(uVar16 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar17 = submit_bio(uVar16);
            puVar3[3] = uVar17;
          }
          else {
            (*pcStack_80)(uVar16,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
          }
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          goto LAB_c04b5f4c;
        }
LAB_c04b604c:
        uVar27 = bio_add_page(uStack_b8,uVar17,uStack_58,uStack_5c);
        uVar20 = (uint)uVar27;
        if (uStack_58 == uVar20) {
          if (uStack_58 + uStack_5c == 0x1000) {
            iStack_a8 = iStack_a8 + -1;
          }
          uVar20 = uStack_60;
          if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
            uVar20 = *(int *)(uStack_60 + 0x14) - 1;
          }
          piVar12 = (int *)(uVar20 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = *piVar12 + 1;
          uVar11 = 0;
          uVar20 = uStack_58 >> (uStack_b4 & 0xff);
          uStack_70 = uStack_50 + uVar20;
          uStack_6c = uStack_4c + CARRY4(uStack_50,uVar20);
        }
        else {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = ((int)(uStack_58 - uVar20) < 0) << 4 | (uVar20 <= uStack_58) << 2 |
                  SBORROW4(uStack_58,uVar20) << 1 | in_Q;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar20 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          uVar17 = uStack_b8;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            uStack_178 = uStack_b8;
            bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),(uint)bVar1 << 0x1b);
            uVar17 = uStack_178;
          }
          puVar3[4] = *(uint *)(uVar17 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar17 = submit_bio();
            puVar3[3] = uVar17;
            in_cpsr = uVar20;
          }
          else {
            (*pcStack_80)(uVar17,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
            in_cpsr = uVar20;
          }
          uVar17 = uStack_4c;
          uVar20 = uStack_50;
          uVar11 = 0;
          iVar10 = iStack_94 + 1;
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          bVar25 = 0x3f < iStack_94;
          iStack_94 = iVar10;
          if (bVar25) {
            uVar8 = puVar3[0xf];
            bVar25 = false;
            uVar16 = in_cpsr;
            if (uVar8 == 0) {
              iStack_94 = 0;
            }
            else {
              do {
                bVar1 = ((int)uVar8 < 0) << 4 | bVar25 << 3 | 4U | in_Q;
                disableIRQinterrupts();
                uVar8 = puVar3[0xf];
                puVar3[0xf] = *(uint *)(uVar8 + 0x44);
                in_cpsr = uVar16 & 0xffffff00;
                in_Q = (uVar16 >> 0x1b & 1) != 0;
                uVar16 = dio_bio_complete(puVar3,uVar8,(uint)bVar1 << 0x1b);
                uVar8 = puVar3[0xf];
                if (uVar11 == 0) {
                  uVar11 = uVar16;
                }
                bVar25 = uVar8 == 0;
                uVar16 = in_cpsr;
              } while (!bVar25);
              iStack_94 = 0;
              if (uVar11 != 0) goto LAB_c04b6220;
            }
          }
          uVar16 = uStack_b4 - 9;
          uVar11 = uStack_b4 - 0x29;
          uVar8 = 0x29 - uStack_b4;
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uVar15 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar15 + 4) = uStack_d8;
          *(uint *)(uVar15 + 0x18) = uVar20 << (uVar16 & 0xff);
          *(uint *)(uVar15 + 0x1c) =
               uVar17 << (uVar16 & 0xff) | uVar20 << (uVar11 & 0xff) | uVar20 >> (uVar8 & 0xff);
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar14 = 0xc04b440d;
          uVar20 = *(uint *)(uVar15 + 0xc) & 0x1fffffff;
          *(uint *)(uVar15 + 0xc) = uVar20;
          uVar20 = uVar20 | puVar3[1] << 0x1d;
          *(uint *)(uVar15 + 0xc) = uVar20;
          *(uint *)(uVar15 + 0xc) = uVar20 | puVar3[2];
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          *(undefined4 *)(uVar15 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uStack_b8 = uVar15;
          uVar20 = bio_add_page(uVar15,uStack_60,uStack_58,uStack_5c);
          if (uStack_58 != uVar20) goto LAB_c04b4aee;
          if (uStack_58 + uStack_5c == 0x1000) {
            iStack_a8 = iStack_a8 + -1;
          }
          uVar20 = uStack_60;
          if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
            uVar20 = *(int *)(uStack_60 + 0x14) - 1;
          }
          piVar12 = (int *)(uVar20 + 0x10);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = *piVar12 + 1;
          uVar11 = 0;
          uVar20 = uStack_58 >> (uStack_b4 & 0xff);
          uStack_70 = uStack_50 + uVar20;
          uStack_6c = uStack_4c + CARRY4(uStack_50,uVar20);
        }
      }
LAB_c04b6220:
      if (uVar19 == 0) {
        uVar19 = uVar11;
      }
      uVar20 = uStack_60;
      if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
        uVar20 = *(int *)(uStack_60 + 0x14) - 1;
      }
      piVar12 = (int *)(uVar20 + 0x10);
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        iVar10 = *piVar12;
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = iVar10 + -1;
      cVar22 = '\x01';
      cVar24 = '\0';
      uVar20 = 0;
      if (iVar10 + -1 == 0) {
        __put_page();
        uVar20 = extraout_r1_03;
      }
      bVar25 = true;
      bVar26 = false;
      uStack_60 = 0;
    }
  }
  else {
    iVar10 = 1 << (uStack_b0 & 0xff);
    uVar11 = iVar10 - 1U & uStack_a0;
    uVar20 = uStack_a0;
    if (uVar11 == 0) goto LAB_c04b63a4;
    uStack_160 = iVar10 - uVar11;
    uStack_168 = uStack_160 << (uStack_b4 & 0xff);
    uStack_178 = uStack_68;
    uStack_174 = uStack_64;
    uStack_170 = uStack_68;
    uStack_16c = uStack_64;
    if (puVar3[1] == 1) {
      iVar10 = *(int *)(((uint)&puStack_180 & 0xffffe000) + 0xc);
      uVar20 = *(uint *)(iVar10 + 0x3e0);
      *(uint *)(iVar10 + 0x3e0) = uVar20 + uStack_168;
      *(uint *)(iVar10 + 0x3e4) = *(int *)(iVar10 + 0x3e4) + (uint)CARRY4(uVar20,uStack_168);
    }
    if ((uVar17 == uStack_60) && (uStack_58 + uStack_5c == 0)) {
      uVar20 = uStack_58 >> (uStack_b4 & 0xff);
      uStack_158 = uStack_50;
      uStack_154 = uStack_4c;
      if (uStack_64 != uStack_4c + CARRY4(uStack_50,uVar20) || uStack_68 != uStack_50 + uVar20)
      goto LAB_c04b5a3e;
      uStack_58 = uStack_168 + uStack_58;
      uVar20 = 0;
      if (uStack_88 != 0) {
        uStack_170 = uStack_50;
        uStack_16c = uStack_4c;
        uVar20 = in_cpsr;
        goto LAB_c04b655a;
      }
LAB_c04b5e9e:
      uStack_68 = uStack_178 + uStack_160;
      uStack_64 = uStack_174 + CARRY4(uStack_178,uStack_160);
      goto LAB_c04b5eae;
    }
LAB_c04b5a3e:
    if (uStack_60 == 0) {
LAB_c04b5e36:
      if (*(int *)(uVar17 + 0x14) << 0x1f < 0) {
        uVar20 = *(int *)(uVar17 + 0x14) - 1;
      }
      else {
        uVar20 = uVar17;
      }
      piVar12 = (int *)(uVar20 + 0x10);
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = *piVar12 + 1;
      uStack_58 = uStack_168;
      uStack_60 = uVar17;
      uStack_50 = uStack_178;
      uStack_4c = uStack_174;
      uStack_48 = uStack_a0 << (uStack_b4 & 0xff);
      uStack_44 = uStack_9c << (uStack_b4 & 0xff) | uStack_a0 << (uStack_b4 - 0x20 & 0xff) |
                  uStack_a0 >> (0x20 - uStack_b4 & 0xff);
      uStack_5c = 0;
      uVar20 = in_cpsr;
      if (uStack_88 == 0) {
        uStack_178 = uStack_68;
        uStack_174 = uStack_64;
        uVar20 = uStack_b4;
        goto LAB_c04b5e9e;
      }
LAB_c04b655a:
      uVar16 = uStack_b8;
      uVar17 = uVar20;
      if (uStack_b8 == 0) {
LAB_c04b65f8:
        iVar10 = iStack_94 + 1;
        bVar25 = iStack_94 < 0x40;
        uVar20 = uVar17;
        iStack_94 = iVar10;
        if (bVar25) {
LAB_c04b6640:
          uVar17 = uStack_d8;
          uVar8 = uStack_16c << (uStack_b4 - 9 & 0xff);
          uVar16 = uStack_170 << (uStack_b4 - 0x29 & 0xff);
          uVar11 = uStack_170 >> (0x29 - uStack_b4 & 0xff);
          iVar9 = uStack_170 << (uStack_b4 - 9 & 0xff);
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uVar15 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar15 + 4) = uVar17;
          *(int *)(uVar15 + 0x18) = iVar9;
          *(uint *)(uVar15 + 0x1c) = uVar8 | uVar16 | uVar11;
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar14 = 0xc04b440d;
          uVar17 = *(uint *)(uVar15 + 0xc) & 0x1fffffff;
          *(uint *)(uVar15 + 0xc) = uVar17;
          uVar17 = uVar17 | puVar3[1] << 0x1d;
          *(uint *)(uVar15 + 0xc) = uVar17;
          *(uint *)(uVar15 + 0xc) = uVar17 | puVar3[2];
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          *(undefined4 *)(uVar15 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uStack_b8 = uVar15;
          goto LAB_c04b66fa;
        }
        if (puVar3[0xf] == 0) {
          iStack_94 = 0;
          goto LAB_c04b6640;
        }
        iVar10 = 0;
        bVar26 = true;
        bVar25 = false;
        do {
          bVar1 = bVar25 << 4 | bVar26 << 3 | 4U | in_Q;
          disableIRQinterrupts();
          uVar16 = puVar3[0xf];
          uVar11 = *(uint *)(uVar16 + 0x44);
          puVar3[0xf] = uVar11;
          uVar20 = uVar17 & 0xffffff00;
          in_Q = (uVar17 >> 0x1b & 1) != 0;
          uVar27 = dio_bio_complete(puVar3,uVar16,uVar11,(uint)bVar1 << 0x1b);
          uVar16 = (uint)((ulonglong)uVar27 >> 0x20);
          if (iVar10 == 0) {
            iVar10 = (int)uVar27;
          }
          bVar25 = (int)puVar3[0xf] < 0;
          bVar26 = puVar3[0xf] == 0;
          uVar17 = uVar20;
        } while (!bVar26);
        bVar26 = iVar10 < 0;
        bVar21 = true;
        bVar23 = false;
        iStack_94 = 0;
        bVar25 = false;
        if (iVar10 == 0) goto LAB_c04b6640;
      }
      else {
        if ((uStack_6c != uStack_16c || uStack_70 != uStack_170) ||
            (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
            uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = in_Q | 4;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar17 = uVar20 & 0xffffff00;
          in_Q = (uVar20 >> 0x1b & 1) != 0;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            bio_set_pages_dirty(uStack_b8,uStack_6c,(uint)bVar1 << 0x1b);
          }
          puVar3[4] = *(uint *)(uVar16 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar20 = submit_bio(uVar16);
            puVar3[3] = uVar20;
          }
          else {
            (*pcStack_80)(uVar16,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
          }
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_170 = uStack_50;
          uStack_16c = uStack_4c;
          goto LAB_c04b65f8;
        }
LAB_c04b66fa:
        uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
        uVar17 = uStack_b8;
        uVar16 = (uint)uVar27;
        if (uStack_58 != uVar16) {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = ((int)(uStack_58 - uVar16) < 0) << 4 | (uVar16 <= uStack_58) << 2 |
                  SBORROW4(uStack_58,uVar16) << 1 | in_Q;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar16 = uVar20 & 0xffffff00;
          in_Q = (uVar20 >> 0x1b & 1) != 0;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),(uint)bVar1 << 0x1b);
          }
          puVar3[4] = *(uint *)(uVar17 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar20 = submit_bio(uVar17);
            puVar3[3] = uVar20;
            uVar20 = uVar16;
          }
          else {
            (*pcStack_80)(uVar17,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
            uVar20 = uVar16;
          }
          uVar11 = uStack_4c;
          uVar17 = uStack_50;
          iVar10 = 0;
          iVar9 = iStack_94 + 1;
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          bVar25 = 0x3f < iStack_94;
          iStack_94 = iVar9;
          if (bVar25) {
            uVar15 = puVar3[0xf];
            bVar25 = false;
            uVar8 = uVar20;
            if (uVar15 == 0) {
              iStack_94 = 0;
            }
            else {
              do {
                bVar1 = ((int)uVar15 < 0) << 4 | bVar25 << 3 | 4U | in_Q;
                disableIRQinterrupts();
                uVar16 = puVar3[0xf];
                puVar3[0xf] = *(uint *)(uVar16 + 0x44);
                uVar20 = uVar8 & 0xffffff00;
                in_Q = (uVar8 >> 0x1b & 1) != 0;
                uVar27 = dio_bio_complete(puVar3,uVar16,(uint)bVar1 << 0x1b);
                uVar16 = (uint)((ulonglong)uVar27 >> 0x20);
                uVar15 = puVar3[0xf];
                if (iVar10 == 0) {
                  iVar10 = (int)uVar27;
                }
                bVar25 = uVar15 == 0;
                uVar8 = uVar20;
              } while (!bVar25);
              bVar26 = iVar10 < 0;
              bVar25 = iVar10 == 0;
              bVar21 = true;
              bVar23 = false;
              iStack_94 = 0;
              if (!bVar25) goto LAB_c04b68ce;
            }
          }
          uVar16 = uStack_b4 - 9;
          uVar8 = uStack_b4 - 0x29;
          uVar15 = 0x29 - uStack_b4;
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uVar7 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar7 + 4) = uStack_d8;
          *(uint *)(uVar7 + 0x18) = uVar17 << (uVar16 & 0xff);
          *(uint *)(uVar7 + 0x1c) =
               uVar11 << (uVar16 & 0xff) | uVar17 << (uVar8 & 0xff) | uVar17 >> (uVar15 & 0xff);
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar17 = *(uint *)(uVar7 + 0xc) & 0x1fffffff;
          *(uint *)(uVar7 + 0xc) = uVar17;
          uVar17 = uVar17 | puVar3[1] << 0x1d;
          *(uint *)(uVar7 + 0xc) = uVar17;
          *(uint *)(uVar7 + 0xc) = uVar17 | puVar3[2];
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          else {
            uVar14 = 0xc04b440d;
          }
          *(undefined4 *)(uVar7 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uStack_b8 = uVar7;
          uVar17 = bio_add_page(uVar7,uStack_60,uStack_58,uStack_5c);
          if (uStack_58 != uVar17) goto LAB_c04b4aee;
        }
        if (uStack_58 + uStack_5c == 0x1000) {
          iStack_a8 = iStack_a8 + -1;
        }
        uVar17 = uStack_60;
        if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
          uVar17 = *(int *)(uStack_60 + 0x14) - 1;
        }
        piVar12 = (int *)(uVar17 + 0x10);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = *piVar12 + 1;
        iVar10 = 0;
        uVar16 = uStack_58 >> (uStack_b4 & 0xff);
        bVar21 = CARRY4(uStack_50,uVar16);
        bVar23 = SCARRY4(uStack_50,uVar16);
        uStack_70 = uStack_50 + uVar16;
        bVar26 = (int)uStack_70 < 0;
        bVar25 = uStack_70 == 0;
        uStack_6c = uStack_4c + bVar21;
      }
LAB_c04b68ce:
      uVar17 = uStack_b8;
      in_cpsr = uVar20;
      if (uStack_b8 != 0) {
        *(uint **)(uStack_b8 + 0x44) = puVar3;
        bVar1 = bVar26 << 4 | bVar25 << 3 | bVar21 << 2 | bVar23 << 1 | in_Q;
        disableIRQinterrupts();
        puVar3[0xe] = puVar3[0xe] + 1;
        in_cpsr = uVar20 & 0xffffff00;
        in_Q = (uVar20 >> 0x1b & 1) != 0;
        if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
          bio_set_pages_dirty(uStack_b8,uVar16,(uint)bVar1 << 0x1b);
        }
        puVar3[4] = *(uint *)(uVar17 + 4);
        if (pcStack_80 == (code *)0x0) {
          uVar20 = submit_bio(uVar17);
          puVar3[3] = uVar20;
        }
        else {
          (*pcStack_80)(uVar17,puVar3[5],uStack_78,uStack_74);
          puVar3[3] = 0xffffffff;
        }
        uStack_b8 = 0;
        uStack_88 = 0;
        uStack_78 = 0;
        uStack_74 = 0;
      }
      uVar20 = uStack_60;
      if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
        uVar20 = *(int *)(uStack_60 + 0x14) - 1;
      }
      piVar12 = (int *)(uVar20 + 0x10);
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        iVar9 = *piVar12;
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = iVar9 + -1;
      uVar20 = 0;
      if (iVar9 + -1 == 0) {
        __put_page();
        uVar20 = extraout_r1_07;
      }
      uStack_60 = 0;
      bVar26 = iVar10 < 0;
      cVar22 = '\x01';
      cVar24 = '\0';
      bVar25 = false;
      if (iVar10 == 0) {
        cVar22 = CARRY4(uStack_68,uStack_160);
        cVar24 = SCARRY4(uStack_68,uStack_160);
        uVar20 = uStack_68 + uStack_160;
        bVar26 = (int)uVar20 < 0;
        bVar25 = uVar20 == 0;
        uStack_64 = uStack_64 + (byte)cVar22;
        uStack_68 = uVar20;
      }
    }
    else {
      uVar20 = in_cpsr;
      if (uStack_b8 == 0) {
LAB_c04b5ae2:
        uVar8 = uStack_4c;
        uVar11 = uStack_174;
        uVar16 = uStack_178;
        uStack_158 = uStack_50;
        iVar10 = iStack_94 + 1;
        bVar25 = iStack_94 < 0x40;
        in_cpsr = uVar20;
        iStack_94 = iVar10;
        if (bVar25) {
LAB_c04b5b3e:
          uVar20 = uStack_d8;
          uVar15 = uStack_b4 - 9;
          uVar7 = uStack_158 << (uStack_b4 - 0x29 & 0xff);
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          uVar13 = uStack_158 >> (0x29 - uStack_b4 & 0xff);
          uStack_178 = uVar16;
          uStack_174 = uVar11;
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uStack_158 = uStack_158 << (uVar15 & 0xff);
          uVar16 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar16 + 4) = uVar20;
          *(uint *)(uVar16 + 0x18) = uStack_158;
          *(uint *)(uVar16 + 0x1c) = uVar8 << (uVar15 & 0xff) | uVar7 | uVar13;
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar14 = 0xc04b440d;
          uVar20 = *(uint *)(uVar16 + 0xc) & 0x1fffffff;
          *(uint *)(uVar16 + 0xc) = uVar20;
          uVar20 = uVar20 | puVar3[1] << 0x1d;
          *(uint *)(uVar16 + 0xc) = uVar20;
          *(uint *)(uVar16 + 0xc) = puVar3[2] | uVar20;
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          *(undefined4 *)(uVar16 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uStack_b8 = uVar16;
          goto LAB_c04b5c04;
        }
        uVar15 = puVar3[0xf];
        if (uVar15 == 0) {
          iStack_94 = 0;
          goto LAB_c04b5b3e;
        }
        iVar10 = 0;
        bVar25 = false;
        do {
          bVar1 = ((int)uVar15 < 0) << 4 | bVar25 << 3 | 4U | in_Q;
          disableIRQinterrupts();
          uVar15 = puVar3[0xf];
          puVar3[0xf] = *(uint *)(uVar15 + 0x44);
          in_cpsr = uVar20 & 0xffffff00;
          in_Q = (uVar20 >> 0x1b & 1) != 0;
          iVar9 = dio_bio_complete(puVar3,uVar15,(uint)bVar1 << 0x1b);
          uVar15 = puVar3[0xf];
          if (iVar10 == 0) {
            iVar10 = iVar9;
          }
          bVar25 = uVar15 == 0;
          uVar20 = in_cpsr;
        } while (!bVar25);
        iStack_94 = 0;
        uStack_178 = uVar16;
        uStack_174 = uVar11;
        if (iVar10 == 0) goto LAB_c04b5b3e;
      }
      else {
        if ((uStack_6c != uStack_4c || uStack_70 != uStack_50) ||
            (uStack_74 + CARRY4(uStack_78,*(uint *)(uStack_b8 + 0x20)) != uStack_44 ||
            uStack_78 + *(uint *)(uStack_b8 + 0x20) != uStack_48)) {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = in_Q | 4;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar20 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            bio_set_pages_dirty(uStack_b8,uStack_60,(uint)bVar1 << 0x1b);
          }
          puVar3[4] = *(uint *)(uVar16 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar16 = submit_bio(uVar16);
            puVar3[3] = uVar16;
          }
          else {
            (*pcStack_80)(uVar16,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
          }
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          goto LAB_c04b5ae2;
        }
LAB_c04b5c04:
        uVar27 = bio_add_page(uStack_b8,uStack_60,uStack_58,uStack_5c);
        uVar20 = uStack_b8;
        uVar16 = (uint)uVar27;
        if (uStack_58 != uVar16) {
          *(uint **)(uStack_b8 + 0x44) = puVar3;
          bVar1 = ((int)(uStack_58 - uVar16) < 0) << 4 | (uVar16 <= uStack_58) << 2 |
                  SBORROW4(uStack_58,uVar16) << 1 | in_Q;
          disableIRQinterrupts();
          puVar3[0xe] = puVar3[0xe] + 1;
          uVar16 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
            bio_set_pages_dirty(uStack_b8,(int)((ulonglong)uVar27 >> 0x20),(uint)bVar1 << 0x1b);
          }
          puVar3[4] = *(uint *)(uVar20 + 4);
          if (pcStack_80 == (code *)0x0) {
            uVar20 = submit_bio(uVar20);
            puVar3[3] = uVar20;
            in_cpsr = uVar16;
          }
          else {
            (*pcStack_80)(uVar20,puVar3[5],uStack_78,uStack_74);
            puVar3[3] = 0xffffffff;
            in_cpsr = uVar16;
          }
          uVar11 = uStack_4c;
          uVar16 = uStack_174;
          uVar20 = uStack_178;
          uStack_78 = 0;
          uStack_74 = 0;
          iVar10 = iStack_94 + 1;
          uStack_b8 = 0;
          uStack_88 = 0;
          uStack_158 = uStack_50;
          bVar25 = 0x3f < iStack_94;
          iStack_94 = iVar10;
          if (bVar25) {
            uVar8 = puVar3[0xf];
            if (uVar8 == 0) {
              iStack_94 = 0;
            }
            else {
              iVar10 = 0;
              bVar25 = false;
              uVar15 = in_cpsr;
              do {
                bVar1 = ((int)uVar8 < 0) << 4 | bVar25 << 3 | 4U | in_Q;
                disableIRQinterrupts();
                uVar8 = puVar3[0xf];
                puVar3[0xf] = *(uint *)(uVar8 + 0x44);
                in_cpsr = uVar15 & 0xffffff00;
                in_Q = (uVar15 >> 0x1b & 1) != 0;
                iVar9 = dio_bio_complete(puVar3,uVar8,(uint)bVar1 << 0x1b);
                uVar8 = puVar3[0xf];
                if (iVar10 == 0) {
                  iVar10 = iVar9;
                }
                bVar25 = uVar8 == 0;
                uVar15 = in_cpsr;
              } while (!bVar25);
              iStack_94 = 0;
              uStack_178 = uVar20;
              uStack_174 = uVar16;
              if (iVar10 != 0) goto LAB_c04b5dfe;
            }
          }
          uVar8 = uStack_d8;
          uVar15 = uStack_b4 - 9;
          uVar7 = uStack_158 << (uStack_b4 - 0x29 & 0xff);
          iVar10 = iStack_a8;
          if (0xff < iStack_a8) {
            iVar10 = 0x100;
          }
          uVar13 = uStack_158 >> (0x29 - uStack_b4 & 0xff);
          uStack_178 = uVar20;
          uStack_174 = uVar16;
          if (iStack_a8 < 1) goto LAB_c04b4aee;
          uStack_158 = uStack_158 << (uVar15 & 0xff);
          uVar20 = bio_alloc_bioset(0x24000c0,iVar10,_DAT_c0847adc);
          *(uint *)(uVar20 + 4) = uVar8;
          *(uint *)(uVar20 + 0x18) = uStack_158;
          *(uint *)(uVar20 + 0x1c) = uVar11 << (uVar15 & 0xff) | uVar7 | uVar13;
          if ((7 < puVar3[1]) && (DAT_c083478e == '\0')) {
            DAT_c083478e = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          if ((0x1fffffff < puVar3[2]) && (DAT_c083478f == '\0')) {
            DAT_c083478f = '\x01';
            warn_slowpath_null("fs/direct-io.c",0x17f);
          }
          uVar14 = 0xc04b440d;
          uVar16 = *(uint *)(uVar20 + 0xc) & 0x1fffffff;
          *(uint *)(uVar20 + 0xc) = uVar16;
          uVar16 = uVar16 | puVar3[1] << 0x1d;
          *(uint *)(uVar20 + 0xc) = uVar16;
          *(uint *)(uVar20 + 0xc) = puVar3[2] | uVar16;
          uStack_88 = 0;
          if (puVar3[0xb] == 0) {
            uVar14 = 0xc04b41e1;
          }
          *(undefined4 *)(uVar20 + 0x40) = uVar14;
          uStack_78 = uStack_48;
          uStack_74 = uStack_44;
          uStack_b8 = uVar20;
          uVar20 = bio_add_page(uVar20,uStack_60,uStack_58,uStack_5c);
          if (uStack_58 != uVar20) goto LAB_c04b4aee;
        }
        if (uStack_58 + uStack_5c == 0x1000) {
          iStack_a8 = iStack_a8 + -1;
        }
        uVar20 = uStack_60;
        if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
          uVar20 = *(int *)(uStack_60 + 0x14) - 1;
        }
        piVar12 = (int *)(uVar20 + 0x10);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = *piVar12 + 1;
        iVar10 = 0;
        uVar20 = uStack_58 >> (uStack_b4 & 0xff);
        uStack_70 = uStack_50 + uVar20;
        uStack_6c = uStack_4c + CARRY4(uStack_50,uVar20);
      }
LAB_c04b5dfe:
      uVar20 = uStack_60;
      if (*(int *)(uStack_60 + 0x14) << 0x1f < 0) {
        uVar20 = *(int *)(uStack_60 + 0x14) - 1;
      }
      piVar12 = (int *)(uVar20 + 0x10);
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        iVar9 = *piVar12;
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = iVar9 + -1;
      uVar20 = 0;
      if (iVar9 + -1 == 0) {
        __put_page();
        uVar20 = extraout_r1_06;
      }
      uStack_60 = 0;
      bVar26 = iVar10 < 0;
      cVar22 = '\x01';
      cVar24 = '\0';
      bVar25 = false;
      if (iVar10 == 0) goto LAB_c04b5e36;
    }
  }
  uVar17 = in_cpsr;
  if (uStack_b8 != 0) {
    *(uint **)(uStack_b8 + 0x44) = puVar3;
    bVar1 = bVar26 << 4 | bVar25 << 3 | cVar22 << 2 | cVar24 << 1 | in_Q;
    disableIRQinterrupts();
    puVar3[0xe] = puVar3[0xe] + 1;
    uVar17 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    uVar16 = uStack_b8;
    if (((puVar3[0xb] != 0) && (puVar3[1] == 0)) && (*(char *)((int)puVar3 + 0x31) != '\0')) {
      uStack_178 = uStack_b8;
      bio_set_pages_dirty(uStack_b8,uVar20,(uint)bVar1 << 0x1b);
      uVar16 = uStack_178;
    }
    puVar3[4] = *(uint *)(uVar16 + 4);
    if (pcStack_80 == (code *)0x0) {
      uVar20 = submit_bio();
      puVar3[3] = uVar20;
    }
    else {
      (*pcStack_80)(uVar16,puVar3[5],uStack_78,uStack_74);
      puVar3[3] = 0xffffffff;
    }
    uStack_b8 = 0;
    uStack_88 = 0;
    uStack_78 = 0;
    uStack_74 = 0;
  }
  blk_finish_plug(auStack_110);
  while (uStack_3c < uStack_38) {
    while( true ) {
      uVar16 = uStack_3c + 1;
      uVar20 = puVar3[uStack_3c + 0x13];
      if (*(int *)(uVar20 + 0x14) << 0x1f < 0) {
        uVar20 = *(int *)(uVar20 + 0x14) - 1;
      }
      piVar12 = (int *)(uVar20 + 0x10);
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        iVar10 = *piVar12;
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = iVar10 + -1;
      uStack_3c = uVar16;
      if (iVar10 + -1 != 0) break;
      __put_page();
      if (uStack_38 <= uStack_3c) goto LAB_c04b62f8;
    }
  }
LAB_c04b62f8:
  if ((-1 < (int)(*puVar18 << 0x1f)) && ((int)(*puVar3 << 0x1f) < 0)) {
    up_write(puVar3[5] + 100);
  }
  if (uVar19 == 0xfffffdef) goto LAB_c04b4aee;
  if (puVar3[0xb] == 0 || uVar19 != 0) {
LAB_c04b632a:
    while( true ) {
      disableIRQinterrupts();
      uVar20 = puVar3[0xe];
      while (1 < uVar20) {
        uVar20 = puVar3[0xf];
        if (uVar20 != 0) goto LAB_c04b6392;
        **(undefined4 **)(((uint)&puStack_180 & 0xffffe000) + 0xc) = 2;
        puVar3[0x10] = *(uint *)(((uint)&puStack_180 & 0xffffe000) + 0xc);
        uVar17 = uVar17 & 0xffffff00;
        if ((-1 < *(int *)(puVar3[0x11] + 0x18) << 0x1c) ||
           (iVar10 = blk_poll(*(undefined4 *)(*(int *)(puVar3[4] + 0x48) + 0x20c),puVar3[3]),
           iVar10 == 0)) {
          io_schedule_timeout(0x7fffffff);
        }
        disableIRQinterrupts();
        uVar20 = puVar3[0xe];
        puVar3[0x10] = 0;
      }
      uVar20 = puVar3[0xf];
      if (uVar20 == 0) break;
LAB_c04b6392:
      puVar3[0xf] = *(uint *)(uVar20 + 0x44);
      uVar17 = uVar17 & 0xffffff00;
      dio_bio_complete(puVar3);
    }
    in_Q = (uVar17 >> 0x1b & 1) != 0;
    bVar25 = (uVar17 >> 0x1c & 1) != 0;
    bVar26 = (uVar17 >> 0x1d & 1) != 0;
    bVar23 = (uVar17 >> 0x1e & 1) != 0;
    bVar21 = (int)uVar17 < 0;
  }
  else {
    uVar20 = puVar3[0x12];
    bVar25 = false;
    if (uVar20 == 0) goto LAB_c04b632a;
    bVar26 = (*puVar18 & 2) != 0;
    iVar10 = *puVar18 << 0x1f;
    bVar23 = iVar10 == 0;
    bVar21 = false;
    if (iVar10 < 0) {
      bVar26 = uVar20 <= uStack_138;
      bVar25 = SBORROW4(uStack_138,uVar20);
      bVar21 = (int)(uStack_138 - uVar20) < 0;
      bVar23 = uStack_138 == uVar20;
      if (!bVar23) goto LAB_c04b632a;
    }
    uVar19 = 0xfffffdef;
  }
  disableIRQinterrupts();
  uVar20 = puVar3[0xe];
  puVar3[0xe] = uVar20 - 1;
  if (uVar20 - 1 == 0) {
    iVar10 = dio_complete(puVar3,uVar19,0,
                          (uint)(byte)(bVar21 << 4 | bVar23 << 3 | bVar26 << 2 | bVar25 << 1 | in_Q)
                          << 0x1b);
    return iVar10;
  }
  if (uVar19 == 0xfffffdef) {
    return -0x211;
  }
LAB_c04b4aee:
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(2,0xc04b4aee);
  (*pcVar2)();
}
