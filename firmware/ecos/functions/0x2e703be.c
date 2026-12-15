// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d114ec，操作全局量 DAT_ram_02fbb410、LAB_ram_02e70554，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e703be
// 地址：0x2e703be
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e705c0) */
/* WARNING: Removing unreachable block (ram,0x02e70700) */
/* WARNING: Removing unreachable block (ram,0x02e704d0) */
/* WARNING: Removing unreachable block (ram,0x02e704fe) */
/* WARNING: Removing unreachable block (ram,0x02e705fa) */
/* WARNING: Removing unreachable block (ram,0x02e707c0) */
/* WARNING: Removing unreachable block (ram,0x02e7062c) */
/* WARNING: Removing unreachable block (ram,0x02e70656) */
/* WARNING: Removing unreachable block (ram,0x02e7063c) */
/* WARNING: Removing unreachable block (ram,0x02e707cc) */

void FUN_ram_02e703be(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                     int param_6,uint param_7,int param_8,uint param_9,int param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 local_40;
  undefined4 local_3c;

  uVar4 = CONCAT44((int)((ulonglong)param_3 * (ulonglong)param_7 >> 0x20) +
                   param_8 * param_3 + param_4 * param_7,
                   (int)((ulonglong)param_3 * (ulonglong)param_7));
  uVar5 = CONCAT44((int)((ulonglong)param_5 * (ulonglong)param_9 >> 0x20) +
                   param_10 * param_5 + param_6 * param_9,
                   (int)((ulonglong)param_5 * (ulonglong)param_9));
  iVar7 = 0;
  while( true ) {
    for (; (((uint)uVar5 | (uint)uVar4) & 1) == 0; uVar5 = uVar5 >> 1) {
      uVar4 = uVar4 >> 1;
    }
    iVar8 = 0;
    do {
      uVar9 = (uint)(ushort)(&DAT_ram_02fbb410)[iVar8];
      uVar16 = FUN_ram_02d114ec(uVar4,uVar9,0);
      while ((uVar1 = uVar16, lVar2 = (uVar1 & 0xffffffff) * (ulonglong)uVar9,
             uVar16 = CONCAT44((int)((ulonglong)lVar2 >> 0x20) + (int)(uVar1 >> 0x20) * uVar9,
                               (int)lVar2), uVar4 == uVar16 &&
             (uVar17 = FUN_ram_02d114ec(uVar5,uVar9,0),
             lVar2 = (uVar17 & 0xffffffff) * (ulonglong)uVar9, uVar4 = uVar16,
             uVar5 == CONCAT44((int)((ulonglong)lVar2 >> 0x20) + uVar9 * (int)(uVar17 >> 0x20),
                               (int)lVar2)))) {
        uVar16 = FUN_ram_02d114ec(uVar1,uVar9,0);
        uVar4 = uVar1;
        uVar5 = uVar17;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x30);
    uVar16 = uVar5;
    uVar1 = uVar4;
    if (((int)(uVar4 >> 0x20) == 0) && ((uint)uVar4 < 0x10001)) break;
    iVar8 = 0;
    uVar9 = 1;
    while (((uVar16 & 1) == 0 && (CONCAT44(iVar8,uVar9) < uVar16))) {
      uVar16 = uVar16 >> 1;
      iVar8 = uVar9 << 0x1f;
      uVar9 = uVar9 << 1;
    }
    bVar3 = CONCAT44(iVar8,uVar9) < uVar16;
    iVar12 = 0;
    while( true ) {
      iVar11 = (int)(uVar16 >> 0x20);
      uVar10 = (uint)uVar16;
      if ((!bVar3) || (iVar12 == 0x30)) break;
      uVar15 = (uint)(ushort)(&DAT_ram_02fbb410)[iVar12];
      uVar18 = FUN_ram_02d114ec(uVar16,uVar15,0);
      uVar17 = uVar16;
      while (uVar16 = uVar18, lVar2 = (uVar16 & 0xffffffff) * (ulonglong)uVar15,
            uVar17 == CONCAT44((int)((ulonglong)lVar2 >> 0x20) + (int)(uVar16 >> 0x20) * uVar15,
                               (int)lVar2)) {
        uVar17 = (ulonglong)uVar9;
        uVar9 = (uint)(uVar17 * uVar15);
        iVar8 = iVar8 * uVar15 + (int)(uVar17 * uVar15 >> 0x20);
        uVar18 = FUN_ram_02d114ec(uVar16,uVar15,0);
        if (uVar16 <= CONCAT44(iVar8,uVar9)) {
          bVar3 = false;
          goto LAB_ram_02e70554;
        }
        uVar17 = uVar16;
      }
      bVar3 = true;
      uVar16 = uVar17;
LAB_ram_02e70554:
      iVar12 = iVar12 + 1;
    }
    uVar15 = 1;
    iVar12 = 0;
    do {
      uVar17 = uVar1;
      if ((uVar1 & 1) != 0) break;
      if (uVar1 <= CONCAT44(iVar12,uVar15)) goto LAB_ram_02e7066c;
      if (uVar1 <= CONCAT44(iVar11 << 5 | uVar10 << 0x1b,uVar10 << 5)) goto LAB_ram_02e70642;
      iVar12 = uVar15 << 0x1f;
      uVar18 = uVar1 >> 1;
      uVar15 = uVar15 << 1;
      uVar17 = uVar1 >> 1;
      uVar1 = uVar1 >> 1;
    } while (((int)(uVar18 >> 0x20) != 0) || (uVar1 = uVar17, 0xffff < (uint)uVar18));
    uVar1 = uVar17;
    if (CONCAT44(iVar12,uVar15) < uVar17) {
LAB_ram_02e70642:
      uVar17 = uVar1;
      if (uVar1 <= CONCAT44(iVar11 << 4 | uVar10 << 0x1c,uVar10 << 4)) goto LAB_ram_02e7066c;
      bVar3 = true;
      if (((int)(uVar1 >> 0x20) == 0) && ((uint)uVar1 < 0x10001)) {
        bVar3 = false;
      }
    }
    else {
LAB_ram_02e7066c:
      bVar3 = false;
      uVar1 = uVar17;
    }
    uVar17 = CONCAT44(iVar11 << 4 | uVar10 << 0x1c,uVar10 << 4);
    for (iVar13 = 0; (bVar3 && (iVar13 != 0x30)); iVar13 = iVar13 + 1) {
      uVar14 = (uint)(ushort)(&DAT_ram_02fbb410)[iVar13];
      uVar18 = FUN_ram_02d114ec(uVar1,uVar14,0);
      if (uVar17 < uVar18) {
        bVar3 = true;
        if (((int)(uVar18 >> 0x20) == 0) && ((uint)uVar18 < 0x10001)) {
          bVar3 = false;
        }
      }
      else {
        bVar3 = false;
      }
      while (uVar6 = uVar18, bVar3) {
        lVar2 = (uVar6 & 0xffffffff) * (ulonglong)uVar14;
        if (uVar1 != CONCAT44((int)((ulonglong)lVar2 >> 0x20) + (int)(uVar6 >> 0x20) * uVar14,
                              (int)lVar2)) {
          bVar3 = true;
          goto LAB_ram_02e707da;
        }
        uVar1 = (ulonglong)uVar15;
        uVar15 = (uint)(uVar1 * uVar14);
        iVar12 = iVar12 * uVar14 + (int)(uVar1 * uVar14 >> 0x20);
        uVar18 = FUN_ram_02d114ec(uVar6,uVar14,0);
        uVar1 = uVar6;
        if ((CONCAT44(iVar12,uVar15) < uVar6) && (uVar17 < uVar18)) {
          bVar3 = true;
          if (((int)(uVar18 >> 0x20) == 0) && ((uint)uVar18 < 0x10001)) {
            bVar3 = false;
          }
        }
        else {
          bVar3 = false;
        }
      }
      bVar3 = false;
LAB_ram_02e707da:
    }
    if ((((uVar1 & 1) == 0) || (uVar4 != uVar1)) || (1 < iVar7)) {
      if (((((uVar16 & 1) == 0) || (uVar16 != uVar5)) || ((iVar11 == 0 && (uVar10 < 0x10001)))) ||
         (1 < iVar7)) goto LAB_ram_02e70852;
      uVar5 = uVar16 - 1;
    }
    else {
      uVar4 = uVar1 - 1;
    }
    iVar7 = iVar7 + 1;
  }
  uVar9 = 1;
  iVar8 = 0;
  uVar15 = 1;
  iVar12 = 0;
LAB_ram_02e70852:
  local_40 = (undefined4)(uVar16 >> 0x20);
  local_3c = (undefined4)uVar16;
  *param_1 = (int)uVar1;
  param_1[2] = local_3c;
  param_1[1] = (int)(uVar1 >> 0x20);
  param_1[3] = local_40;
  param_1[4] = uVar15;
  param_1[5] = iVar12;
  param_1[6] = uVar9;
  param_1[7] = iVar8;
  return;
}
