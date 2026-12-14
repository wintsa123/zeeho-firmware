// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0afb8、FUN_00f19d84、FUN_00f19df4、FUN_00f57ed8、FUN_00f0b0b4，使用字符串 "Unknown command \'%s\' - try \'help\' or use …"，并访问全局量 LAB_00f0be7c，根据条件分支处理。
// 名称：FUN_00f0be6c
// 地址：0xf0be6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f0be6c(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  uint local_30;
  undefined4 local_2c;
  int *local_28;
  uint local_24;

  piVar6 = param_1;
LAB_00f0be7c:
  do {
    do {
      if (piVar6 == (int *)0x0) {
        bVar17 = true;
        uVar11 = 0;
        piVar6 = (int *)0x0;
        local_48 = 0;
        local_44 = (int *)0x0;
        bVar16 = false;
        local_2c = 0;
        local_28 = (int *)0x0;
        local_30 = 0;
        uVar12 = 0xb;
        local_24 = local_30;
        goto LAB_00f0bf30;
      }
      iVar5 = piVar6[4];
      piVar6 = (int *)piVar6[2];
    } while (iVar5 != 6 && iVar5 != 0xc);
    if (piVar6 == (int *)0x0) goto LAB_00f0beb4;
    if (iVar5 != 0xc) {
      if (iVar5 != 6) goto LAB_00f0be7c;
      bVar16 = piVar6[4] == 0xc;
    }
    else {
      if (piVar6[4] != 0xc) goto LAB_00f0be7c;
      bVar16 = *(int *)piVar6[1] == 0;
    }
    if (!bVar16) {
LAB_00f0beb4:
      FUN_00f0afb8();
      _DAT_00f828a0 = 0;
      return 1;
    }
  } while( true );
