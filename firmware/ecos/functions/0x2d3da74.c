// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d10b6c，使用字符串 "assertion failed: order >= 0 && order <= SILK…"，并访问全局量 LAB_ram_02d3dbfe，根据条件分支处理。
// 名称：FUN_ram_02d3da74
// 地址：0x2d3da74
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3da74(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint extraout_a2;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint local_f8 [50];

  uVar16 = CONCAT44(param_2,param_1);
  if (0x18 < param_3) {
    uVar16 = FUN_ram_02d31168("assertion failed: order >= 0 && order <= SILK_MAX_ORDER_LPC",
                              "silk/fixed/schur64_FIX.c",0x2e);
    param_3 = extraout_a2;
  }
  piVar4 = (int *)((ulonglong)uVar16 >> 0x20);
  iVar1 = (int)uVar16;
  if (*piVar4 < 1) {
    FUN_ram_02d10b6c(iVar1,0,param_3 << 2);
    return 0;
  }
  iVar2 = 0;
  do {
    uVar8 = piVar4[iVar2];
    local_f8[iVar2 * 2 + 1] = uVar8;
    local_f8[iVar2 * 2] = uVar8;
    iVar2 = iVar2 + 1;
  } while (iVar2 <= (int)param_3);
  iVar2 = 0;
  uVar8 = 0;
  do {
    uVar13 = param_3;
    if (uVar8 == param_3) {
LAB_ram_02d3dbfe:
      for (; (int)uVar13 < (int)param_3; uVar13 = uVar13 + 1) {
        *(undefined4 *)(iVar1 + uVar13 * 4) = 0;
      }
      return (uint)((int)local_f8[1] < 2) | local_f8[1] * (1 < (int)local_f8[1]);
    }
    uVar13 = uVar8 + 1;
    uVar5 = local_f8[uVar13 * 2];
    if ((int)local_f8[1] <= (int)(((int)uVar5 >> 0x1f ^ uVar5) + uVar5 * -0x80000000)) {
      if ((int)uVar5 < 1) {
        uVar3 = 0xfd71;
      }
      else {
        uVar3 = 0xffff028f;
      }
      *(undefined4 *)(iVar1 + uVar8 * 4) = uVar3;
      goto LAB_ram_02d3dbfe;
    }
    iVar6 = -uVar5;
    uVar8 = iVar6 * (uint)(-1 < iVar6) | uVar5 * (iVar6 < 0);
    if (uVar8 == 0) {
      iVar11 = 0x20;
    }
    else {
      iVar11 = 0;
      for (; (uVar8 & 0x80000000) == 0; uVar8 = uVar8 << 1 | 1) {
        iVar11 = iVar11 + 1;
      }
    }
    uVar8 = local_f8[1] * (-1 < (int)local_f8[1]) | -local_f8[1] * (uint)((int)local_f8[1] < 0);
    uVar5 = iVar6 << (iVar11 - 1U & 0x1f);
    if (uVar8 == 0) {
      iVar6 = 0x20;
    }
    else {
      iVar6 = 0;
      for (; (uVar8 & 0x80000000) == 0; uVar8 = uVar8 << 1 | 1) {
        iVar6 = iVar6 + 1;
      }
    }
    iVar15 = local_f8[1] << (iVar6 - 1U & 0x1f);
    iVar14 = (int)(short)(0x1fffffff / (iVar15 >> 0x10));
    iVar7 = ((int)((uVar5 & 0xffff) * iVar14) >> 0x10) + ((int)uVar5 >> 0x10) * iVar14;
    uVar5 = uVar5 + (int)((ulonglong)((longlong)iVar15 * (longlong)iVar7) >> 0x20) * -8;
    uVar8 = (iVar11 - (iVar6 - 1U)) - 3;
    iVar7 = iVar7 + ((int)((uVar5 & 0xffff) * iVar14) >> 0x10) + ((int)uVar5 >> 0x10) * iVar14;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      uVar12 = -0x80000000 >> (uVar8 & 0x1f);
      uVar5 = 0x7fffffff >> (uVar8 & 0x1f);
      if ((int)uVar5 < (int)uVar12) {
        if ((int)uVar12 < iVar7) {
          uVar5 = uVar12;
        }
        else {
          uVar5 = iVar7 * (uint)((int)uVar5 <= iVar7) | uVar5 * (iVar7 < (int)uVar5);
        }
      }
      else if (iVar7 <= (int)uVar5) {
        uVar5 = iVar7 * (uint)((int)uVar12 <= iVar7) | uVar12 * (iVar7 < (int)uVar12);
      }
      iVar7 = uVar5 << (uVar8 & 0x1f);
    }
    else {
      iVar7 = iVar7 >> (uVar8 & 0x1f);
    }
    *(int *)(iVar1 + iVar2 * 4) = (iVar7 >> 0xe) + 1 >> 1;
    puVar9 = local_f8;
    for (iVar6 = 0; puVar10 = puVar9 + 2, iVar6 < (int)(param_3 - iVar2); iVar6 = iVar6 + 1) {
      uVar5 = puVar9[1];
      uVar8 = puVar10[iVar2 * 2];
      puVar10[iVar2 * 2] =
           uVar8 + (int)((ulonglong)((longlong)(int)(uVar5 << 1) * (longlong)iVar7) >> 0x20);
      puVar9[1] = uVar5 + (int)((ulonglong)((longlong)(int)(uVar8 << 1) * (longlong)iVar7) >> 0x20);
      puVar9 = puVar10;
    }
    iVar2 = iVar2 + 1;
    uVar8 = uVar13;
  } while( true );
}
