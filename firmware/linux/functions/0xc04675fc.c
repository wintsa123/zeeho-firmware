// 功能：页分配主路径：遍历 zonelist 做快速分配，失败时唤醒 kswapd、触发直接回收与直接压缩并重试，处理迁移类型回退。
// 名称：__alloc_pages_nodemask
// 地址：0xc04675fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint __alloc_pages_nodemask(uint param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  bool bVar14;
  undefined4 *puStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined4 *puStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  int *piStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  int *piStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_54 = 0;
  piStack_58 = (int *)0x0;
  if (DAT_c08008ec == 0) {
    uStack_54 = (param_1 & 0x1f) >> 3;
  }
  uStack_50 = 0x400 >> (param_1 & 0xf) & 1;
  uVar10 = 1;
  uVar11 = param_1 & DAT_c08008f0;
  if (*param_3 == 0) {
    return 0;
  }
  if (uStack_54 == 1) {
    uVar10 = 0x81;
  }
  uStack_4c = (uint)((byte)(uVar11 >> 0x18) & 1);
  piStack_60 = param_3;
  iStack_5c = param_4;
  if ((param_4 != 0) || (uStack_50 < (uint)param_3[1])) {
    param_3 = (int *)__next_zones_zonelist(param_3);
  }
  piStack_58 = param_3;
  if ((*param_3 != 0) &&
     (uVar3 = get_page_from_freelist(param_1,param_2,uVar10,&piStack_60), uVar3 != 0)) {
    return uVar3;
  }
  if (*(int *)(*(int *)(((uint)&puStack_c0 & 0xffffe000) + 0xc) + 0xc) << 0xc < 0) {
    uVar11 = uVar11 & 0xffffff3f;
  }
  uStack_4c = uStack_4c & 0xffffff00;
  if (iStack_5c != param_4) {
    iStack_5c = param_4;
  }
  uStack_a8 = uVar11 & 0x400000;
  uStack_9c = (uVar11 & 0x7fffff) >> 0x16;
  if (10 < param_2) {
    if (((uVar11 & 0x200) == 0) && (uStack_b8 = (uint)DAT_c0834755, uStack_b8 == 0)) {
      DAT_c0834755 = 1;
      warn_slowpath_null("mm/page_alloc.c",0xde9);
      return uStack_b8;
    }
    return 0;
  }
  if ((uVar11 & 0x480000) == 0x480000) {
    if (DAT_c0834756 == '\0') {
      DAT_c0834756 = '\x01';
      warn_slowpath_null("mm/page_alloc.c",0xdf1);
    }
    uVar11 = uVar11 & 0xfff7ffff;
  }
  puStack_7c = (undefined4 *)(uVar11 & 0x20 | 0x40);
  puStack_74 = (undefined4 *)(uVar11 & 0x20 | 0x50);
  puStack_80 = puStack_74;
  if ((uVar11 & 0x10000) != 0) {
    puStack_80 = puStack_7c;
  }
  piVar13 = (int *)((uint)&puStack_c0 & 0xffffe000);
  puStack_80 = (undefined4 *)((uint)puStack_80 & 0xffffffbf);
  if ((int)param_2 < 4) {
    iStack_70 = 0x10;
  }
  else {
    iStack_70 = 4;
  }
  piStack_b0 = (int *)&DAT_c08424f8;
  uStack_94 = (uVar11 & 0x1f) >> 3;
  puStack_98 = &DAT_c08008e4;
  uStack_90 = 0;
  if ((iStack_5c != 0) || (piVar5 = piStack_60, uStack_50 < (uint)piStack_60[1])) {
    piVar5 = (int *)__next_zones_zonelist();
  }
  piStack_58 = piVar5;
  if (*piVar5 == 0) goto code_r0xc0467872;
  if ((uVar11 & 0x80000) == 0) {
    if (*(int *)(piVar13[3] + 0x18) < 100) {
      puStack_b4 = puStack_7c;
      if ((piVar13[1] & 0x1fff00U) == 0) {
        puStack_b4 = puStack_74;
      }
    }
    else {
      puStack_b4 = puStack_7c;
    }
  }
  else {
    puStack_b4 = puStack_80;
  }
  if ((puStack_98[2] == 0) && (uStack_94 == 1)) {
    puStack_b4 = (undefined4 *)((uint)puStack_b4 | 0x80);
  }
  uStack_a0 = uVar11 & 0x2000000;
  if (uStack_a0 != 0) {
    wake_all_kswapds(param_2,&piStack_60);
  }
  uVar3 = get_page_from_freelist(uVar11,param_2,puStack_b4,&piStack_60);
  if (uVar3 != 0) {
    return uVar3;
  }
  if (param_2 < 4) {
    uVar3 = 0;
  }
  else {
    uVar3 = uStack_9c & 1;
  }
  if ((uVar3 == 0) || (iVar4 = gfp_pfmemalloc_allowed(uVar11), iVar4 != 0)) {
LAB_c0467b0c:
    puStack_88 = (undefined4 *)0x1;
  }
  else {
    piStack_bc = &iStack_64;
    puStack_c0 = (undefined4 *)0x2;
    uVar3 = __alloc_pages_direct_compact(uVar11,param_2,puStack_b4,&piStack_60);
    if (uVar3 != 0) {
      return uVar3;
    }
    if ((uVar11 & 0x1000) == 0) goto LAB_c0467b0c;
    if (iStack_64 == 2) goto code_r0xc0467872;
    puStack_88 = (undefined4 *)0x2;
  }
  uStack_a4 = 0;
  iStack_6c = 0;
  piStack_84 = &DAT_c08008d8;