LAB_00f0bf30:
  if (param_1 == (int *)0x0) {
    return uVar11;
  }
  if (param_1[4] - 6U < 3) {
    FUN_00f19d84();
    iVar5 = FUN_00f19df4();
    if (iVar5 != 0) {
      return 1;
    }
    bVar16 = false;
    if (local_44 == (int *)0x0) {
      local_48 = 0;
      local_44 = param_1;
    }
  }
  uVar9 = param_1[4];
  if (uVar9 != uVar12) {
    bVar17 = false;
  }
  if (bVar17) {
    bVar17 = param_1[3] != 1;
    uVar9 = uVar12;
    uVar12 = _DAT_00f830d0;
  }
  else {
    if ((uVar9 == 4) != 0 || uVar9 == 2) {
      local_30 = local_24;
    }
    if (local_30 == 0 || uVar9 != 2) {
      uVar12 = 1 - local_30;
      if (1 < local_30) {
        uVar12 = 0;
      }
      if ((uVar12 & uVar9 == 4) == 0) {
        if (uVar9 == 3) {
          uVar12 = uVar12 & 1;
        }
        else {
          uVar12 = 0;
        }
        if (uVar12 != 0) {
          return uVar11;
        }
        if (uVar9 == 6) {
          if (*param_1 != 0) {
            if (piVar6 == (int *)0x0) {
              local_3c = (int *)**(undefined4 **)(param_1[2] + 4);
              if (local_3c == (int *)0x0) goto LAB_00f0c5f8;
              uVar7 = **(undefined4 **)param_1[1];
              iVar5 = FUN_00f57ed8(uVar7);
              piVar6 = (int *)FUN_00f0b0b4(4);
              local_48 = 0;
              while( true ) {
                piVar15 = local_3c + 1;
                if (*local_3c == 0) break;
                pcVar1 = (char *)FUN_00f0bae0(*local_3c,0);
                pcVar8 = pcVar1;
                while (*pcVar8 != '\0') {
                  if (*pcVar8 == ' ') {
                    pcVar8 = pcVar8 + 1;
                  }
                  else {
                    pcVar2 = (char *)FUN_00f57eac(pcVar8,0x20);
                    if (pcVar2 == (char *)0x0) {
                      iVar14 = FUN_00f57ed8(pcVar8);
                      pcVar2 = pcVar8 + iVar14;
                    }
                    else {
                      iVar14 = (int)pcVar2 - (int)pcVar8;
                    }
                    piVar6 = (int *)FUN_00f0b0fc(piVar6,(local_48 + 2) * 4);
                    iVar3 = FUN_00f0b0b4(iVar5 + 2 + iVar14);
                    piVar6[local_48] = iVar3;
                    FUN_00f57d7c(iVar3,uVar7);
                    FUN_00f57dbc(piVar6[local_48],&DAT_00f64bac);
                    FUN_00f57dec(piVar6[local_48],pcVar8,iVar14);
                    *(undefined1 *)(piVar6[local_48] + iVar5 + iVar14 + 1) = 0;
                    pcVar8 = pcVar2;
                    local_48 = local_48 + 1;
                  }
                }
                pcVar8 = (char *)*local_3c;
                local_3c = piVar15;
                if (pcVar1 != pcVar8) {
                  FUN_00f1a278(pcVar1);
                }
              }
              piVar6[local_48] = 0;
              local_48 = 1;
              local_2c = **(undefined4 **)param_1[1];
              **(undefined4 **)param_1[1] = 0;
              local_28 = piVar6;
            }
            if (*piVar6 == 0) {
              FUN_00f1a278();
              uVar9 = 0xb;
              FUN_00f1a278(local_28);
              bVar17 = true;
              **(undefined4 **)param_1[1] = local_2c;
              piVar6 = (int *)0x0;
              local_48 = 0;
              uVar12 = _DAT_00f830d0;
              goto LAB_00f0c60c;
            }
            if (**(int **)param_1[1] != 0) {
              FUN_00f1a278();
            }
            **(int **)param_1[1] = *piVar6;
            piVar6 = piVar6 + 1;
          }
        }
        else {
          if (uVar9 == 0xc) goto LAB_00f0c5f8;
          if (uVar9 == 9) {
            if (local_48 == 0) goto LAB_00f0c5f8;
          }
          else if (uVar9 == 10) {
            if (local_48 == 0) {
              local_44 = (int *)0x0;
            }
            else {
              bVar16 = true;
            }
          }
        }
        iVar5 = _DAT_00f831d4;
        if (*param_1 != 0) {
          if (*param_1 == 1) {
            piVar15 = (int *)param_1[1];
            if (piVar15[3] == 0) {
              iVar14 = *piVar15;
              if (iVar14 == 0) goto LAB_00f0c56c;
              iVar3 = 0;
              while( true ) {
                iVar13 = *(int *)(iVar14 + iVar3 * 4);
                iVar4 = FUN_00f0b5b8(iVar13);
                if (iVar4 == 0) break;
                iVar3 = iVar3 + 1;
              }
              if ((iVar3 == 0) || (iVar13 != 0)) {
                iVar14 = 0;
                while( true ) {
                  iVar4 = *piVar15;
                  uVar7 = *(undefined4 *)(iVar4 + iVar14);
                  iVar3 = FUN_00f0b5b8(uVar7);
                  if (iVar3 == 0) break;
                  iVar3 = FUN_00f0bae0(uVar7,0);
                  FUN_00f0b938(iVar3,0);
                  if (iVar3 != *(int *)(*piVar15 + iVar14)) {
                    piVar15[4] = piVar15[4] + -1;
                    FUN_00f1a278(iVar3);
                  }
                  iVar14 = iVar14 + 4;
                }
                if (piVar15[4] == 0) {
                  iVar3 = FUN_00f57eac(uVar7,0x3b);
                  if (iVar3 != 0) {
                    FUN_00f19ce4("Unknown command \'%s\' - try \'help\' or use \'run\' command\n",
                                 *(undefined4 *)(*piVar15 + iVar14));
                    goto LAB_00f0c56c;
                  }
                  _DAT_00f830d0 = FUN_00f0ac50(iVar5 != 0,piVar15[2],*piVar15,&DAT_00f828a0,0);
                }
                else {
                  iVar5 = piVar15[1];
                  pcVar8 = (char *)FUN_00f0b8a4("HUSH_NO_EVAL");
                  if (pcVar8 == (char *)0x0) {
                    bVar17 = false;
                  }
                  else if (*pcVar8 == '0') {
                    bVar17 = false;
                  }
                  else {
                    bVar17 = *pcVar8 != '\0';
                  }
                  iVar3 = 0;
                  piVar15 = (int *)(iVar5 + iVar14 + -4);
                  iVar5 = 2;
                  puVar10 = (undefined1 *)0x0;
                  local_40 = (int *)(iVar4 + iVar14);
                  while( true ) {
                    if (*local_40 == 0) break;
                    iVar14 = FUN_00f0bae0(*local_40,bVar17);
                    iVar4 = FUN_00f57ed8();
                    puVar10 = (undefined1 *)FUN_00f0b0fc(puVar10,iVar5 + piVar15[1] * 2 + iVar4);
                    if (iVar3 == 0) {
                      *puVar10 = 0;
                    }
                    else {
                      FUN_00f57dbc(puVar10," ");
                    }
                    if (piVar15[1] != 0) {
                      FUN_00f57dbc(puVar10,"\'");
                    }
                    FUN_00f57dbc(puVar10,iVar14);
                    piVar15 = piVar15 + 1;
                    if (*piVar15 != 0) {
                      FUN_00f57dbc(puVar10,"\'");
                    }
                    iVar5 = FUN_00f57ed8(puVar10);
                    iVar5 = iVar5 + 3;
                    if (iVar14 != *local_40) {
                      FUN_00f1a278(iVar14);
                    }
                    iVar3 = iVar3 + 1;
                    local_40 = local_40 + 1;
                  }
                  iVar5 = FUN_00f57ed8(puVar10);
                  puVar10[iVar5] = 10;
                  (puVar10 + iVar5)[1] = 0;
                  FUN_00f0bd88(puVar10,5);
                  FUN_00f1a278(puVar10);
                }
                goto LAB_00f0c54c;
              }
              for (iVar5 = 0; *(int *)(*piVar15 + iVar5) != 0; iVar5 = iVar5 + 4) {
                uVar7 = FUN_00f57f28();
                puVar10 = (undefined1 *)FUN_00f57eac(uVar7,0x3d);
                if (puVar10 != (undefined1 *)0x0) {
                  *puVar10 = 0;
                }
                FUN_00f1a278(uVar7);
                iVar14 = FUN_00f0bae0(*(undefined4 *)(*piVar15 + iVar5),0);
                FUN_00f0b938(iVar14,0);
                if (iVar14 != *(int *)(*piVar15 + iVar5)) {
                  FUN_00f1a278(iVar14);
                }
              }
              _DAT_00f830d0 = 0;
            }
            else {
              _DAT_00f830d0 = FUN_00f0be6c();
LAB_00f0c54c:
              if ((int)_DAT_00f830d0 < -1) {
                _DAT_00f830d0 = -2 - _DAT_00f830d0;
                return 0xfffffffe;
              }
            }
          }
          else {
LAB_00f0c56c:
            _DAT_00f830d0 = 0xffffffff;
          }
          uVar12 = _DAT_00f830d0;
          if (_DAT_00f830d0 != 0) {
            uVar12 = 1;
          }
          if ((uVar9 & 0xfffffffd) == 1) {
            local_24 = _DAT_00f830d0;
LAB_00f0c5a4:
            if (uVar9 == 8) {
              local_48 = uVar12;
            }
          }
          else {
            if (uVar9 != 7) goto LAB_00f0c5a4;
            local_48 = uVar12 ^ 1;
          }
          if (_DAT_00f830d0 == 0) {
            bVar18 = param_1[3] == 3;
          }
          else {
            if (uVar12 == 0) {
              uVar9 = 0xb;
              bVar17 = true;
              uVar11 = 0;
              goto LAB_00f0c60c;
            }
            bVar18 = param_1[3] == 2;
          }
          bVar17 = true;
          uVar11 = _DAT_00f830d0;
          if (!bVar18) {
            uVar9 = 0xb;
          }
          goto LAB_00f0c60c;
        }
      }
      else {
        local_30 = 0;
      }
    }
LAB_00f0c5f8:
    uVar9 = 0xb;
    bVar17 = true;
    uVar12 = _DAT_00f830d0;
  }
LAB_00f0c60c:
  _DAT_00f830d0 = uVar12;
  uVar12 = uVar9;
  if (bVar16) {
    param_1 = local_44;
  }
  else {
    param_1 = (int *)param_1[2];
  }
  goto LAB_00f0bf30;
}
