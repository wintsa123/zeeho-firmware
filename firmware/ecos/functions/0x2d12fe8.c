// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d1325c、LAB_ram_02d13624，根据条件分支处理，包含循环遍历，使用常量 0xfffff、0x7ff、0xff7fffff。
// 名称：FUN_ram_02d12fe8
// 地址：0x2d12fe8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d12fe8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  uVar12 = param_2 >> 0x1f;
  uVar3 = param_1 >> 0x1d;
  uVar13 = param_3 >> 0x1d;
  uVar14 = param_4 >> 0x1f;
  uVar4 = uVar3 | (param_2 & 0xfffff) << 3;
  uVar7 = param_2 >> 0x14 & 0x7ff;
  uVar2 = param_1 * 8;
  uVar10 = param_4 >> 0x14 & 0x7ff;
  uVar11 = (param_4 & 0xfffff) << 3 | uVar13;
  uVar6 = param_3 * 8;
  if (uVar12 == uVar14) {
    uVar14 = uVar7 - uVar10;
    if ((int)uVar14 < 1) {
      if (uVar14 == 0) {
        uVar14 = uVar7 + 1;
        if ((uVar14 & 0x7ff) < 2) {
          if (uVar7 == 0) {
            if (uVar4 == 0 && uVar2 == 0) {
              uVar2 = uVar6;
              uVar4 = uVar11;
            }
            else if (uVar11 != 0 || uVar6 != 0) {
              uVar3 = uVar6 + uVar2;
              uVar13 = uVar4 + uVar11 + (uint)(uVar3 < uVar2);
              if ((uVar13 >> 0x17 & 1) == 0) goto LAB_ram_02d1325c;
              uVar2 = uVar3;
              uVar4 = uVar13 & 0xff7fffff;
              uVar7 = 1;
            }
          }
          else {
            if (uVar4 == 0 && uVar2 == 0) goto LAB_ram_02d13624;
            uVar7 = 0x7ff;
            if (uVar11 != 0 || uVar6 != 0) {
              uVar4 = param_1 & 0x1fffffff | uVar3 << 0x1d;
              uVar7 = param_2 & 0xfffff;
              if (((param_2 & 0x80000) != 0) && ((param_4 & 0x80000) == 0)) {
                uVar4 = uVar13 << 0x1d | param_3 & 0x1fffffff;
                uVar7 = param_4 & 0xfffff;
              }
              goto LAB_ram_02d13592;
            }
          }
        }
        else {
          if (uVar14 == 0x7ff) {
            uVar7 = 0x7ff;
            uVar13 = 0;
            uVar3 = 0;
            goto LAB_ram_02d13184;
          }
          uVar7 = uVar4 + uVar11 + (uint)(uVar6 + uVar2 < uVar2);
          uVar2 = uVar7 * -0x80000000 | uVar6 + uVar2 >> 1;
          uVar4 = uVar7 >> 1;
          uVar7 = uVar14;
        }
      }
      else {
        if (uVar7 == 0) {
          if (uVar4 == 0 && uVar2 == 0) {
            uVar2 = uVar6;
            uVar4 = uVar11;
            uVar7 = uVar10;
            goto LAB_ram_02d13034;
          }
          uVar14 = ~uVar14;
          if (uVar14 == 0) goto LAB_ram_02d134f4;
          if (uVar10 != 0x7ff) goto LAB_ram_02d134c4;
        }
        else if (uVar10 != 0x7ff) {
          uVar14 = -uVar14;
          uVar4 = uVar4 | 0x800000;
LAB_ram_02d134c4:
          if ((int)uVar14 < 0x39) {
            if ((int)uVar14 < 0x20) {
              uVar2 = (uint)(uVar2 << (0x20 - uVar14 & 0x1f) != 0) |
                      uVar4 << (0x20 - uVar14 & 0x1f) | uVar2 >> (uVar14 & 0x1f);
              uVar4 = uVar4 >> (uVar14 & 0x1f);
            }
            else {
              uVar7 = uVar4 >> (uVar14 & 0x1f);
              iVar9 = 0;
              if (uVar14 != 0x20) {
                iVar9 = uVar4 << (0x40 - uVar14 & 0x1f);
              }
              uVar4 = 0;
              uVar2 = (uVar2 != 0 || iVar9 != 0) | uVar7;
            }
          }
          else {
            uVar2 = (uint)(uVar2 != 0 || uVar4 != 0);
            uVar4 = 0;
          }
LAB_ram_02d134f4:
          uVar3 = uVar2 + uVar6;
          uVar13 = uVar4 + uVar11 + (uint)(uVar3 < uVar6);
          uVar7 = uVar10;
          goto LAB_ram_02d131e0;
        }
LAB_ram_02d13624:
        uVar2 = uVar6;
        uVar4 = uVar11;
        uVar7 = 0x7ff;
      }
    }
    else if (uVar10 == 0) {
      if (uVar11 != 0 || uVar6 != 0) {
        uVar14 = uVar14 - 1;
        if (uVar14 == 0) {
          uVar3 = uVar6 + uVar2;
          uVar13 = uVar4 + uVar11 + (uint)(uVar3 < uVar2);
          goto LAB_ram_02d131e0;
        }
        if (uVar7 != 0x7ff) goto LAB_ram_02d131bc;
      }
    }
    else if (uVar7 != 0x7ff) {
      uVar11 = uVar11 | 0x800000;
LAB_ram_02d131bc:
      if ((int)uVar14 < 0x39) {
        if ((int)uVar14 < 0x20) {
          uVar3 = (uint)(uVar6 << (0x20 - uVar14 & 0x1f) != 0) |
                  uVar11 << (0x20 - uVar14 & 0x1f) | uVar6 >> (uVar14 & 0x1f);
          uVar11 = uVar11 >> (uVar14 & 0x1f);
        }
        else {
          if (uVar14 == 0x20) {
            iVar9 = 0;
          }
          else {
            iVar9 = uVar11 << (0x40 - uVar14 & 0x1f);
          }
          uVar3 = (uint)(iVar9 != 0 || uVar6 != 0) | uVar11 >> (uVar14 & 0x1f);
          uVar11 = 0;
        }
      }
      else {
        uVar3 = (uint)(uVar11 != 0 || uVar6 != 0);
        uVar11 = 0;
      }
      uVar3 = uVar3 + uVar2;
      uVar13 = uVar4 + uVar11 + (uint)(uVar3 < uVar2);
LAB_ram_02d131e0:
      if ((uVar13 >> 0x17 & 1) == 0) goto LAB_ram_02d1325c;
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x7ff) {
LAB_ram_02d13478:
        uVar13 = 0;
        uVar3 = 0;
        goto LAB_ram_02d13184;
      }
      uVar2 = uVar3 & 1 | uVar3 >> 1 | uVar13 << 0x1f;
      uVar4 = (uVar13 & 0xff7fffff) >> 1;
    }
    goto LAB_ram_02d13034;
  }
  uVar8 = uVar7 - uVar10;
  if ((int)uVar8 < 1) {
    if (uVar8 == 0) {
      if ((uVar7 + 1 & 0x7ff) < 2) {
        if (uVar7 == 0) {
          if (uVar4 == 0 && uVar2 == 0) {
            if (uVar11 == 0 && uVar6 == 0) {
LAB_ram_02d13476:
              uVar12 = 0;
              goto LAB_ram_02d13478;
            }
            uVar2 = uVar6;
            uVar4 = uVar11;
            uVar12 = uVar14;
          }
          else if (uVar11 != 0 || uVar6 != 0) {
            uVar3 = uVar2 + param_3 * -8;
            uVar13 = (uVar4 - uVar11) - (uint)(uVar2 < uVar3);
            if ((uVar13 >> 0x17 & 1) == 0) {
              if (uVar13 != 0 || uVar3 != 0) goto LAB_ram_02d1325c;
              goto LAB_ram_02d13476;
            }
            uVar2 = uVar6 + param_1 * -8;
            uVar4 = (uVar11 - uVar4) - (uint)(uVar6 < uVar2);
            uVar12 = uVar14;
          }
        }
        else if (uVar4 == 0 && uVar2 == 0) {
          uVar7 = 0x7ff;
          if (uVar11 == 0 && uVar6 == 0) {
            uVar12 = 0;
            uVar13 = 0x7fffff;
            uVar3 = 0xfffffff8;
            goto LAB_ram_02d13184;
          }
          uVar2 = uVar6;
          uVar4 = uVar11;
          uVar12 = uVar14;
        }
        else {
          uVar7 = 0x7ff;
          if (uVar11 != 0 || uVar6 != 0) {
            uVar4 = param_1 & 0x1fffffff | uVar3 << 0x1d;
            uVar7 = param_2 & 0xfffff;
            if ((param_2 & 0x80000) != 0) {
              if ((param_4 & 0x80000) == 0) {
                uVar4 = uVar13 << 0x1d | param_3 & 0x1fffffff;
                uVar7 = param_4 & 0xfffff;
                uVar12 = uVar14;
              }
            }
LAB_ram_02d13592:
            uVar2 = uVar4 << 3;
            uVar4 = uVar4 >> 0x1d | uVar7 << 3;
            uVar7 = 0x7ff;
          }
        }
      }
      else {
        uVar3 = uVar2 + param_3 * -8;
        uVar13 = (uVar4 - uVar11) - (uint)(uVar2 < uVar3);
        if ((uVar13 >> 0x17 & 1) == 0) {
          if (uVar13 != 0 || uVar3 != 0) goto LAB_ram_02d1310c;
          uVar12 = 0;
          uVar13 = 0;
          uVar3 = 0;
          uVar7 = 0;
          goto LAB_ram_02d13184;
        }
        uVar3 = uVar6 + param_1 * -8;
        uVar13 = (uVar11 - uVar4) - (uint)(uVar6 < uVar3);
        uVar12 = uVar14;
LAB_ram_02d1310c:
        iVar9 = 0;
        for (uVar2 = uVar13; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          iVar9 = iVar9 + 1;
        }
        if (uVar13 == 0) {
          iVar9 = 0;
          for (uVar2 = uVar3; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
            iVar9 = iVar9 + 1;
          }
          iVar9 = iVar9 + 0x20;
        }
        uVar14 = iVar9 - 8;
        if ((int)uVar14 < 0x20) {
          uVar4 = uVar13 << (uVar14 & 0x1f) | uVar3 >> (0x28U - iVar9 & 0x1f);
          uVar2 = uVar3 << (uVar14 & 0x1f);
        }
        else {
          uVar4 = uVar3 << (iVar9 - 0x28U & 0x1f);
          uVar2 = 0;
        }
        if ((int)uVar14 < (int)uVar7) {
          uVar4 = uVar4 & 0xff7fffff;
          uVar7 = uVar7 - uVar14;
        }
        else {
          iVar9 = uVar14 - uVar7;
          uVar7 = iVar9 + 1;
          if (0x1f < (int)uVar7) {
            if (uVar7 == 0x20) {
              iVar5 = 0;
            }
            else {
              iVar5 = uVar4 << (0x3fU - iVar9 & 0x1f);
            }
            uVar13 = 0;
            uVar3 = (uint)(uVar2 != 0 || iVar5 != 0) | uVar4 >> (iVar9 - 0x1fU & 0x1f);
            uVar7 = 0;
            goto LAB_ram_02d1325c;
          }
          uVar2 = (uint)(uVar2 << (0x1fU - iVar9 & 0x1f) != 0) |
                  uVar4 << (0x1fU - iVar9 & 0x1f) | uVar2 >> (uVar7 & 0x1f);
          uVar4 = uVar4 >> (uVar7 & 0x1f);
          uVar7 = 0;
        }
      }
    }
    else {
      if (uVar7 == 0) {
        if (uVar4 == 0 && uVar2 == 0) {
          uVar2 = uVar6;
          uVar4 = uVar11;
          uVar7 = uVar10;
          uVar12 = uVar14;
          goto LAB_ram_02d13034;
        }
        uVar8 = ~uVar8;
        if (uVar8 == 0) {
          uVar3 = uVar6 + param_1 * -8;
          uVar13 = (uVar11 - uVar4) - (uint)(uVar6 < uVar3);
          uVar7 = uVar10;
          goto LAB_ram_02d130fc;
        }
        if (uVar10 != 0x7ff) goto LAB_ram_02d13368;
      }
      else if (uVar10 != 0x7ff) {
        uVar8 = -uVar8;
        uVar4 = uVar4 | 0x800000;
LAB_ram_02d13368:
        if ((int)uVar8 < 0x39) {
          if ((int)uVar8 < 0x20) {
            uVar3 = (uint)(uVar2 << (0x20 - uVar8 & 0x1f) != 0) |
                    uVar4 << (0x20 - uVar8 & 0x1f) | uVar2 >> (uVar8 & 0x1f);
            uVar4 = uVar4 >> (uVar8 & 0x1f);
          }
          else {
            if (uVar8 == 0x20) {
              iVar9 = 0;
            }
            else {
              iVar9 = uVar4 << (0x40 - uVar8 & 0x1f);
            }
            uVar3 = (uint)(uVar2 != 0 || iVar9 != 0) | uVar4 >> (uVar8 & 0x1f);
            uVar4 = 0;
          }
        }
        else {
          uVar3 = (uint)(uVar2 != 0 || uVar4 != 0);
          uVar4 = 0;
        }
        uVar3 = uVar6 - uVar3;
        uVar13 = (uVar11 - uVar4) - (uint)(uVar6 < uVar3);
        uVar7 = uVar10;
        goto LAB_ram_02d130fc;
      }
      uVar2 = uVar6;
      uVar4 = uVar11;
      uVar7 = 0x7ff;
      uVar12 = uVar14;
    }
LAB_ram_02d13034:
    uVar3 = uVar2;
    uVar13 = uVar4;
    if ((uVar2 & 7) != 0) {
LAB_ram_02d1303c:
      if ((uVar3 & 0xf) != 4) {
        bVar1 = uVar3 + 4 < uVar3;
        uVar3 = uVar3 + 4;
        uVar13 = uVar13 + bVar1;
      }
    }
    if ((uVar13 & 0x800000) == 0) goto LAB_ram_02d13184;
    if (uVar7 + 1 != 0x7ff) {
      uVar2 = uVar13 << 0x1d | uVar3 >> 3;
      uVar13 = (uVar13 & 0x7fffff) >> 3;
      uVar7 = uVar7 + 1 & 0x7ff;
      goto LAB_ram_02d1307e;
    }
  }
  else {
    uVar14 = uVar12;
    if (uVar10 == 0) {
      if (uVar11 != 0 || uVar6 != 0) {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          uVar3 = uVar2 + param_3 * -8;
          uVar13 = (uVar4 - uVar11) - (uint)(uVar2 < uVar3);
          goto LAB_ram_02d130fc;
        }
        if (uVar7 != 0x7ff) goto LAB_ram_02d130c0;
      }
      goto LAB_ram_02d13034;
    }
    if (uVar7 == 0x7ff) goto LAB_ram_02d13034;
    uVar11 = uVar11 | 0x800000;