LAB_c0467818:
  if (uStack_a0 != 0) {
    wake_all_kswapds(param_2,&piStack_60);
  }
  iVar4 = gfp_pfmemalloc_allowed(uVar11);
  if (iVar4 == 0) {
    if (((uint)puStack_b4 & 0x44) != 0x40) goto LAB_c04678a8;
    puVar12 = puStack_b4;
  }
  else {
    puStack_b4 = (undefined4 *)0x4;
LAB_c04678a8:
    puVar12 = puStack_b4;
    if ((iStack_5c != 0) || (piVar5 = piStack_60, uStack_50 < (uint)piStack_60[1])) {
      piVar5 = (int *)__next_zones_zonelist();
    }
    piStack_58 = piVar5;
  }
  uVar3 = get_page_from_freelist(uVar11,param_2,puVar12,&piStack_60);
  if (uVar3 != 0) {
    return uVar3;
  }
  if (uStack_a8 == 0) {
    if (((uVar11 & 0x800) != 0) && (DAT_c0834757 == '\0')) {
      DAT_c0834757 = '\x01';
      warn_slowpath_null("mm/page_alloc.c",0xe5e);
    }
    goto code_r0xc0467872;
  }
  if (*(int *)(piVar13[3] + 0xc) << 0x14 < 0) {
    if (-1 < (int)(uVar11 << 0x14)) goto code_r0xc0467872;
    if (DAT_c0834758 == '\0') {
      DAT_c0834758 = '\x01';
      warn_slowpath_null("mm/page_alloc.c",0xe69);
    }
LAB_c0467c66:
    _cond_resched();
    goto LAB_c0467818;
  }
  if ((*piVar13 << 0xd < 0) && (-1 < (int)(uVar11 << 0x14))) goto code_r0xc0467872;
  _cond_resched();
  if (*piStack_84 != 0) {
    __cpuset_memory_pressure_bump();
  }
  *(uint *)(piVar13[3] + 0xc) = *(uint *)(piVar13[3] + 0xc) | 0x800;
  piStack_48 = (int *)0x0;
  *(int ***)(piVar13[3] + 0x3a0) = &piStack_48;
  iVar4 = try_to_free_pages(piStack_60,param_2,uVar11,iStack_5c);
  *(undefined4 *)(piVar13[3] + 0x3a0) = 0;
  *(uint *)(piVar13[3] + 0xc) = *(uint *)(piVar13[3] + 0xc) & 0xfffff7ff;
  iStack_8c = iVar4;
  _cond_resched();
  if (iVar4 != 0) {
    bVar1 = 0;
    puStack_ac = &DAT_c0833eb8;
    piStack_78 = piVar13;
LAB_c046793e:
    uVar3 = get_page_from_freelist(uVar11,param_2,puVar12,&piStack_60);
    bVar14 = (bool)(bVar1 ^ 1);
    if (uVar3 != 0) {
      bVar14 = false;
    }
    if (bVar14) {
      if (iStack_5c != 0) goto LAB_c0467994;
      if (uStack_50 < (uint)piStack_60[1]) goto LAB_c0467994;
      iVar4 = *piStack_60;
      uVar3 = uStack_b8;
      piVar13 = piStack_60;
      while (bVar1 = 1, iVar4 != 0) {
        if (0x400 < *(uint *)(iVar4 + 0xc)) {
          disableIRQinterrupts();
          piVar5 = (int *)(iVar4 + 0x58);
          do {
            piVar7 = (int *)*piVar5;
            if ((piVar5 != piVar7) && (uStack_b8 = (uint)(piVar7 + -5), uStack_b8 != 0)) {
              uVar3 = ((int)(uStack_b8 - *piStack_b0) >> 5) -
                      (puStack_ac[(piVar7[-5] >> 0x1f) * -0xb8 + 9] & 0xfffffc00);
              if ((*(uint *)(puStack_ac[(piVar7[-5] >> 0x1f) * -0xb8 + 8] + (uVar3 >> 0xd) * 4) >>
                   ((uVar3 >> 10 & 7) * -4 + 0x1d & 0xff) & 7) == 3) {
                if (*(uint *)(iVar4 + 0xc) < 0x401) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = *(uint *)(iVar4 + 0xc) - 0x400;
                }
                *(int *)(iVar4 + 0xc) = iVar8;
              }
              set_pageblock_migratetype(uStack_b8,uStack_54);
              move_freepages_block(iVar4,uStack_b8,uStack_54);
              drain_all_pages(0);
              goto LAB_c046793e;
            }
            piVar5 = piVar5 + 0xd;
          } while ((int *)(iVar4 + 0x294) != piVar5);
        }
        piVar5 = piVar13 + 2;
        uStack_b8 = uVar3;
        if ((iStack_5c == 0) && ((uint)piVar13[3] <= uStack_50)) {
        }
        else {
LAB_c0467994:
          piVar5 = (int *)__next_zones_zonelist();
        }
        uVar3 = uStack_b8;
        piVar13 = piVar5;
        iVar4 = *piVar5;
      }
      uStack_b8 = uVar3;
      drain_all_pages(0);
      goto LAB_c046793e;
    }
    piVar13 = piStack_78;
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  piStack_bc = &iStack_64;
  puStack_c0 = puStack_88;
  uVar3 = __alloc_pages_direct_compact(uVar11,param_2,puStack_b4,&piStack_60);
  if (uVar3 != 0) {
    return uVar3;
  }
  if ((uVar11 & 0x1000) != 0) goto code_r0xc0467872;
  if (3 < param_2) {
    if ((int)(uVar11 << 0x15) < 0) {
      uStack_a4 = uStack_a4 + 1;
      if ((int)uStack_a4 < 0x11) goto LAB_c0467a88;
      goto LAB_c0467b48;
    }
    goto code_r0xc0467872;
  }
  if (iStack_8c == 0) {
    uStack_a4 = uStack_a4 + 1;
    if ((int)uStack_a4 < 0x11) goto LAB_c0467a88;
    goto code_r0xc0467b7e;
  }
  uStack_a4 = 0;
