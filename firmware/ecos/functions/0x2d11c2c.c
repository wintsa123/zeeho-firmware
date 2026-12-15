// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d11d7c、LAB_ram_02d11f4c，根据条件分支处理，包含循环遍历，使用常量 0x7fffff、0xfbffffff、0x400000。
// 名称：FUN_ram_02d11c2c
// 地址：0x2d11c2c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d11c2c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  uVar2 = param_1 >> 0x1f;
  uVar9 = param_2 >> 0x1f;
  uVar7 = param_1 & 0x7fffff;
  uVar4 = uVar7 * 8;
  uVar3 = param_1 >> 0x17 & 0xff;
  uVar6 = param_2 >> 0x17 & 0xff;
  uVar1 = param_2 & 0x7fffff;
  uVar10 = uVar1 * 8;
  if (uVar2 == uVar9) {
    uVar9 = uVar3 - uVar6;
    if ((int)uVar9 < 1) {
      if (uVar9 == 0) {
        uVar9 = uVar3 + 1;
        if ((uVar9 & 0xff) < 2) {
          if (uVar3 == 0) {
            if (uVar7 == 0) {
              uVar4 = uVar10;
            }
            else if (uVar1 != 0) {
              uVar4 = uVar4 + uVar10;
              if (uVar4 >> 0x1a == 0) goto LAB_ram_02d11d7c;
              uVar3 = 1;
              uVar4 = uVar4 & 0xfbffffff;
            }
          }
          else {
            if (uVar7 == 0) goto LAB_ram_02d11f4c;
            uVar3 = 0xff;
            if (uVar1 != 0) {
              uVar7 = param_1 & 0x7fffff;
              if (((param_1 & 0x400000) != 0) && ((param_2 & 0x400000) == 0)) {
                uVar7 = param_2 & 0x7fffff;
              }
              goto LAB_ram_02d11f1c;
            }
          }
        }
        else {
          if (uVar9 == 0xff) {
            uVar3 = 0xff;
LAB_ram_02d11e78:
            uVar4 = 0;
            goto LAB_ram_02d11cf4;
          }
          uVar3 = uVar9;
          uVar4 = uVar4 + uVar10 >> 1;
        }
      }
      else {
        if (uVar3 == 0) {
          if (uVar7 == 0) {
            uVar3 = uVar6;
            uVar4 = uVar10;
            goto LAB_ram_02d11c60;
          }
          uVar9 = ~uVar9;
          if (uVar9 == 0) goto LAB_ram_02d11e94;
          if (uVar6 != 0xff) goto LAB_ram_02d11e8c;
        }
        else if (uVar6 != 0xff) {
          uVar9 = -uVar9;
          uVar4 = uVar4 | 0x4000000;
LAB_ram_02d11e8c:
          if ((int)uVar9 < 0x1c) {
            uVar4 = (uint)(uVar4 << (0x20 - uVar9 & 0x1f) != 0) | uVar4 >> (uVar9 & 0x1f);
          }
          else {
            uVar4 = 1;
          }
LAB_ram_02d11e94:
          uVar4 = uVar4 + uVar10;
          goto LAB_ram_02d11d34;
        }
LAB_ram_02d11f4c:
        uVar3 = 0xff;
        uVar4 = uVar10;
      }
    }
    else if (uVar6 == 0) {
      if (uVar1 != 0) {
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) {
          uVar4 = uVar4 + uVar10;
          uVar6 = uVar3;
          goto LAB_ram_02d11d34;
        }
        if (uVar3 != 0xff) goto LAB_ram_02d11d14;
      }
    }
    else if (uVar3 != 0xff) {
      uVar10 = uVar10 | 0x4000000;
LAB_ram_02d11d14:
      if ((int)uVar9 < 0x1c) {
        uVar7 = (uint)(uVar10 << (0x20 - uVar9 & 0x1f) != 0) | uVar10 >> (uVar9 & 0x1f);
      }
      else {
        uVar7 = 1;
      }
      uVar4 = uVar4 + uVar7;
      uVar6 = uVar3;
LAB_ram_02d11d34:
      uVar3 = uVar6;
      if ((uVar4 >> 0x1a & 1) == 0) goto LAB_ram_02d11d7c;
      uVar3 = uVar6 + 1;
      if (uVar3 == 0xff) goto LAB_ram_02d11e78;
      uVar4 = uVar4 & 1 | (uVar4 & 0xfbffffff) >> 1;
    }
