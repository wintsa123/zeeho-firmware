// 功能：处理 SADB_ADD/SADB_UPDSA：校验地址与密钥扩展存在同族、satype 合法；xfrm_state_alloc 分配状态，按 satype 设置协议/模式/家族，提取 SPI、reqid、重放窗口、地址、生命周期，按算法名取 aalg/ealg/calg 并 copy 密钥，xfrm_init_state 初始化后调用 xfrm_state_add 或 xfrm_state_update 插入/更新，km_state_notify 通知；失败清理并销毁，返回错误码或0。
// 名称：pfkey_add
// 地址：0xc06c7938
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint pfkey_add(void)

{
  size_t sVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int extraout_r2;
  int iVar14;
  byte bVar15;
  int *in_r3;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  iVar18 = *in_r3;
  if (iVar18 == 0) {
    return 0xffffffea;
  }
  if (in_r3[5] == 0 || in_r3[4] == 0) {
    return 0xffffffea;
  }
  iVar6 = present_and_same_family_part_0();
  if (iVar6 == 0) {
    return 0xffffffea;
  }
  uVar16 = (uint)*(byte *)(extraout_r2 + 3);
  if (uVar16 == 3) {
    iVar6 = in_r3[8];
joined_r0xc06c7cee:
    if (iVar6 == 0) {
      return 0xffffffea;
    }
    bVar19 = uVar16 == 9;
    if (uVar16 < 10) {
      bVar19 = (in_r3[3] != 0) == (in_r3[2] != 0);
    }
    if (!bVar19) {
      return 0xffffffea;
    }
    sVar5 = *(short *)(&DAT_c06fd458 + uVar16 * 2);
  }
  else {
    if (uVar16 == 2) {
      iVar6 = in_r3[7];
      goto joined_r0xc06c7cee;
    }
    bVar19 = uVar16 == 9;
    if (uVar16 < 10) {
      bVar19 = (in_r3[2] != 0) == (in_r3[3] != 0);
    }
    if (!bVar19) {
      return 0xffffffea;
    }
    sVar5 = *(short *)(&DAT_c06fd458 + uVar16 * 2);
    if (sVar5 == 0) {
      return 0xffffffea;
    }
  }
  if (0xfb < *(byte *)(iVar18 + 10)) {
    return 0xffffffea;
  }
  bVar15 = *(byte *)(iVar18 + 0xb);
  if (uVar16 == 9) {
    if (4 < bVar15) {
      return 0xffffffea;
    }
  }
  else if (0xfd < bVar15) {
    return 0xffffffea;
  }
  if ((*(byte *)(iVar18 + 10) != 0xfb && in_r3[7] != 0) && (*(short *)(in_r3[7] + 4) == 0)) {
    return 0xffffffea;
  }
  if ((bVar15 != 0xb && in_r3[8] != 0) && (*(short *)(in_r3[8] + 4) == 0)) {
    return 0xffffffea;
  }
  uVar16 = xfrm_state_alloc(&DAT_c082e2c8);
  if (uVar16 == 0) {
    return 0xffffff97;
  }
  *(char *)(uVar16 + 0x30) = (char)sVar5;
  *(undefined4 *)(uVar16 + 0x2c) = *(undefined4 *)(iVar18 + 4);
  bVar15 = *(byte *)(iVar18 + 8);
  if (0x1f < bVar15) {
    bVar15 = 0x20;
  }
  *(byte *)(uVar16 + 0x95) = bVar15;
  iVar6 = *(int *)(iVar18 + 0xc);
  if (iVar6 < 0) {
    *(byte *)(uVar16 + 0x99) = *(byte *)(uVar16 + 0x99) | 1;
    iVar6 = *(int *)(iVar18 + 0xc);
  }
  if (iVar6 << 1 < 0) {
    *(byte *)(uVar16 + 0x99) = *(byte *)(uVar16 + 0x99) | 2;
    iVar6 = *(int *)(iVar18 + 0xc);
  }
  if (iVar6 << 2 < 0) {
    *(byte *)(uVar16 + 0x99) = *(byte *)(uVar16 + 0x99) | 4;
  }
  iVar6 = in_r3[2];
  if (iVar6 != 0) {
    iVar14 = *(int *)(iVar6 + 4);
    uVar13 = 0;
    if (iVar14 == 0) {
      iVar14 = -1;
      uVar13 = 0xffffffff;
    }
    *(int *)(uVar16 + 0xd0) = iVar14;
    *(undefined4 *)(uVar16 + 0xd4) = uVar13;
    iVar14 = *(int *)(iVar6 + 0xc);
    iVar7 = *(int *)(iVar6 + 8);
    if (iVar7 == 0 && iVar14 == 0) {
      iVar14 = -1;
      iVar7 = -1;
    }
    *(int *)(uVar16 + 0xc0) = iVar7;
    *(int *)(uVar16 + 0xc4) = iVar14;
    uVar13 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined4 *)(uVar16 + 0xe0) = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(uVar16 + 0xe4) = uVar13;
    uVar13 = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)(uVar16 + 0xf0) = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(uVar16 + 0xf4) = uVar13;
  }
  iVar6 = in_r3[3];
  if (iVar6 != 0) {
    iVar14 = *(int *)(iVar6 + 4);
    uVar13 = 0;
    if (iVar14 == 0) {
      iVar14 = -1;
      uVar13 = 0xffffffff;
    }
    *(int *)(uVar16 + 200) = iVar14;
    *(undefined4 *)(uVar16 + 0xcc) = uVar13;
    iVar14 = *(int *)(iVar6 + 0xc);
    iVar7 = *(int *)(iVar6 + 8);
    if (iVar7 == 0 && iVar14 == 0) {
      iVar14 = -1;
      iVar7 = -1;
    }
    *(int *)(uVar16 + 0xb8) = iVar7;
    *(int *)(uVar16 + 0xbc) = iVar14;
    uVar13 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined4 *)(uVar16 + 0xd8) = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(uVar16 + 0xdc) = uVar13;
    uVar13 = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)(uVar16 + 0xe8) = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(uVar16 + 0xec) = uVar13;
  }
  iVar6 = in_r3[0x17];
  if (iVar6 == 0) {
LAB_c06c7b18:
    if (*(char *)(iVar18 + 10) != '\0') {
      iVar6 = in_r3[7];
      puVar9 = (undefined4 *)xfrm_aalg_get_byid();
      if ((puVar9 != (undefined4 *)0x0) && ((int)((uint)*(byte *)(puVar9 + 2) << 0x1e) < 0)) {
        if (iVar6 == 0) {
          pcVar10 = (char *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
          *(char **)(uVar16 + 0xf8) = pcVar10;
          if (pcVar10 != (char *)0x0) {
            strcpy(pcVar10,(char *)*puVar9);
            *(undefined4 *)(*(int *)(uVar16 + 0xf8) + 0x40) = 0;
            goto LAB_c06c7dea;
          }
        }
        else {
          sVar1 = (int)(*(ushort *)(iVar6 + 4) + 7) >> 3;
          pcVar10 = (char *)__kmalloc(sVar1 + 0x48,0x24000c0);
          *(char **)(uVar16 + 0xf8) = pcVar10;
          if (pcVar10 != (char *)0x0) {
            strcpy(pcVar10,(char *)*puVar9);
            *(undefined4 *)(*(int *)(uVar16 + 0xf8) + 0x40) = 0;
            *(uint *)(*(int *)(uVar16 + 0xf8) + 0x40) = (uint)*(ushort *)(iVar6 + 4);
            mmiocpy((void *)(*(int *)(uVar16 + 0xf8) + 0x48),(void *)(iVar6 + 8),sVar1);
LAB_c06c7dea:
            *(uint *)(*(int *)(uVar16 + 0xf8) + 0x44) = (uint)*(ushort *)(puVar9 + 3);
            *(undefined1 *)(uVar16 + 0x96) = *(undefined1 *)(iVar18 + 10);
            goto LAB_c06c7b20;
          }
        }
        goto LAB_c06c7e9a;
      }
      goto LAB_c06c7d7c;
    }
LAB_c06c7b20:
    if (*(char *)(iVar18 + 0xb) == '\0') {
LAB_c06c7baa:
      uVar4 = pfkey_sockaddr_extract(in_r3[4] + 8,uVar16 + 0x9c);
      *(undefined2 *)(uVar16 + 0x9a) = uVar4;
      pfkey_sockaddr_extract(in_r3[5] + 8,uVar16 + 0x1c);
      iVar18 = in_r3[0x12];
      if (iVar18 != 0) {
        if ((3 < *(byte *)(iVar18 + 4)) ||
           (*(int *)(&DAT_c06fd480 + (uint)*(byte *)(iVar18 + 4) * 4) < 0)) {
          uVar12 = 0xffffffea;
          goto LAB_c06c7d4e;
        }
        *(char *)(uVar16 + 0x94) = (char)*(int *)(&DAT_c06fd480 + (uint)*(byte *)(iVar18 + 4) * 4);
        *(undefined4 *)(uVar16 + 0x90) = *(undefined4 *)(iVar18 + 0xc);
      }
      iVar18 = in_r3[6];
      if (iVar18 == 0) {
        sVar5 = *(short *)(uVar16 + 0x5c);
      }
      else {
        sVar5 = pfkey_sockaddr_extract(iVar18 + 8,uVar16 + 0x44);
        *(short *)(uVar16 + 0x5c) = sVar5;
        *(undefined1 *)(uVar16 + 0x5f) = *(undefined1 *)(iVar18 + 5);
      }
      if (sVar5 == 0) {
        *(undefined2 *)(uVar16 + 0x5c) = *(undefined2 *)(uVar16 + 0x9a);
      }
      if (in_r3[0x13] != 0) {
        puVar11 = (ushort *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        *(ushort **)(uVar16 + 0x10c) = puVar11;
        if (puVar11 == (ushort *)0x0) goto LAB_c06c7e9a;
        iVar18 = in_r3[0x14];
        *puVar11 = (ushort)*(byte *)(in_r3[0x13] + 4);
        if (iVar18 != 0) {
          puVar11[1] = *(ushort *)(iVar18 + 4);
        }
        if (in_r3[0x15] != 0) {
          puVar11[2] = *(ushort *)(in_r3[0x15] + 4);
        }
        __memzero(puVar11 + 4,0x10);
      }
      uVar12 = xfrm_init_state(uVar16);
      if (uVar12 == 0) {
        *(undefined4 *)(uVar16 + 0x88) = *(undefined4 *)(extraout_r2 + 8);
        uVar12 = uVar16;
        goto LAB_c06c7c6c;
      }
    }
    else {
      if (*(char *)(extraout_r2 + 3) == '\t') {
        puVar9 = (undefined4 *)xfrm_calg_get_byid();
        if ((puVar9 == (undefined4 *)0x0) || (-1 < (int)((uint)*(byte *)(puVar9 + 2) << 0x1e)))
        goto LAB_c06c7d7c;
        pcVar10 = (char *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
        *(char **)(uVar16 + 0x100) = pcVar10;
        if (pcVar10 == (char *)0x0) goto LAB_c06c7e9a;
        strcpy(pcVar10,(char *)*puVar9);
        *(undefined1 *)(uVar16 + 0x98) = *(undefined1 *)(iVar18 + 0xb);
        goto LAB_c06c7baa;
      }
      puVar9 = (undefined4 *)xfrm_ealg_get_byid();
      if ((puVar9 == (undefined4 *)0x0) || (-1 < (int)((uint)*(byte *)(puVar9 + 2) << 0x1e))) {
LAB_c06c7d7c:
        uVar12 = 0xffffffda;
        goto LAB_c06c7d4e;
      }
      iVar6 = in_r3[8];
      if (iVar6 == 0) {
        pcVar10 = (char *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
        *(char **)(uVar16 + 0xfc) = pcVar10;
        if (pcVar10 != (char *)0x0) {
          strcpy(pcVar10,(char *)*puVar9);
          *(undefined4 *)(*(int *)(uVar16 + 0xfc) + 0x40) = 0;
          goto LAB_c06c7b9c;
        }
      }
      else {
        sVar1 = (int)(*(ushort *)(iVar6 + 4) + 7) >> 3;
        pcVar10 = (char *)__kmalloc(sVar1 + 0x44,0x24000c0);
        *(char **)(uVar16 + 0xfc) = pcVar10;
        if (pcVar10 != (char *)0x0) {
          strcpy(pcVar10,(char *)*puVar9);
          *(undefined4 *)(*(int *)(uVar16 + 0xfc) + 0x40) = 0;
          *(uint *)(*(int *)(uVar16 + 0xfc) + 0x40) = (uint)*(ushort *)(iVar6 + 4);
          mmiocpy((void *)(*(int *)(uVar16 + 0xfc) + 0x44),(void *)(iVar6 + 8),sVar1);
LAB_c06c7b9c:
          *(undefined1 *)(uVar16 + 0x97) = *(undefined1 *)(iVar18 + 0xb);
          *(undefined4 *)(uVar16 + 0x108) = puVar9[3];
          goto LAB_c06c7baa;
        }
      }
LAB_c06c7e9a:
      uVar12 = 0xfffffff4;
    }
  }
  else {
    puVar8 = (undefined2 *)__kmalloc(*(ushort *)(iVar6 + 6) + 8,0x24000c0);
    if (puVar8 != (undefined2 *)0x0) {
      uVar3 = *(ushort *)(iVar6 + 6);
      *puVar8 = (short)(uVar3 + 0xf >> 3);
      puVar8[1] = *(undefined2 *)(iVar6 + 2);
      *(undefined1 *)((int)puVar8 + 5) = *(undefined1 *)(iVar6 + 5);
      uVar2 = *(undefined1 *)(iVar6 + 4);
      puVar8[3] = uVar3;
      *(undefined1 *)(puVar8 + 2) = uVar2;
      mmiocpy(puVar8 + 4,(void *)(iVar6 + 8),(uint)uVar3);
      kfree(puVar8);
      goto LAB_c06c7b18;
    }
    uVar12 = 0xffffff97;
  }
LAB_c06c7d4e:
  *(undefined1 *)(uVar16 + 0x84) = 5;
  piVar17 = (int *)(uVar16 + 0x18);
  HintPreloadData(piVar17);
  do {
    ExclusiveAccess(piVar17);
    iVar18 = *piVar17;
    bVar19 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar19);
  *piVar17 = iVar18 + -1;
  if (iVar18 + -1 == 0) {
    __xfrm_state_destroy(uVar16);
  }
LAB_c06c7c6c:
  if (0xfffff000 < uVar12) {
    return uVar12;
  }
  piVar17 = (int *)(uVar12 + 0x18);
  HintPreloadData(piVar17);
  do {
    ExclusiveAccess(piVar17);
    bVar19 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar19);
  *piVar17 = *piVar17 + 1;
  if (*(char *)(extraout_r2 + 1) == '\x03') {
    uVar16 = xfrm_state_add(uVar12);
  }
  else {
    uVar16 = xfrm_state_update();
  }
  if ((int)uVar16 < 0) {
    HintPreloadData(piVar17);
    *(undefined1 *)(uVar12 + 0x84) = 5;
    do {
      ExclusiveAccess(piVar17);
      bVar19 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar19);
    *piVar17 = *piVar17 + -1;
  }
  else {
    uStack_38 = *(undefined4 *)(extraout_r2 + 8);
    uStack_34 = *(undefined4 *)(extraout_r2 + 0xc);
    if (*(char *)(extraout_r2 + 1) == '\x03') {
      uStack_30 = 0x10;
    }
    else {
      uStack_30 = 0x1a;
    }
    km_state_notify(uVar12,auStack_3c);
  }
  HintPreloadData(piVar17);
  do {
    ExclusiveAccess(piVar17);
    iVar18 = *piVar17;
    bVar19 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar19);
  *piVar17 = iVar18 + -1;
  if (iVar18 + -1 == 0) {
    __xfrm_state_destroy(uVar12);
    return uVar16;
  }
  return uVar16;
}