LAB_c0467a88:
  if ((iStack_5c != 0) || (piVar5 = piStack_60, uStack_50 < (uint)piStack_60[1])) {
    piVar5 = (int *)__next_zones_zonelist();
  }
  uVar3 = uStack_a4;
  puVar2 = puStack_b4;
  puVar9 = (undefined4 *)*piVar5;
  if (puVar9 != (undefined4 *)0x0) {
    uStack_b8 = uVar11;
    puStack_ac = puVar12;
    do {
      uVar6 = zone_reclaimable_pages(puVar9);
      piStack_bc = (int *)((uVar6 + puVar9[0xa8]) - (uVar6 * uVar3 + 0xf >> 4));
      puStack_c0 = puVar2;
      iVar4 = __zone_watermark_ok(puVar9,param_2,*puVar9,piStack_58[1]);
      uVar11 = uStack_b8;
      if (iVar4 != 0) {
        if ((iStack_8c != 0) || ((uint)(puVar9[0xae] << 1) <= uVar6)) {
          if (-1 < *(int *)(piVar13[3] + 0xc) << 0x1a) goto LAB_c0467c66;
          goto LAB_c0467c06;
        }
        congestion_wait(0,10);
        goto LAB_c0467818;
      }
      piVar7 = piVar5 + 2;
      if ((iStack_5c != 0) || (uStack_50 < (uint)piVar5[3])) {
        piVar7 = (int *)__next_zones_zonelist();
      }
      puVar9 = (undefined4 *)*piVar7;
      piVar5 = piVar7;
    } while (puVar9 != (undefined4 *)0x0);
    uVar11 = uStack_b8;
    puVar12 = puStack_ac;
  }