LAB_ram_02d11c60:
    if ((uVar4 & 7) != 0) {
LAB_ram_02d11c68:
      if ((uVar4 & 0xf) != 4) {
        uVar4 = uVar4 + 4;
      }
    }
    if ((uVar4 & 0x4000000) == 0) goto LAB_ram_02d11cf4;
    if (uVar3 + 1 != 0xff) {
      uVar4 = (uVar4 & 0x3ffffff) >> 3;
      uVar3 = uVar3 + 1 & 0xff;
      goto LAB_ram_02d11c90;
    }
  }
  else {
    uVar5 = uVar3 - uVar6;
    if (0 < (int)uVar5) {
      if (uVar6 == 0) {
        if (uVar1 != 0) {
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_ram_02d11cb6;
          if (uVar3 != 0xff) goto LAB_ram_02d11cac;
        }
      }
      else if (uVar3 != 0xff) {
        uVar10 = uVar10 | 0x4000000;
LAB_ram_02d11cac:
        if ((int)uVar5 < 0x1c) {
          uVar10 = (uint)(uVar10 << (0x20 - uVar5 & 0x1f) != 0) | uVar10 >> (uVar5 & 0x1f);
        }
        else {
          uVar10 = 1;
        }
LAB_ram_02d11cb6:
        uVar4 = uVar4 - uVar10;
        uVar9 = uVar2;
        uVar6 = uVar3;
        goto LAB_ram_02d11cb8;
      }
      goto LAB_ram_02d11c60;
    }
    if (uVar5 == 0) {
      if ((uVar3 + 1 & 0xff) < 2) {
        if (uVar3 == 0) {
          if (uVar7 == 0) {
            if (uVar1 == 0) {
              uVar2 = 0;
              uVar4 = 0;
              goto LAB_ram_02d11cf4;
            }
            uVar2 = uVar9;
            uVar4 = uVar10;
          }
          else if (uVar1 != 0) {
            uVar4 = uVar4 + uVar1 * -8;
            if ((uVar4 >> 0x1a & 1) == 0) {
              if (uVar4 != 0) goto LAB_ram_02d11d7c;
              uVar4 = 0;
              uVar2 = 0;
              goto LAB_ram_02d11cf4;
            }
            uVar2 = uVar9;
            uVar4 = uVar10 + uVar7 * -8;
          }
        }
        else if (uVar7 == 0) {
          uVar3 = 0xff;
          if (uVar1 == 0) {
            uVar2 = 0;
            uVar4 = 0x3fffff8;
            goto LAB_ram_02d11cf4;
          }
          uVar2 = uVar9;
          uVar4 = uVar10;
        }
        else {
          uVar3 = 0xff;
          if (uVar1 != 0) {
            uVar7 = param_1 & 0x7fffff;
            if ((param_1 & 0x400000) != 0) {
              if ((param_2 & 0x400000) == 0) {
                uVar2 = uVar9;
                uVar7 = param_2 & 0x7fffff;
              }
            }
LAB_ram_02d11f1c:
            uVar3 = 0xff;
            uVar4 = uVar7 << 3;
          }
        }
        goto LAB_ram_02d11c60;
      }
      uVar4 = uVar4 + uVar1 * -8;
      if ((uVar4 >> 0x1a & 1) == 0) {
        if (uVar4 == 0) {
          uVar4 = 0;
          uVar2 = 0;
          uVar3 = 0;
          goto LAB_ram_02d11cf4;
        }
      }
      else {
        uVar4 = uVar10 + uVar7 * -8;
        uVar2 = uVar9;
      }
LAB_ram_02d11cc4:
      iVar8 = 0;
      for (uVar7 = uVar4; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        iVar8 = iVar8 + 1;
      }
      uVar7 = iVar8 - 5;
      uVar4 = uVar4 << (uVar7 & 0x1f);
      if ((int)uVar7 < (int)uVar3) {
        uVar3 = uVar3 - uVar7;
        uVar4 = uVar4 & 0xfbffffff;
      }
      else {
        iVar8 = uVar7 - uVar3;
        uVar3 = 0;
        uVar4 = (uint)(uVar4 << (0x1fU - iVar8 & 0x1f) != 0) | uVar4 >> (iVar8 + 1U & 0x1f);
      }
      goto LAB_ram_02d11c60;
    }
    if (uVar3 == 0) {
      if (uVar7 == 0) {
        uVar2 = uVar9;
        uVar3 = uVar6;
        uVar4 = uVar10;
        goto LAB_ram_02d11c60;
      }
      uVar5 = ~uVar5;
      if (uVar5 != 0) {
        if (uVar6 == 0xff) goto LAB_ram_02d11e2e;
        goto LAB_ram_02d11dfc;
      }
    }
    else {
      if (uVar6 == 0xff) {
LAB_ram_02d11e2e:
        uVar2 = uVar9;
        uVar3 = 0xff;
        uVar4 = uVar10;
        goto LAB_ram_02d11c60;
      }
      uVar5 = -uVar5;
      uVar4 = uVar4 | 0x4000000;
LAB_ram_02d11dfc:
      if ((int)uVar5 < 0x1c) {
        uVar4 = (uint)(uVar4 << (0x20 - uVar5 & 0x1f) != 0) | uVar4 >> (uVar5 & 0x1f);
      }
      else {
        uVar4 = 1;
      }
    }
    uVar4 = uVar10 - uVar4;
LAB_ram_02d11cb8:
    uVar2 = uVar9;
    uVar3 = uVar6;
    if ((uVar4 >> 0x1a & 1) != 0) {
      uVar4 = uVar4 & 0x3ffffff;
      goto LAB_ram_02d11cc4;
    }
LAB_ram_02d11d7c:
    if ((uVar4 & 7) != 0) goto LAB_ram_02d11c68;
LAB_ram_02d11cf4:
    uVar4 = uVar4 >> 3;
    if (uVar3 != 0xff) {
      uVar4 = uVar4 & 0x7fffff;
      uVar3 = uVar3 & 0xff;
      goto LAB_ram_02d11c90;
    }
    if (uVar4 != 0) {
      uVar4 = uVar4 & 0x7fffff | 0x400000;
      uVar3 = 0xff;
      goto LAB_ram_02d11c90;
    }
  }
  uVar3 = 0xff;
  uVar4 = 0;
LAB_ram_02d11c90:
  return uVar2 << 0x1f | uVar4 | uVar3 << 0x17;
}
