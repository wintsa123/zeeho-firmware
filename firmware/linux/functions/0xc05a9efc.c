// 功能：分配并初始化 MTD 分区：根据分区描述计算并校验偏移/大小（处理负偏移、自动放置、对齐、重叠与坏块标记），用 slab 分配分区结构、kstrdup 复制名称并设置标志后加入分区链表。
// 名称：allocate_partition
// 地址：0xc05a9efc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
allocate_partition(undefined1 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                  uint param_5,uint param_6)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r1_03;
  uint uVar7;
  uint extraout_r2;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;

  puVar2 = (undefined1 *)kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
  iVar3 = kstrdup(*param_2,0x24000c0);
  if (puVar2 == (undefined1 *)0x0 || iVar3 == 0) {
    printk(&DAT_c076dfc4,*(undefined4 *)(param_1 + 0x38));
    kfree(iVar3);
    kfree(puVar2);
    return &DAT_fffffff4;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = param_2[6];
  *puVar2 = *param_1;
  *(undefined4 *)(puVar2 + 0x14) = uVar4;
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar8 = *(uint *)(param_1 + 4);
  *(int *)(puVar2 + 0x38) = iVar3;
  uVar13 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar2 + 8) = uVar4;
  *(undefined4 *)(puVar2 + 0xc) = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(puVar2 + 4) = uVar8 & ~uVar7;
  *(undefined4 *)(puVar2 + 0x6c) = 0xc05a9a79;
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(puVar2 + 0x68) = 0xc05a9d59;
  *(undefined4 *)(puVar2 + 0x18) = uVar13;
  uVar13 = *(undefined4 *)(param_1 + 0x44);
  uVar14 = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(puVar2 + 0x1c) = uVar9;
  *(undefined4 *)(puVar2 + 0x20) = uVar4;
  iVar3 = *(int *)(param_1 + 0x70);
  uVar4 = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(puVar2 + 0xe8) = uVar5;
  *(undefined4 *)(puVar2 + 0x44) = uVar13;
  *(undefined4 *)(puVar2 + 0xf0) = uVar14;
  *(undefined4 *)(puVar2 + 0xf8) = uVar4;
  if (iVar3 != 0) {
    *(undefined4 *)(puVar2 + 0x70) = 0xc05a9a95;
  }
  if ((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    *(undefined4 *)(puVar2 + 0x5c) = 0xc05a99f1;
    *(undefined4 *)(puVar2 + 0x60) = 0xc05a9a0d;
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(undefined4 *)(puVar2 + 100) = 0xc05a9a29;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    *(undefined4 *)(puVar2 + 0x74) = 0xc05a9dc9;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    *(undefined4 *)(puVar2 + 0x78) = 0xc05a9ab1;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined4 *)(puVar2 + 0x88) = 0xc05a9a41;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    *(undefined4 *)(puVar2 + 0x80) = 0xc05a9a5d;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(puVar2 + 0x8c) = 0xc05a9b05;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    *(undefined4 *)(puVar2 + 0x90) = 0xc05a9b11;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(puVar2 + 0x84) = 0xc05a9a4d;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(puVar2 + 0x7c) = 0xc05a9a69;
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    *(undefined4 *)(puVar2 + 0x98) = 0xc05a9bf9;
  }
  if ((((param_3 == 0) && (*(int *)(param_1 + 0x218) == 0)) && (*(int *)(param_1 + 0xb4) != 0)) &&
     (*(int *)(param_1 + 0xb8) != 0)) {
    *(undefined4 *)(puVar2 + 0xb4) = 0xc05a9c05;
    *(undefined4 *)(puVar2 + 0xb8) = 0xc05a9c11;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    *(undefined4 *)(puVar2 + 0x94) = 0xc05a9b1d;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(undefined4 *)(puVar2 + 0x9c) = 0xc05a9b99;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    *(undefined4 *)(puVar2 + 0xa0) = 0xc05a9bb9;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined4 *)(puVar2 + 0xa4) = 0xc05a9bd9;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    *(undefined4 *)(puVar2 + 0xa8) = 0xc05a9c1d;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    *(undefined4 *)(puVar2 + 0xac) = 0xc05a9c3d;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    *(undefined4 *)(puVar2 + 0xb0) = 0xc05a9c5d;
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    *(undefined4 *)(puVar2 + 0xc0) = 0xc05a9c89;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    *(undefined4 *)(puVar2 + 0xc4) = 0xc05a9c95;
  }
  iVar3 = param_2[4];
  iVar6 = param_2[5];
  *(undefined4 *)(puVar2 + 0x58) = 0xc05aa71d;
  *(undefined1 **)(puVar2 + 0x238) = param_1;
  if (iVar6 == -1 && iVar3 == -1) {
    *(uint *)(puVar2 + 0x240) = param_5;
    *(uint *)(puVar2 + 0x244) = param_6;
  }
  else {
    *(int *)(puVar2 + 0x240) = iVar3;
    *(int *)(puVar2 + 0x244) = iVar6;
  }
  uVar7 = *(uint *)(puVar2 + 0x240);
  uVar8 = *(uint *)(puVar2 + 0x244);
  if (*(uint *)(puVar2 + 0x244) == 0xffffffff && *(uint *)(puVar2 + 0x240) == 0xfffffffe) {
    uVar7 = *(uint *)(param_1 + 0x24);
    *(uint *)(puVar2 + 0x240) = param_5;
    *(uint *)(puVar2 + 0x244) = param_6;
    if (uVar7 != 0) {
      if ((*(uint *)(param_1 + 0x2c) & param_5) != 0) {
        iVar3 = *(int *)(param_1 + 0x10);
        uVar7 = param_5 >> (uVar7 & 0xff) | param_6 << (0x20 - uVar7 & 0xff) |
                param_6 >> (uVar7 - 0x20 & 0xff);
        goto LAB_c05aa1bc;
      }
LAB_c05aa488:
      uVar7 = param_5;
      uVar8 = param_6;
      goto LAB_c05aa1e6;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (param_6 != 0) {
      uVar20 = __do_div64(param_5,param_6);
      if ((int)((ulonglong)uVar20 >> 0x20) == 0) goto LAB_c05aa488;
      __do_div64((int)uVar20,param_6);
      uVar7 = extraout_r2;
LAB_c05aa1bc:
      iVar3 = uVar7 * iVar3 + iVar3;
      *(undefined4 *)(puVar2 + 0x244) = 0;
      *(int *)(puVar2 + 0x240) = iVar3;
      printk(&DAT_c076e004,param_3,param_5,param_6,iVar3,0);
      uVar7 = *(uint *)(puVar2 + 0x240);
      uVar8 = *(uint *)(puVar2 + 0x244);
      goto LAB_c05aa1e6;
    }
    __aeabi_uidivmod(param_5,iVar3);
    if (extraout_r1 != 0) {
      uVar7 = __udivsi3(param_5,iVar3);
      goto LAB_c05aa1bc;
    }
    uVar7 = param_5;
    uVar8 = param_6;
  }
  else {
LAB_c05aa1e6:
    if (uVar8 == 0xffffffff && uVar7 == 0xfffffffd) {
      uVar16 = *(uint *)(puVar2 + 8);
      uVar17 = *(uint *)(puVar2 + 0xc);
      uVar7 = *(uint *)(param_1 + 8) - param_5;
      uVar8 = (*(int *)(param_1 + 0xc) - param_6) - (uint)(*(uint *)(param_1 + 8) < param_5);
      *(uint *)(puVar2 + 0x240) = param_5;
      *(uint *)(puVar2 + 0x244) = param_6;
      bVar19 = uVar17 <= uVar8;
      if (uVar8 == uVar17) {
        bVar19 = uVar16 <= uVar7;
      }
      if (!bVar19) {
        printk(&DAT_c076e034,*param_2,uVar7,uVar8,uVar16,uVar17);
        return puVar2;
      }
      *(uint *)(puVar2 + 8) = uVar7 - uVar16;
      *(uint *)(puVar2 + 0xc) = (uVar8 - uVar17) - (uint)(uVar7 < uVar16);
      uVar7 = param_5;
      uVar8 = param_6;
    }
  }
  if (*(int *)(puVar2 + 0xc) == 0 && *(int *)(puVar2 + 8) == 0) {
    uVar16 = *(uint *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0xc);
    *(uint *)(puVar2 + 8) = uVar16 - uVar7;
    *(uint *)(puVar2 + 0xc) = (iVar3 - uVar8) - (uint)(uVar16 < uVar7);
  }
  uVar4 = *(undefined4 *)(puVar2 + 0x38);
  iVar3 = uVar7 + *(uint *)(puVar2 + 8);
  iVar6 = uVar8 + *(int *)(puVar2 + 0xc) + (uint)CARRY4(uVar7,*(uint *)(puVar2 + 8));
  printk(&DAT_c076e080);
  uVar16 = *(uint *)(puVar2 + 0x240);
  uVar17 = *(uint *)(puVar2 + 0x244);
  uVar7 = *(uint *)(param_1 + 8);
  uVar8 = *(uint *)(param_1 + 0xc);
  bVar19 = uVar8 <= uVar17;
  if (uVar17 == uVar8) {
    bVar19 = uVar7 <= uVar16;
  }
  if (bVar19) {
    uVar4 = *param_2;
    *(undefined4 *)(puVar2 + 0x240) = 0;
    *(undefined4 *)(puVar2 + 0x244) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    printk(&DAT_c076e0a0,uVar4);
    return puVar2;
  }
  uVar10 = uVar17 + *(int *)(puVar2 + 0xc) + (uint)CARRY4(uVar16,*(uint *)(puVar2 + 8));
  bVar19 = uVar10 <= uVar8;
  if (uVar8 == uVar10) {
    bVar19 = uVar16 + *(uint *)(puVar2 + 8) <= uVar7;
  }
  if (!bVar19) {
    iVar3 = uVar7 - uVar16;
    iVar6 = (uVar8 - uVar17) - (uint)(uVar7 < uVar16);
    *(int *)(puVar2 + 8) = iVar3;
    *(int *)(puVar2 + 0xc) = iVar6;
    printk(&DAT_c076e0d4,*param_2,*(undefined4 *)(param_1 + 0x38),iVar6,iVar3,iVar6,uVar4);
  }
  iVar18 = *(int *)(param_1 + 0x50);
  if (iVar18 < 2) {
    *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar7 = *(uint *)(puVar2 + 0x240);
    uVar8 = *(uint *)(puVar2 + 0x244);
    iVar11 = 0;
    do {
      puVar15 = (uint *)(iVar11 * 0x18 + *(int *)(param_1 + 0x54));
      uVar16 = puVar15[1];
      bVar19 = uVar16 <= uVar8;
      if (uVar8 == uVar16) {
        bVar19 = *puVar15 <= uVar7;
      }
      if (!bVar19) {
        iVar12 = 0;
        if (iVar11 != 0) goto LAB_c05aa34c;
        goto LAB_c05aa34e;
      }
      iVar11 = iVar11 + 1;
    } while (iVar18 != iVar11);
    iVar11 = iVar18;
LAB_c05aa34c:
    iVar12 = iVar11 + -1;
LAB_c05aa34e:
    uVar8 = uVar8 + *(int *)(puVar2 + 0xc) + (uint)CARRY4(uVar7,*(uint *)(puVar2 + 8));
    puVar15 = (uint *)(iVar12 * 0x18 + *(int *)(param_1 + 0x54));
    uVar16 = *(uint *)(puVar2 + 0x10);
    while (iVar12 < iVar18) {
      bVar19 = uVar8 <= puVar15[1];
      if (puVar15[1] == uVar8) {
        bVar19 = uVar7 + *(uint *)(puVar2 + 8) <= *puVar15;
      }
      if (bVar19) break;
      uVar17 = puVar15[2];
      iVar12 = iVar12 + 1;
      puVar15 = puVar15 + 6;
      if (uVar16 < uVar17) {
        *(uint *)(puVar2 + 0x10) = uVar17;
        uVar16 = uVar17;
      }
    }
    if (uVar16 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05aa4d2);
      (*pcVar1)();
    }
  }
  uVar7 = *(uint *)(puVar2 + 4);
  if ((uVar7 & 0x400) == 0) goto LAB_c05aa3f4;
  if (*(int *)(puVar2 + 0x24) == 0) {
    uVar4 = *(undefined4 *)(puVar2 + 0x10);
    if (*(int *)(puVar2 + 0x244) == 0) {
      __aeabi_uidivmod(*(uint *)(puVar2 + 0x240),uVar4,0,0,iVar3,iVar6);
      if (extraout_r1_00 != 0) {
LAB_c05aa3b0:
        uVar4 = *param_2;
        *(uint *)(puVar2 + 4) = uVar7 & 0xfffffbff;
        printk(&DAT_c076e12c,uVar4);
        uVar7 = *(uint *)(puVar2 + 4);
        goto LAB_c05aa3c8;
      }
      uVar8 = *(uint *)(puVar2 + 8);
      iVar18 = *(int *)(puVar2 + 0xc);
    }
    else {
      __do_div64();
      if (extraout_r1_02 != 0) goto LAB_c05aa3b0;
LAB_c05aa3c8:
      if ((uVar7 & 0x400) == 0) goto LAB_c05aa3f4;
      uVar8 = *(uint *)(puVar2 + 8);
      iVar18 = *(int *)(puVar2 + 0xc);
      if (*(int *)(puVar2 + 0x24) != 0) {
        uVar16 = *(uint *)(puVar2 + 0x2c);
        goto LAB_c05aa3dc;
      }
      uVar4 = *(undefined4 *)(puVar2 + 0x10);
    }
    if (iVar18 == 0) {
      __aeabi_uidivmod(uVar8,uVar4,0,0,iVar3,iVar6);
      uVar16 = extraout_r1_01;
    }
    else {
      __do_div64(uVar8);
      uVar16 = extraout_r1_03;
    }
  }
  else {
    uVar16 = *(uint *)(puVar2 + 0x2c);
    if ((uVar16 & *(uint *)(puVar2 + 0x240)) != 0) goto LAB_c05aa3b0;
    uVar8 = *(uint *)(puVar2 + 8);
LAB_c05aa3dc:
    uVar16 = uVar16 & uVar8;
  }
  if (uVar16 != 0) {
    uVar4 = *param_2;
    *(uint *)(puVar2 + 4) = uVar7 & 0xfffffbff;
    printk(&DAT_c076e180,uVar4);
  }
