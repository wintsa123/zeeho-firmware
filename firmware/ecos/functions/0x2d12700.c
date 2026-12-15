// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d127a4、LAB_ram_02d12a36，根据条件分支处理，包含循环遍历，使用常量 0x7fffff、0xfbffffff、0x400000。
// 名称：FUN_ram_02d12700
// 地址：0x2d12700
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12700(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar3 = param_1 >> 0x1f;
  uVar8 = param_2 >> 0x17 & 0xff;
  uVar10 = param_1 >> 0x17 & 0xff;
  uVar6 = param_2 >> 0x1f;
  uVar7 = param_1 & 0x7fffff;
  uVar5 = uVar7 * 8;
  uVar2 = param_2 & 0x7fffff;
  uVar4 = uVar2 * 8;
  if ((uVar8 != 0xff) || (uVar2 == 0)) {
    uVar6 = uVar6 ^ 1;
  }
  uVar9 = uVar10 - uVar8;
  if (uVar3 == uVar6) {
    if ((int)uVar9 < 1) {
      if (uVar9 == 0) {
        uVar8 = uVar10 + 1;
        if ((uVar8 & 0xff) < 2) {
          if (uVar10 == 0) {
            if (uVar7 == 0) {
              uVar5 = uVar4;
            }
            else if (uVar2 != 0) {
              uVar5 = uVar5 + uVar4;
              if (uVar5 >> 0x1a == 0) goto LAB_ram_02d127a4;
              uVar5 = uVar5 & 0xfbffffff;
              uVar10 = 1;
            }
          }
          else {
            if (uVar7 == 0) goto LAB_ram_02d12a36;
            uVar10 = 0xff;
            if (uVar2 != 0) {
              uVar7 = param_1 & 0x7fffff;
              if (((param_1 & 0x400000) != 0) && ((param_2 & 0x400000) == 0)) {
                uVar7 = param_2 & 0x7fffff;
              }
              goto LAB_ram_02d12a08;
            }
          }
        }
        else {
          if (uVar8 == 0xff) {
            uVar10 = 0xff;
LAB_ram_02d12968:
            uVar5 = 0;
            goto LAB_ram_02d127ae;
          }
          uVar5 = uVar4 + uVar5 >> 1;
          uVar10 = uVar8;
        }
      }
      else {
        if (uVar10 == 0) {
          if (uVar7 == 0) {
            uVar5 = uVar4;
            uVar10 = uVar8;
            goto LAB_ram_02d12740;
          }
          uVar9 = ~uVar9;
          if (uVar9 == 0) goto LAB_ram_02d12986;
          if (uVar8 != 0xff) goto LAB_ram_02d12980;
        }
        else if (uVar8 != 0xff) {
          uVar9 = -uVar9;
          uVar5 = uVar5 | 0x4000000;
LAB_ram_02d12980:
          if ((int)uVar9 < 0x1c) {
            uVar5 = (uint)(uVar5 << (0x20 - uVar9 & 0x1f) != 0) | uVar5 >> (uVar9 & 0x1f);
          }
          else {
            uVar5 = 1;
          }
LAB_ram_02d12986:
          uVar5 = uVar5 + uVar4;
          goto LAB_ram_02d127ec;
        }
LAB_ram_02d12a36:
        uVar5 = uVar4;
        uVar10 = 0xff;
      }
    }
    else if (uVar8 == 0) {
      if (uVar2 != 0) {
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) {
          uVar5 = uVar5 + uVar4;
          uVar8 = uVar10;
          goto LAB_ram_02d127ec;
        }
        if (uVar10 != 0xff) goto LAB_ram_02d127d0;
      }
    }
    else if (uVar10 != 0xff) {
      uVar4 = uVar4 | 0x4000000;
LAB_ram_02d127d0:
      if ((int)uVar9 < 0x1c) {
        uVar7 = uVar4 >> (uVar9 & 0x1f) | (uint)(uVar4 << (0x20 - uVar9 & 0x1f) != 0);
      }
      else {
        uVar7 = 1;
      }
      uVar5 = uVar5 + uVar7;
      uVar8 = uVar10;
LAB_ram_02d127ec:
      uVar10 = uVar8;
      if ((uVar5 >> 0x1a & 1) == 0) goto LAB_ram_02d127a4;
      uVar10 = uVar8 + 1;
      if (uVar10 == 0xff) goto LAB_ram_02d12968;
      uVar5 = uVar5 & 1 | (uVar5 & 0xfbffffff) >> 1;
    }
LAB_ram_02d12740:
    if ((uVar5 & 7) != 0) {
LAB_ram_02d12748:
      if ((uVar5 & 0xf) != 4) {
        uVar5 = uVar5 + 4;
      }
    }
    if ((uVar5 & 0x4000000) == 0) goto LAB_ram_02d127ae;
    if (uVar10 + 1 != 0xff) {
      uVar5 = (uVar5 & 0x3ffffff) >> 3;
      uVar10 = uVar10 + 1 & 0xff;
      goto LAB_ram_02d12774;
    }
  }
  else {
    if (0 < (int)uVar9) {
      if (uVar8 == 0) {
        if (uVar2 != 0) {
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) {
            uVar5 = uVar5 + uVar2 * -8;
            goto joined_r0x02d127a0;
          }
          if (uVar10 != 0xff) goto LAB_ram_02d12790;
        }
      }
      else if (uVar10 != 0xff) {
        uVar4 = uVar4 | 0x4000000;
LAB_ram_02d12790:
        if ((int)uVar9 < 0x1c) {
          uVar5 = uVar5 - (uVar4 >> (uVar9 & 0x1f) | (uint)(uVar4 << (0x20 - uVar9 & 0x1f) != 0));
        }
        else {
          uVar5 = uVar5 - 1;
        }
        goto joined_r0x02d127a0;
      }
      goto LAB_ram_02d12740;
    }
    if (uVar9 == 0) {
      if ((uVar10 + 1 & 0xff) < 2) {
        if (uVar10 == 0) {
          if (uVar7 == 0) {
            if (uVar2 == 0) {
              uVar3 = 0;
              uVar5 = 0;
              goto LAB_ram_02d127ae;
            }
            uVar5 = uVar4;
            uVar3 = uVar6;
          }
          else if (uVar2 != 0) {
            uVar5 = uVar5 + uVar2 * -8;
            if ((uVar5 >> 0x1a & 1) == 0) {
              if (uVar5 != 0) goto LAB_ram_02d127a4;
              uVar5 = 0;
              uVar3 = 0;
              goto LAB_ram_02d127ae;
            }
            uVar5 = uVar4 + uVar7 * -8;
            uVar3 = uVar6;
          }
        }
        else if (uVar7 == 0) {
          uVar10 = 0xff;
          if (uVar2 == 0) {
            uVar3 = 0;
            uVar5 = 0x3fffff8;
            goto LAB_ram_02d127ae;
          }
          uVar5 = uVar4;
          uVar3 = uVar6;
        }
        else {
          uVar10 = 0xff;
          if (uVar2 != 0) {
            uVar7 = param_1 & 0x7fffff;
            if ((param_1 & 0x400000) != 0) {
              uVar7 = param_2 & 0x7fffff;
              if ((param_2 & 0x400000) == 0) {
                uVar3 = uVar6;
              }
              else {
                uVar7 = param_1 & 0x7fffff;
              }
            }
LAB_ram_02d12a08:
            uVar5 = uVar7 << 3;
            uVar10 = 0xff;
          }
        }
        goto LAB_ram_02d12740;
      }
      uVar5 = uVar5 + uVar2 * -8;
      if ((uVar5 >> 0x1a & 1) == 0) {
        if (uVar5 == 0) {
          uVar5 = 0;
          uVar3 = 0;
          uVar10 = 0;
          goto LAB_ram_02d127ae;
        }
      }
      else {
        uVar5 = uVar4 + uVar7 * -8;
        uVar3 = uVar6;
      }
LAB_ram_02d12830:
      iVar1 = 0;
      for (uVar7 = uVar5; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        iVar1 = iVar1 + 1;
      }
      uVar7 = iVar1 - 5;
      uVar5 = uVar5 << (uVar7 & 0x1f);
      if ((int)uVar7 < (int)uVar10) {
        uVar5 = uVar5 & 0xfbffffff;
        uVar10 = uVar10 - uVar7;
      }
      else {
        uVar5 = (uint)(uVar5 << (0x1f - (uVar7 - uVar10) & 0x1f) != 0) |
                uVar5 >> ((uVar7 - uVar10) + 1 & 0x1f);
        uVar10 = 0;
      }
      goto LAB_ram_02d12740;
    }
    if (uVar10 == 0) {
      if (uVar7 == 0) {
        uVar5 = uVar4;
        uVar10 = uVar8;
        uVar3 = uVar6;
        goto LAB_ram_02d12740;
      }
      uVar9 = ~uVar9;
      if (uVar9 != 0) {
        if (uVar8 == 0xff) goto LAB_ram_02d1291a;
        goto LAB_ram_02d128ec;
      }
    }
    else {
      if (uVar8 == 0xff) {
LAB_ram_02d1291a:
        uVar5 = uVar4;
        uVar10 = 0xff;
        uVar3 = uVar6;
        goto LAB_ram_02d12740;
      }
      uVar9 = -uVar9;
      uVar5 = uVar5 | 0x4000000;
LAB_ram_02d128ec:
      if ((int)uVar9 < 0x1c) {
        uVar5 = (uint)(uVar5 << (0x20 - uVar9 & 0x1f) != 0) | uVar5 >> (uVar9 & 0x1f);
      }
      else {
        uVar5 = 1;
      }
    }
    uVar5 = uVar4 - uVar5;
    uVar3 = uVar6;
    uVar10 = uVar8;
joined_r0x02d127a0:
    if ((uVar5 >> 0x1a & 1) != 0) {
      uVar5 = uVar5 & 0x3ffffff;
      goto LAB_ram_02d12830;
    }
LAB_ram_02d127a4:
    if ((uVar5 & 7) != 0) goto LAB_ram_02d12748;
LAB_ram_02d127ae:
    uVar5 = uVar5 >> 3;
    if (uVar10 != 0xff) {
      uVar5 = uVar5 & 0x7fffff;
      uVar10 = uVar10 & 0xff;
      goto LAB_ram_02d12774;
    }
    if (uVar5 != 0) {
      uVar5 = uVar5 & 0x7fffff | 0x400000;
      uVar10 = 0xff;
      goto LAB_ram_02d12774;
    }
  }
  uVar10 = 0xff;
  uVar5 = 0;
LAB_ram_02d12774:
  return uVar3 << 0x1f | uVar5 | uVar10 << 0x17;
}
