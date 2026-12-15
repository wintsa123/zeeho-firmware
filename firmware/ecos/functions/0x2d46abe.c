// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10cf4，操作全局量 LAB_ram_02d46c82、LAB_ram_02d46d0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d46abe
// 地址：0x2d46abe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d46abe(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  uint *local_98;
  uint *local_94;
  uint local_90 [24];

  iVar6 = 0;
  for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
    iVar8 = (int)*(short *)(param_1 + iVar4 * 2);
    iVar6 = iVar6 + iVar8;
    local_90[iVar4] = iVar8 << 0xc;
  }
  if (iVar6 < 0x1000) {
    param_2 = param_2 + -1;
    local_94 = local_90 + param_2;
    iVar4 = 0x40000000;
    uVar14 = 0x7fffffff;
    for (; 0 < param_2; param_2 = param_2 + -1) {
      uVar1 = *local_94;
      local_94 = local_94 + -1;
      if (0x1ffdf3c < uVar1 + 0xffef9e) {
        return 0;
      }
      iVar6 = uVar1 * -0x80;
      iVar8 = 0x40000000 - (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20);
      iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar8) >> 0x20) << 2;
      if (iVar4 < 0x1a36e) {
        return 0;
      }
      uVar1 = iVar8 * (uint)(-1 < iVar8) | -iVar8 * (uint)(iVar8 < 0);
      if (uVar1 == 0) {
        iVar12 = 0x20;
      }
      else {
        iVar12 = 0;
        for (uVar3 = uVar1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
          iVar12 = iVar12 + 1;
        }
      }
      if (uVar1 == 0) {
        iVar13 = 0x20;
      }
      else {
        iVar13 = 0;
        for (; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
          iVar13 = iVar13 + 1;
        }
      }
      uVar1 = iVar8 << (iVar13 - 1U & 0x1f);
      iVar10 = (int)uVar1 >> 0x10;
      iVar8 = 0x1fffffff / iVar10;
      iVar9 = (int)(short)iVar8;
      uVar1 = (((int)((uVar1 & 0xffff) * iVar9) >> 0x10) + iVar10 * iVar9) * -8;
      iVar8 = ((int)((uVar1 & 0xffff) * iVar9) >> 0x10) + ((int)uVar1 >> 0x10) * iVar9 +
              iVar8 * 0x10000 + uVar1 * ((iVar8 >> 0xf) + 1 >> 1);
      uVar1 = (0x3e - iVar13) - (0x3e - iVar12);
      if ((int)uVar1 < 1) {
        uVar1 = -uVar1;
        uVar11 = -0x80000000 >> (uVar1 & 0x1f);
        uVar3 = 0x7fffffff >> (uVar1 & 0x1f);
        if ((int)uVar3 < (int)uVar11) {
          if ((int)uVar11 < iVar8) {
            uVar3 = uVar11;
          }
          else {
            uVar3 = iVar8 * (uint)((int)uVar3 <= iVar8) | uVar3 * (iVar8 < (int)uVar3);
          }
        }
        else if (iVar8 <= (int)uVar3) {
          uVar3 = iVar8 * (uint)((int)uVar11 <= iVar8) | uVar11 * (iVar8 < (int)uVar11);
        }
        uVar3 = uVar3 << (uVar1 & 0x1f);
      }
      else {
        uVar3 = 0;
        if (uVar1 != 0x20) {
          uVar3 = iVar8 >> (uVar1 & 0x1f);
        }
      }
      iVar13 = (int)uVar3 >> 0x1f;
      local_98 = local_94;
      for (iVar8 = 0; iVar8 < param_2 + 1 >> 1; iVar8 = iVar8 + 1) {
        uVar11 = local_90[iVar8];
        uVar1 = *local_98;
        lVar15 = (longlong)(int)uVar1 * (longlong)iVar6 >> 0x1e;
        if (iVar12 == 0x1f) {
          lVar15 = lVar15 + 1;
          uVar7 = (uint)lVar15 >> 1 | (int)((ulonglong)lVar15 >> 0x20) * -0x80000000;
          uVar5 = uVar11 - uVar7;
          if ((int)uVar5 < 0) {
            if (-1 < (int)((uVar11 ^ 0x80000000) & uVar7)) goto LAB_ram_02d46c82;
            iVar9 = 0;
            uVar2 = uVar14;
          }
          else if ((int)((uVar7 ^ 0x80000000) & uVar11) < 0) {
            iVar9 = -1;
            uVar2 = 0x80000000;
          }
          else {
LAB_ram_02d46c82:
            iVar9 = (int)uVar5 >> 0x1f;
            uVar2 = uVar5;
          }
          iVar9 = (int)((ulonglong)uVar2 * (ulonglong)uVar3 >> 0x20) +
                  iVar13 * uVar2 + iVar9 * uVar3;
          uVar2 = (uint)((ulonglong)uVar2 * (ulonglong)uVar3) >> 1 | iVar9 * -0x80000000;
          if ((int)uVar5 < 0) {
            if ((int)(uVar7 & (uVar11 ^ 0x80000000)) < 0) {
              uVar5 = uVar14;
            }
          }
          else if ((int)((uVar7 ^ 0x80000000) & uVar11) < 0) {
            uVar5 = 0;
          }
          uVar5 = (uVar5 * uVar3 & 1) + uVar2;
          iVar9 = (uint)(uVar5 < uVar2) + (iVar9 >> 1);
        }
        else {
          lVar15 = lVar15 + 1;
          uVar7 = (uint)lVar15 >> 1 | (int)((ulonglong)lVar15 >> 0x20) * -0x80000000;
          uVar5 = uVar11 - uVar7;
          if ((int)uVar5 < 0) {
            if (-1 < (int)(uVar7 & (uVar11 ^ 0x80000000))) goto LAB_ram_02d46d0c;
            iVar9 = 0;
            uVar5 = uVar14;
          }
          else if ((int)((uVar7 ^ 0x80000000) & uVar11) < 0) {
            iVar9 = -1;
            uVar5 = 0x80000000;
          }
          else {
LAB_ram_02d46d0c:
            iVar9 = (int)uVar5 >> 0x1f;
          }
          lVar15 = FUN_ram_02d10cf4((int)((ulonglong)uVar5 * (ulonglong)uVar3),
                                    (int)((ulonglong)uVar5 * (ulonglong)uVar3 >> 0x20) +
                                    iVar13 * uVar5 + iVar9 * uVar3,0x1f - iVar12);
          iVar9 = (int)((ulonglong)(lVar15 + 1) >> 0x20);
          uVar5 = (uint)(lVar15 + 1) >> 1 | iVar9 * -0x80000000;
          iVar9 = iVar9 >> 1;
        }
        if ((uint)(uVar5 + 0x80000000 < uVar5) + iVar9 != 0) {
          return 0;
        }
        local_90[iVar8] = uVar5;
        uVar5 = (uint)((longlong)(int)uVar11 * (longlong)iVar6);
        iVar9 = (int)((ulonglong)((longlong)(int)uVar11 * (longlong)iVar6) >> 0x20);
        if (iVar12 == 0x1f) {
          uVar11 = uVar5 >> 0x1e | iVar9 << 2;
          uVar5 = uVar11 + 1;
          uVar5 = uVar5 >> 1 | ((uint)(uVar5 < uVar11) + (iVar9 >> 0x1e)) * -0x80000000;
          uVar11 = uVar1 - uVar5;
          if ((int)uVar11 < 0) {
            if (-1 < (int)((uVar1 ^ 0x80000000) & uVar5)) goto LAB_ram_02d46dac;
            iVar9 = 0;
            uVar7 = uVar14;
          }
          else if ((int)((uVar5 ^ 0x80000000) & uVar1) < 0) {
            iVar9 = -1;
            uVar7 = 0x80000000;
          }
          else {
LAB_ram_02d46dac:
            iVar9 = (int)uVar11 >> 0x1f;
            uVar7 = uVar11;
          }
          iVar9 = (int)((ulonglong)uVar7 * (ulonglong)uVar3 >> 0x20) +
                  iVar13 * uVar7 + iVar9 * uVar3;
          uVar7 = (uint)((ulonglong)uVar7 * (ulonglong)uVar3) >> 1 | iVar9 * -0x80000000;
          if ((int)uVar11 < 0) {
            if ((int)(uVar5 & (uVar1 ^ 0x80000000)) < 0) {
              uVar11 = uVar14;
            }
          }
          else if ((int)((uVar5 ^ 0x80000000) & uVar1) < 0) {
            uVar11 = 0;
          }
          uVar1 = (uVar11 * uVar3 & 1) + uVar7;
          iVar9 = (uint)(uVar1 < uVar7) + (iVar9 >> 1);
        }
        else {
          uVar11 = uVar5 >> 0x1e | iVar9 << 2;
          uVar5 = uVar11 + 1;
          uVar5 = uVar5 >> 1 | ((uint)(uVar5 < uVar11) + (iVar9 >> 0x1e)) * -0x80000000;
          uVar11 = uVar1 - uVar5;
          if ((int)uVar11 < 0) {
            if (-1 < (int)(uVar5 & (uVar1 ^ 0x80000000))) goto LAB_ram_02d46e3c;
            iVar9 = 0;
            uVar11 = uVar14;
          }
          else if ((int)((uVar5 ^ 0x80000000) & uVar1) < 0) {
            iVar9 = -1;
            uVar11 = 0x80000000;
          }
          else {
LAB_ram_02d46e3c:
            iVar9 = (int)uVar11 >> 0x1f;
          }
          lVar15 = FUN_ram_02d10cf4((int)((ulonglong)uVar11 * (ulonglong)uVar3),
                                    (int)((ulonglong)uVar11 * (ulonglong)uVar3 >> 0x20) +
                                    iVar13 * uVar11 + iVar9 * uVar3,0x1f - iVar12);
          iVar9 = (int)((ulonglong)(lVar15 + 1) >> 0x20);
          uVar1 = (uint)(lVar15 + 1) >> 1 | iVar9 * -0x80000000;
          iVar9 = iVar9 >> 1;
        }
        if (iVar9 + (uint)(uVar1 + 0x80000000 < uVar1) != 0) {
          return 0;
        }
        *local_98 = uVar1;
        local_98 = local_98 + -1;
      }
    }
    if ((local_90[param_2] + 0xffef9e < 0x1ffdf3d) &&
       (iVar4 = (int)((ulonglong)
                      ((longlong)iVar4 *
                      (longlong)
                      (0x40000000 -
                      (int)((ulonglong)
                            ((longlong)(int)(local_90[0] * -0x80) *
                            (longlong)(int)(local_90[0] * -0x80)) >> 0x20))) >> 0x20) << 2,
       0x1a36d < iVar4)) {
      return iVar4;
    }
  }
  return 0;
}