LAB_ram_02d130c0:
    if ((int)uVar8 < 0x39) {
      if ((int)uVar8 < 0x20) {
        uVar3 = (uint)(uVar6 << (0x20 - uVar8 & 0x1f) != 0) |
                uVar11 << (0x20 - uVar8 & 0x1f) | uVar6 >> (uVar8 & 0x1f);
        uVar12 = uVar11 >> (uVar8 & 0x1f);
      }
      else {
        if (uVar8 == 0x20) {
          iVar9 = 0;
        }
        else {
          iVar9 = uVar11 << (0x40 - uVar8 & 0x1f);
        }
        uVar3 = (uint)(iVar9 != 0 || uVar6 != 0) | uVar11 >> (uVar8 & 0x1f);
        uVar12 = 0;
      }
    }
    else {
      uVar12 = 0;
      uVar3 = (uint)(uVar11 != 0 || uVar6 != 0);
    }
    uVar3 = uVar2 - uVar3;
    uVar13 = (uVar4 - uVar12) - (uint)(uVar2 < uVar3);
LAB_ram_02d130fc:
    uVar12 = uVar14;
    if ((uVar13 >> 0x17 & 1) != 0) {
      uVar13 = uVar13 & 0x7fffff;
      goto LAB_ram_02d1310c;
    }
LAB_ram_02d1325c:
    if ((uVar3 & 7) != 0) goto LAB_ram_02d1303c;
LAB_ram_02d13184:
    uVar2 = uVar13 << 0x1d | uVar3 >> 3;
    uVar13 = uVar13 >> 3;
    if (uVar7 != 0x7ff) {
      uVar13 = uVar13 & 0xfffff;
      uVar7 = uVar7 & 0x7ff;
      goto LAB_ram_02d1307e;
    }
    if (uVar2 != 0 || uVar13 != 0) {
      uVar13 = uVar13 & 0xfffff | 0x80000;
      uVar7 = 0x7ff;
      goto LAB_ram_02d1307e;
    }
  }
  uVar7 = 0x7ff;
  uVar13 = 0;
  uVar2 = 0;
LAB_ram_02d1307e:
  return CONCAT44(uVar13 | uVar7 << 0x14 | uVar12 << 0x1f,uVar2);
}
