// 功能：拼接设备擦除：按子设备边界拆分擦除区间，为每段分配 erase_info，调用 mtd_erase 并使用等待队列等待异步擦除完成后回收。
// 名称：concat_erase
// 地址：0xc05a96cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int concat_erase(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uStack_78;
  uint uStack_74;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar13 = *(int *)(param_1 + 0x50);
  if (iVar13 == 0) {
    uVar12 = *(int *)(param_1 + 0x10) - 1;
    if ((uVar12 & param_2[2]) != 0) {
      return -0x16;
    }
    uVar12 = uVar12 & param_2[4];
  }
  else {
    puVar15 = *(uint **)(param_1 + 0x54);
    if (iVar13 < 1) {
      return -0x16;
    }
    uVar12 = param_2[2];
    uVar7 = param_2[3];
    iVar6 = 0;
    puVar17 = puVar15;
    while( true ) {
      bVar20 = puVar17[1] <= uVar7;
      if (uVar7 == puVar17[1]) {
        bVar20 = *puVar17 <= uVar12;
      }
      if (!bVar20) break;
      if (iVar13 == iVar6 + 1) goto LAB_c05a98ca;
      iVar6 = iVar6 + 1;
      puVar17 = puVar17 + 6;
    }
    bVar20 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    if (bVar20) {
      return -0x16;
    }
    puVar17 = puVar15 + iVar6 * 6;
LAB_c05a98ca:
    if ((puVar17[2] - 1 & uVar12) != 0) {
      return -0x16;
    }
    if (iVar6 < iVar13) {
      puVar17 = puVar15 + iVar6 * 6;
      uVar11 = param_2[4];
      uVar7 = uVar7 + param_2[5] + (uint)CARRY4(uVar12,uVar11);
      while( true ) {
        bVar20 = puVar17[1] <= uVar7;
        if (uVar7 == puVar17[1]) {
          bVar20 = *puVar17 <= uVar12 + uVar11;
        }
        if (!bVar20) break;
        puVar17 = puVar17 + 6;
        if (iVar13 == iVar6 + 1) goto LAB_c05a990c;
        iVar6 = iVar6 + 1;
      }
      iVar6 = iVar6 + -1;
LAB_c05a990c:
      if (iVar6 < 0) {
        return -0x16;
      }
    }
    else {
      iVar6 = iVar6 + -1;
      uVar11 = param_2[4];
    }
    uVar12 = puVar15[iVar6 * 6 + 2] - 1 & uVar12 + uVar11;
  }
  if (uVar12 != 0) {
    return -0x16;
  }
  iStack_5c = param_1;
  piStack_50 = param_2;
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  iVar13 = piStack_50[1];
  iVar6 = piStack_50[2];
  iVar10 = piStack_50[3];
  *piVar2 = *piStack_50;
  piVar2[1] = iVar13;
  piVar2[2] = iVar6;
  piVar2[3] = iVar10;
  iVar13 = piStack_50[5];
  iVar6 = piStack_50[6];
  iVar10 = piStack_50[7];
  piVar2[4] = piStack_50[4];
  piVar2[5] = iVar13;
  piVar2[6] = iVar6;
  piVar2[7] = iVar10;
  iVar13 = piStack_50[9];
  iVar6 = piStack_50[10];
  iVar10 = piStack_50[0xb];
  piVar2[8] = piStack_50[8];
  piVar2[9] = iVar13;
  piVar2[10] = iVar6;
  piVar2[0xb] = iVar10;
  iVar13 = piStack_50[0xd];
  iVar6 = piStack_50[0xe];
  iVar10 = piStack_50[0xf];
  piVar2[0xc] = piStack_50[0xc];
  piVar2[0xd] = iVar13;
  piVar2[0xe] = iVar6;
  piVar2[0xf] = iVar10;
  uVar12 = piStack_50[4];
  iVar13 = piStack_50[5];
  iVar6 = *(int *)(iStack_5c + 0x238);
  if (0 < iVar6) {
    uVar18 = 0;
    uVar7 = piVar2[2];
    uVar11 = piVar2[3];
    iVar19 = 0;
    piVar3 = (int *)(*(int *)(iStack_5c + 0x23c) + -4);
    iVar10 = 0;
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
      uVar14 = *(uint *)(iVar4 + 8);
      uVar16 = *(uint *)(iVar4 + 0xc);
      bVar20 = uVar16 <= uVar11;
      if (uVar11 == uVar16) {
        bVar20 = uVar14 <= uVar7;
      }
      if (!bVar20) {
        if (uVar12 == 0 && iVar13 == 0) {
          cVar9 = (char)piVar2[0xe];
          goto LAB_c05a99ac;
        }
        uVar5 = (uint)&uStack_78 & 0xffffe000;
        iVar6 = (iVar10 + 1) * 4;
        uStack_58 = 0xc0434289;
        iStack_54 = -0x3fa56d8f;
        uStack_6c = uVar18;
        iStack_60 = iVar19;
        uStack_4c = uVar5;
        goto LAB_c05a97d6;
      }
      bVar20 = uVar7 < uVar14;
      uVar7 = uVar7 - uVar14;
      iVar10 = iVar10 + 1;
      uVar11 = (uVar11 - uVar16) - (uint)bVar20;
      piVar2[2] = uVar7;
      piVar2[3] = uVar11;
      bVar20 = CARRY4(uVar18,*(uint *)(iVar4 + 8));
      uVar18 = uVar18 + *(uint *)(iVar4 + 8);
      iVar19 = iVar19 + *(int *)(iVar4 + 0xc) + (uint)bVar20;
    } while (iVar10 != iVar6);
  }