LAB_c05aa3f4:
  uVar13 = *(undefined4 *)(param_1 + 0x48);
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0xac);
  *(undefined ***)(puVar2 + 0x40) = &PTR_part_ooblayout_ecc_1_c06efb28;
  *(undefined4 *)(puVar2 + 0x48) = uVar13;
  *(undefined4 *)(puVar2 + 0x4c) = uVar4;
  *(undefined4 *)(puVar2 + 0x34) = uVar5;
  if (iVar3 != 0) {
    uVar7 = 0;
    uVar8 = 0;
    while( true ) {
      bVar19 = *(uint *)(puVar2 + 0xc) <= uVar8;
      if (uVar8 == *(uint *)(puVar2 + 0xc)) {
        bVar19 = *(uint *)(puVar2 + 8) <= uVar7;
      }
      if (bVar19) break;
      uVar20 = mtd_block_isreserved
                         (param_1,uVar5,uVar7 + *(uint *)(puVar2 + 0x240),
                          uVar8 + *(int *)(puVar2 + 0x244) +
                                  (uint)CARRY4(uVar7,*(uint *)(puVar2 + 0x240)));
      uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 == 0) {
        uVar20 = mtd_block_isbad(param_1,uVar5,uVar7 + *(uint *)(puVar2 + 0x240),
                                 uVar8 + *(int *)(puVar2 + 0x244) +
                                         (uint)CARRY4(uVar7,*(uint *)(puVar2 + 0x240)));
        uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 0) {
          *(int *)(puVar2 + 0xe0) = *(int *)(puVar2 + 0xe0) + 1;
        }
      }
      else {
        *(int *)(puVar2 + 0xe4) = *(int *)(puVar2 + 0xe4) + 1;
      }
      bVar19 = CARRY4(uVar7,*(uint *)(puVar2 + 0x10));
      uVar7 = uVar7 + *(uint *)(puVar2 + 0x10);
      uVar8 = uVar8 + bVar19;
    }
  }
  return puVar2;
}