LAB_c0467b48:
  if ((iStack_8c == 0) || (param_2 == 0)) goto code_r0xc0467b7e;
  if (iStack_64 == 8) {
    iStack_6c = iStack_6c + 1;
LAB_c0467cde:
    if (iStack_6c <= iStack_70) goto LAB_c0467818;
  }
  else if (iStack_64 != 5) {
    uVar3 = iStack_64 - 6;
    bVar14 = uVar3 == 1;
    if (1 < uVar3) {
      bVar14 = iStack_64 == 2;
      uVar3 = iStack_64 - 1;
    }
    if (!(uVar3 != 0 && !bVar14)) {
      iVar4 = compaction_zonelist_suitable(&piStack_60,param_2,puVar12);
      if (iVar4 != 0) goto LAB_c0467818;
      goto code_r0xc0467b7e;
    }
    goto LAB_c0467cde;
  }
  if ((undefined4 *)(uint)(3 < (int)param_2) < puStack_88) {
    puStack_88 = (undefined4 *)((int)puStack_88 + -1);
    iStack_6c = 0;
    goto LAB_c0467818;
  }
code_r0xc0467b7e:
  piStack_48 = piStack_60;
  iStack_44 = iStack_5c;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = uVar11;
  uStack_38 = param_2;
  uStack_a4 = mutex_trylock(&DAT_c0818758);
  if (uStack_a4 == 0) {
LAB_c0467c06:
    schedule_timeout_uninterruptible(1);
    goto LAB_c0467818;
  }
  uVar3 = get_page_from_freelist(uVar11 | 0x20000,param_2,0x42,&piStack_60);
  if (uVar3 == 0) {
    if (-1 < (int)(uVar11 << 0x14)) {
      if (((3 < param_2) ||
          (uVar3 = uVar11 & 0x40000 | *(uint *)(piVar13[3] + 0xc) & 0x200, uVar3 != 0)) ||
         (iVar4 = out_of_memory(&piStack_48), iVar4 == 0)) goto LAB_c0467ca8;
      uStack_a4 = uVar3;
      mutex_unlock(&DAT_c0818758);
      goto LAB_c0467818;
    }
    iVar4 = out_of_memory(&piStack_48);
    if ((iVar4 == 0) && (DAT_c0834759 == '\0')) {
      DAT_c0834759 = '\x01';
      warn_slowpath_null("mm/page_alloc.c",0xc46);
    }
    uVar3 = get_page_from_freelist(uVar11,param_2,0x44,&piStack_60);
    if (uVar3 == 0) {
      uVar3 = get_page_from_freelist(uVar11,param_2,4,&piStack_60);
      mutex_unlock(&DAT_c0818758);
      if (uVar3 != 0) {
        return uVar3;
      }
      uStack_a4 = 0;
      goto LAB_c0467818;
    }
  }
  uStack_b8 = uVar3;
  mutex_unlock(&DAT_c0818758);
  return uStack_b8;
LAB_c0467ca8:
  mutex_unlock(&DAT_c0818758);
code_r0xc0467872:
  warn_alloc(uVar11,"page allocation failure: order:%u",param_2);
  return 0;
}