LAB_c05a99d0:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc05a99d0);
  (*pcVar1)();
LAB_c05a97d6:
  uStack_78 = uVar7 + uVar12;
  uStack_74 = uVar11 + iVar13 + (uint)CARRY4(uVar7,uVar12);
  bVar20 = uStack_74 <= uVar16;
  if (uVar16 == uStack_74) {
    bVar20 = uStack_78 <= uVar14;
  }
  if (bVar20) {
    uStack_68 = 0;
    iStack_64 = 0;
  }
  else {
    uStack_68 = (uVar7 - uVar14) + uVar12;
    iStack_64 = ((uVar11 - uVar16) - (uint)(uVar7 < uVar14)) +
                iVar13 + (uint)CARRY4(uVar7 - uVar14,uVar12);
    uVar12 = uVar14 - uVar7;
    iVar13 = (uVar16 - uVar11) - (uint)(uVar14 < uVar7);
  }
  piVar2[4] = uVar12;
  piVar2[5] = iVar13;
  uStack_38 = *(undefined4 *)(uVar5 + 0xc);
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = uStack_58;
  __init_waitqueue_head(auStack_44,"&waitq",&DAT_c0849c38);
  *piVar2 = iVar4;
  piVar2[0xd] = (int)auStack_44;
  piVar2[0xc] = iStack_54;
  iVar13 = mtd_erase(iVar4,piVar2);
  if (iVar13 != 0) {
    if (iVar13 != -0x16) {
      uVar8 = (undefined1)piVar2[0xe];
LAB_c05a9864:
      uVar12 = piVar2[6];
      iVar6 = piVar2[7];
      if (iVar6 != -1 || uVar12 != 0xffffffff) {
        piStack_50[6] = uVar12 + uStack_6c;
        piStack_50[7] = iVar6 + iStack_60 + (uint)CARRY4(uVar12,uStack_6c);
      }
      *(undefined1 *)(piStack_50 + 0xe) = uVar8;
      kfree(piVar2);
      return iVar13;
    }
    goto LAB_c05a99d0;
  }
  **(undefined4 **)(uVar5 + 0xc) = 2;
  add_wait_queue(auStack_44,&uStack_3c);
  if (((char)piVar2[0xe] - 8U & 0xf7) != 0) {
    schedule();
  }
  remove_wait_queue(auStack_44,&uStack_3c);
  **(undefined4 **)(uVar5 + 0xc) = 0;
  cVar9 = (char)piVar2[0xe];
  if (cVar9 == '\x10') {
    iVar13 = -5;
    uVar8 = 0x10;
    goto LAB_c05a9864;
  }
  piVar2[2] = 0;
  piVar2[3] = 0;
  bVar20 = CARRY4(uStack_6c,*(uint *)(iVar4 + 8));
  uStack_6c = uStack_6c + *(uint *)(iVar4 + 8);
  iStack_60 = *(int *)(iVar4 + 0xc) + iStack_60 + (uint)bVar20;
  if (uStack_68 == 0 && iStack_64 == 0) {
LAB_c05a99ac:
    piVar3 = piStack_50;
    *(char *)(piStack_50 + 0xe) = cVar9;
    kfree(piVar2);
    if ((code *)piVar3[0xc] == (code *)0x0) {
      return 0;
    }
    (*(code *)piVar3[0xc])(piStack_50);
    return 0;
  }
  uVar7 = 0;
  uVar11 = 0;
  iVar4 = *(int *)(*(int *)(iStack_5c + 0x23c) + iVar6);
  iVar6 = iVar6 + 4;
  uVar14 = *(uint *)(iVar4 + 8);
  uVar16 = *(uint *)(iVar4 + 0xc);
  uVar12 = uStack_68;
  iVar13 = iStack_64;
  goto LAB_c05a97d6;
}
