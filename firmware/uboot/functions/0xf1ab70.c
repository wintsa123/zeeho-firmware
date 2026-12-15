// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f083a8、FUN_00f1a278，操作全局量 LAB_00f1ab80、DAT_00f72800，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f1ab70
// 地址：0xf1ab70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f1ab70(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  if (param_2 < 0) {
LAB_00f1ab80:
    piVar1 = (int *)0x0;
  }
  else {
    if (param_1 == (int *)0x0) {
      piVar1 = (int *)FUN_00f1a4a8();
      return piVar1;
    }
    piVar1 = param_1 + -2;
    uVar9 = param_1[-1] & 0xfffffffc;
    if ((int)(param_2 + 0xbU) < 0x17) {
      uVar10 = 0x10;
    }
    else {
      uVar10 = param_2 + 0xbU & 0xfffffff8;
    }
    uVar2 = uVar9;
    if ((int)uVar9 < (int)uVar10) {
      puVar5 = (undefined1 *)((int)piVar1 + uVar9);
      if ((puVar5 == DAT_00f72800) ||
         ((*(uint *)(puVar5 + (*(uint *)(puVar5 + 4) & 0xfffffffe) + 4) & 1) == 0)) {
        uVar12 = *(uint *)(puVar5 + 4) & 0xfffffffc;
        uVar2 = uVar12 + uVar9;
        if (puVar5 == DAT_00f72800) {
          if ((int)(uVar10 + 0x10) <= (int)uVar2) {
            DAT_00f72800 = (undefined1 *)((int)piVar1 + uVar10);
            *(uint *)(DAT_00f72800 + 4) = uVar2 - uVar10 | 1;
            param_1[-1] = uVar10 | param_1[-1] & 1U;
            return param_1;
          }
        }
        else if ((int)uVar10 <= (int)uVar2) {
          iVar13 = *(int *)(puVar5 + 0xc);
          iVar3 = *(int *)(puVar5 + 8);
          *(int *)(iVar3 + 0xc) = iVar13;
          *(int *)(iVar13 + 8) = iVar3;
          goto LAB_00f1afc0;
        }
      }
      else {
        uVar12 = 0;
        puVar5 = (undefined1 *)0x0;
      }
      if ((param_1[-1] & 1U) == 0) {
        piVar8 = (int *)((int)piVar1 - param_1[-2]);
        uVar11 = (piVar8[1] & 0xfffffffcU) + uVar9;
        if (puVar5 == (undefined1 *)0x0) {
LAB_00f1ae38:
          if ((int)uVar11 < (int)uVar10) goto LAB_00f1aeec;
          iVar3 = piVar8[3];
          piVar1 = piVar8 + 2;
          iVar13 = *piVar1;
          *(int *)(iVar13 + 0xc) = iVar3;
          *(int *)(iVar3 + 8) = iVar13;
          uVar9 = uVar9 - 4;
          if (uVar9 < 0x25) {
            if (0x13 < uVar9) {
              piVar8[2] = *param_1;
              if (uVar9 < 0x1c) {
                piVar1 = piVar8 + 4;
              }
              piVar4 = param_1 + 1;
              if (uVar9 < 0x1c) {
                param_1 = param_1 + 2;
              }
              piVar8[3] = *piVar4;
              if (0x1b < uVar9) {
                bVar14 = uVar9 != 0x24;
                piVar8[4] = param_1[2];
                if (bVar14) {
                  piVar1 = piVar8 + 6;
                }
                piVar4 = param_1 + 3;
                if (bVar14) {
                  param_1 = param_1 + 4;
                }
                else {
                  piVar1 = piVar8 + 8;
                }
                piVar8[5] = *piVar4;
                if (!bVar14) {
                  piVar8[6] = param_1[4];
                  piVar4 = param_1 + 5;
                  param_1 = param_1 + 6;
                  piVar8[7] = *piVar4;
                }
              }
            }
            *piVar1 = *param_1;
            piVar1[1] = param_1[1];
            piVar1[2] = param_1[2];
          }
          else {
            FUN_00f083a8(piVar1,param_1,uVar9,iVar3,param_1,param_2);
          }
          uVar2 = uVar11;
        }
        else {
          if (puVar5 == DAT_00f72800) {
            iVar13 = uVar11 + uVar12;
            if ((int)(uVar10 + 0x10) <= iVar13) {
              iVar6 = piVar8[3];
              piVar1 = piVar8 + 2;
              iVar3 = *piVar1;
              *(int *)(iVar3 + 0xc) = iVar6;
              *(int *)(iVar6 + 8) = iVar3;
              uVar9 = uVar9 - 4;
              if (uVar9 < 0x25) {
                piVar4 = piVar1;
                if (0x13 < uVar9) {
                  piVar8[2] = *param_1;
                  piVar4 = param_1 + 1;
                  if (uVar9 < 0x1c) {
                    param_1 = param_1 + 2;
                  }
                  piVar8[3] = *piVar4;
                  if (uVar9 < 0x1c) {
                    piVar4 = piVar8 + 4;
                  }
                  else {
                    piVar8[4] = param_1[2];
                    piVar4 = param_1 + 3;
                    if (uVar9 != 0x24) {
                      param_1 = param_1 + 4;
                    }
                    piVar8[5] = *piVar4;
                    if (uVar9 != 0x24) {
                      piVar4 = piVar8 + 6;
                    }
                    else {
                      piVar8[6] = param_1[4];
                      piVar4 = param_1 + 5;
                      param_1 = param_1 + 6;
                      piVar8[7] = *piVar4;
                      piVar4 = piVar8 + 8;
                    }
                  }
                }
                *piVar4 = *param_1;
                piVar4[1] = param_1[1];
                piVar4[2] = param_1[2];
              }
              else {
                FUN_00f083a8(piVar1,param_1,uVar9,iVar6,param_1);
              }
              DAT_00f72800 = (undefined1 *)((int)piVar8 + uVar10);
              *(uint *)(DAT_00f72800 + 4) = iVar13 - uVar10 | 1;
              piVar8[1] = uVar10 | piVar8[1] & 1U;
              return piVar1;
            }
            goto LAB_00f1ae38;
          }
          uVar2 = uVar11 + uVar12;
          if ((int)uVar2 < (int)uVar10) goto LAB_00f1ae38;
          iVar13 = *(int *)(puVar5 + 0xc);
          iVar3 = *(int *)(puVar5 + 8);
          *(int *)(iVar3 + 0xc) = iVar13;
          *(int *)(iVar13 + 8) = iVar3;
          iVar3 = piVar8[3];
          piVar1 = piVar8 + 2;
          iVar13 = *piVar1;
          *(int *)(iVar13 + 0xc) = iVar3;
          *(int *)(iVar3 + 8) = iVar13;
          uVar9 = uVar9 - 4;
          if (uVar9 < 0x25) {
            if (0x13 < uVar9) {
              piVar8[2] = *param_1;
              if (uVar9 < 0x1c) {
                piVar1 = piVar8 + 4;
              }
              piVar4 = param_1 + 1;
              if (uVar9 < 0x1c) {
                param_1 = param_1 + 2;
              }
              piVar8[3] = *piVar4;
              if (0x1b < uVar9) {
                bVar14 = uVar9 != 0x24;
                piVar8[4] = param_1[2];
                if (bVar14) {
                  piVar1 = piVar8 + 6;
                }
                piVar4 = param_1 + 3;
                if (bVar14) {
                  param_1 = param_1 + 4;
                }
                else {
                  piVar1 = piVar8 + 8;
                }
                piVar8[5] = *piVar4;
                if (!bVar14) {
                  piVar8[6] = param_1[4];
                  piVar4 = param_1 + 5;
                  param_1 = param_1 + 6;
                  piVar8[7] = *piVar4;
                }
              }
            }
            *piVar1 = *param_1;
            piVar1[1] = param_1[1];
            piVar1[2] = param_1[2];
          }
          else {
            FUN_00f083a8(piVar1,param_1,uVar9,iVar3,param_1,param_2);
          }
        }
        piVar1 = piVar8;
      }
      else {
LAB_00f1aeec:
        piVar8 = (int *)FUN_00f1a4a8();
        if (piVar8 == (int *)0x0) goto LAB_00f1ab80;
        if (piVar8 + -2 != (int *)((int)piVar1 + (param_1[-1] & 0xfffffffeU))) {
          piVar1 = (int *)(uVar9 - 4);
          if (piVar1 < (int *)0x25) {
            piVar4 = param_1;
            piVar7 = piVar8;
            if (&DAT_00000013 < piVar1) {
              *piVar8 = *param_1;
              piVar4 = piVar1;
              if (piVar1 < (int *)0x1c) {
                piVar4 = param_1 + 2;
              }
              piVar8[1] = param_1[1];
              if (piVar1 < (int *)0x1c) {
                piVar7 = piVar8 + 2;
              }
              else {
                bVar14 = piVar4 == (int *)0x24;
                piVar8[2] = param_1[2];
                if (!bVar14) {
                  piVar4 = param_1 + 4;
                }
                if (bVar14) {
                  piVar4 = param_1 + 6;
                }
                piVar8[3] = param_1[3];
                if (bVar14) {
                  piVar8[4] = param_1[4];
                  piVar8[5] = param_1[5];
                  piVar7 = piVar8 + 6;
                }
                else {
                  piVar7 = piVar8 + 4;
                }
              }
            }
            *piVar7 = *piVar4;
            piVar7[1] = piVar4[1];
            piVar7[2] = piVar4[2];
          }
          else {
            FUN_00f083a8(piVar8,param_1);
          }
          FUN_00f1a278(param_1);
          return piVar8;
        }
        uVar2 = uVar9 + (piVar8[-1] & 0xfffffffcU);
      }
    }
LAB_00f1afc0:
    uVar9 = uVar2 - uVar10;
    if (uVar9 < 0x10) {
      piVar1[1] = uVar2 | piVar1[1] & 1U;
      *(uint *)((int)piVar1 + uVar2 + 4) = *(uint *)((int)piVar1 + uVar2 + 4) | 1;
    }
    else {
      piVar1[1] = uVar10 | piVar1[1] & 1U;
      *(uint *)((int)piVar1 + uVar10 + 4) = uVar9 | 1;
      *(uint *)((int)piVar1 + uVar9 + uVar10 + 4) = *(uint *)((int)piVar1 + uVar9 + uVar10 + 4) | 1;
      FUN_00f1a278();
    }
    piVar1 = piVar1 + 2;
  }
  return piVar1;
}
