// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02dc98a0、FUN_ram_02de6dd0、FUN_ram_02de6ca0、FUN_ram_02de688e，操作全局量 LAB_ram_02de70ac、LAB_ram_02de709a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de6f76
// 地址：0x2de6f76
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de7186) */

undefined4 FUN_ram_02de6f76(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint local_6c;
  undefined4 local_60;
  uint local_5c;
  char *local_50;
  byte local_43;
  ushort local_42;
  byte local_40 [8];
  char *local_38;
  char *local_34;

  pcVar10 = (char *)(param_1 + 0x408);
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x408) = 0;
    pcVar11 = (char *)0x19000;
    *(uint *)(param_1 + 0x240) = *(uint *)(param_1 + 0x240) | 1;
    local_60 = 0xffffffff;
    local_5c = 0xba010000;
    local_50 = (char *)0x0;
    goto LAB_ram_02de70ac;
  }
  if ((*(char *)(param_1 + 0x408) == '\0') || (param_2 != 1)) {
    if (((*(int *)(param_1 + 0x410) == -1) && (*(int *)(param_1 + 0x414) == -1)) || (param_2 != 2))
    {
      if ((*(char *)(param_1 + 0x408) == '\0') || (param_2 != 4)) {
        if ((*(int *)(param_1 + 0x420) == -1) && (*(int *)(param_1 + 0x424) == -1)) {
          return 0xffffffda;
        }
        if (param_2 != 5) {
          return 0xffffffda;
        }
        *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
        uVar8 = (uint)*(byte *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
        pcVar11 = (char *)0x3200000;
        if (0x1f < uVar8 - 0xc0) {
          local_50 = (char *)0x1;
          goto LAB_ram_02de709a;
        }
        local_50 = (char *)0x1;
      }
      else {
        *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
        uVar8 = (uint)*(byte *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
        pcVar11 = (char *)0x200000;
        if (0x1f < uVar8 - 0xc0) {
          local_50 = (char *)0x0;
LAB_ram_02de709a:
          local_60 = 0xffffffff;
          local_5c = 0xbd010000;
          goto LAB_ram_02de70ac;
        }
        local_50 = (char *)0x0;
      }
      local_5c = uVar8 << 0x18 | 0x10000;
      local_60 = 0xffffffff;
      goto LAB_ram_02de70ac;
    }
    *(undefined4 *)(param_1 + 0x418) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
    pcVar11 = (char *)0x3200000;
    local_50 = (char *)0x1;
  }
  else {
    *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x414) = 0xffffffff;
    pcVar11 = (char *)0x200000;
    local_50 = (char *)0x0;
  }
  local_60 = 0xf0ffffff;
  local_5c = 0xe0010000;
LAB_ram_02de70ac:
  *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
  pcVar3 = (char *)(param_4 & 0xfffffffc);
  pcVar1 = (char *)((uint)pcVar3 / *(uint *)(param_1 + 0x434));
  uVar8 = (uint)pcVar3 % *(uint *)(param_1 + 0x434);
  if (pcVar3 < pcVar11) {
    pcVar11 = pcVar3;
  }
  iVar12 = 0;
  if (local_50 == (char *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = pcVar1;
    if ((uVar8 == 0) && (pcVar1 != (char *)0x0)) {
      pcVar3 = pcVar1 + -1;
    }
  }
  bVar2 = 0;
  pcVar4 = pcVar1;
  uVar9 = 0;
LAB_ram_02de710e:
  if ((iVar12 < 1) && ((iVar12 != 0 || (pcVar11 == (char *)0x0)))) {
LAB_ram_02de7116:
    param_2 = 0;
    local_34 = pcVar4;
LAB_ram_02de7590:
    FUN_ram_02dc98a0(param_3,local_34,*(undefined4 *)(param_1 + 0x450),0,0);
    if (param_2 == 1) {
      return 0;
    }
    return 0xffffffda;
  }
  if (local_50 == (char *)0x0) {
    if (pcVar1 < pcVar3) goto LAB_ram_02de7116;
  }
  else if ((int)pcVar3 < 0) goto LAB_ram_02de7116;
  uVar15 = (**(code **)(param_1 + 0xcc))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc))
  ;
  pcVar4 = (char *)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 == 0) {
LAB_ram_02de713c:
    if (pcVar3 == pcVar1) {
      if (uVar8 <= uVar9) goto LAB_ram_02de75d0;
    }
    else {
      if (pcVar1 <= pcVar3) goto LAB_ram_02de75d0;
      uVar5 = *(uint *)(param_1 + 0x434);
      if (uVar5 <= uVar9) {
        pcVar7 = pcVar11 + -uVar5;
        if (local_50 == (char *)0x0) {
          pcVar4 = (char *)(uVar9 / uVar5);
          iVar12 = iVar12 - (uint)(pcVar11 < pcVar7);
          pcVar11 = pcVar4;
          goto LAB_ram_02de75c4;
        }
        pcVar6 = pcVar7;
        goto LAB_ram_02de75e2;
      }
    }
    uVar15 = (**(code **)(param_1 + 0xcc))
                       (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    pcVar4 = (char *)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) goto LAB_ram_02de7116;
    lVar16 = FUN_ram_02de6dd0(param_1,uVar9,pcVar3,local_5c,local_60,param_3,param_4);
    pcVar4 = (char *)((ulonglong)lVar16 >> 0x20);
    if (lVar16 < 0) goto LAB_ram_02de7116;
    if (lVar16 < 4) {
      if (pcVar3 == pcVar1) {
        uVar9 = uVar8;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x434);
      }
      goto LAB_ram_02de713c;
    }
    iVar13 = uVar9 + (int)lVar16;
    if (param_2 == 0) {
      uVar15 = FUN_ram_02de6ca0(param_1,iVar13,pcVar3,&local_43,1,param_3,param_4);
      if ((int)uVar15 == 1) {
        if (local_43 >> 4 != 2) {
          uVar9 = uVar9 + 1;
          if (local_43 >> 6 == 1) {
            *(uint *)(param_1 + 0x240) = *(uint *)(param_1 + 0x240) & 0xfffffffe;
            *(undefined1 *)(param_1 + 0x408) = 2;
            pcVar7 = (char *)0x2;
            goto LAB_ram_02de74ee;
          }
          goto LAB_ram_02de713c;
        }
        *(undefined1 *)(param_1 + 0x408) = 1;
        pcVar7 = (char *)(*(uint *)(param_1 + 0x240) & 0xfffffffe);
        *(char **)(param_1 + 0x240) = pcVar7;
LAB_ram_02de74ee:
        param_2 = 1;
        local_34 = pcVar7;
        goto LAB_ram_02de7590;
      }
    }
    else {
      if ((1 < param_2 - 1U) && (1 < param_2 - 4U)) goto LAB_ram_02de7116;
      uVar15 = FUN_ram_02de6ca0(param_1,iVar13,pcVar3,&local_42,2,param_3,param_4);
      uVar5 = (local_42 & 0xff) << 8 | (uint)(local_42 >> 8);
      if ((int)uVar15 == 2) {
        iVar14 = iVar13 + 2;
        pcVar7 = pcVar10;
        if (*pcVar10 == '\x01') {
          iVar13 = iVar14;
          while( true ) {
            local_6c = iVar13 - iVar14 & 0xffff;
            uVar15 = FUN_ram_02de6ca0(param_1,iVar13,pcVar3,&local_43,1,param_3,param_4);
            pcVar4 = (char *)((ulonglong)uVar15 >> 0x20);
            if (local_43 != 0xff) break;
            iVar13 = iVar13 + 1;
            if ((int)uVar15 == 1) {
              uVar15 = (**(code **)(param_1 + 0xcc))
                                 (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
              pcVar4 = (char *)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) goto LAB_ram_02de7116;
            }
            else if ((int)uVar15 < 0) goto LAB_ram_02de7116;
          }
          if (local_43 >> 6 == 1) {
            iVar13 = iVar13 + 2;
            local_6c = local_6c + 2 & 0xffff;
          }
          uVar15 = FUN_ram_02de6ca0(param_1,iVar13,pcVar3,local_40,5,param_3,param_4);
          if ((int)uVar15 == 5) {
            uVar9 = local_6c + 5 & 0xffff;
            if ((local_40[0] >> 5 == 1) &&
               (iVar14 = FUN_ram_02de688e(&local_38,local_40), iVar14 == 0)) {
              if (param_2 == 1) {
LAB_ram_02de748e:
                *(char **)(param_1 + 0x410) = local_38;
                *(char **)(param_1 + 0x414) = local_34;
                goto LAB_ram_02de7590;
              }
              if (param_2 != 2) {
                if (param_2 != 4) {
                  if (param_2 != 5) goto LAB_ram_02de73b2;
                  if (((int)*(char **)(param_1 + 0x42c) < (int)local_34) ||
                     ((*(char **)(param_1 + 0x42c) == local_34 &&
                      (*(char **)(param_1 + 0x428) < local_38)))) {
                    *(char **)(param_1 + 0x428) = local_38;
                    *(char **)(param_1 + 0x42c) = local_34;
                  }
                  if (10 < bVar2) {
                    pcVar7 = local_38;
                    if (*(uint *)(param_1 + 0x424) < *(uint *)(param_1 + 0x42c))
                    goto LAB_ram_02de74ee;
                    if (*(uint *)(param_1 + 0x42c) == *(uint *)(param_1 + 0x424)) {
                      pcVar4 = *(char **)(param_1 + 0x428);
                      pcVar7 = *(char **)(param_1 + 0x420);
                      goto LAB_ram_02de73a0;
                    }
                  }
                  goto LAB_ram_02de73a6;
                }
LAB_ram_02de74e2:
                *(char **)(param_1 + 0x420) = local_38;
                *(char **)(param_1 + 0x424) = local_34;
                pcVar7 = local_34;
                goto LAB_ram_02de74ee;
              }
              if (((int)*(char **)(param_1 + 0x41c) < (int)local_34) ||
                 ((*(char **)(param_1 + 0x41c) == local_34 &&
                  (*(char **)(param_1 + 0x418) < local_38)))) {
                *(char **)(param_1 + 0x418) = local_38;
                *(char **)(param_1 + 0x41c) = local_34;
              }
              if (10 < bVar2) {
                if (*(uint *)(param_1 + 0x414) < *(uint *)(param_1 + 0x41c)) goto LAB_ram_02de74ee;
                if (*(uint *)(param_1 + 0x41c) == *(uint *)(param_1 + 0x414)) {
                  pcVar4 = *(char **)(param_1 + 0x418);
                  pcVar7 = *(char **)(param_1 + 0x410);
LAB_ram_02de73a0:
                  if (pcVar7 < pcVar4) goto LAB_ram_02de74ee;
                }
              }
LAB_ram_02de73a6:
              bVar2 = bVar2 + 1;
            }
LAB_ram_02de73b2:
            if (uVar9 < uVar5) {
              uVar9 = uVar5 - uVar9 & 0xffff;
            }
            uVar9 = iVar13 + 5 + uVar9;
            goto LAB_ram_02de713c;
          }
        }
        else {
          if (*pcVar10 != '\x02') {
            uVar9 = iVar14 + uVar5;
            goto LAB_ram_02de713c;
          }
          uVar15 = FUN_ram_02de6ca0(param_1,iVar14,pcVar3,&local_43,1,param_3,param_4);
          if ((int)uVar15 == 1) {
            if (-1 < (char)local_43) {
              uVar9 = 1;
              if (1 < uVar5) {
                uVar9 = uVar5 - 1 & 0xffff;
              }
              uVar9 = iVar13 + 3 + uVar9;
              goto LAB_ram_02de713c;
            }
            uVar15 = FUN_ram_02de6ca0(param_1,iVar13 + 3,pcVar3,&local_43,1,param_3,param_4);
            if (((int)uVar15 == 1) &&
               (uVar15 = FUN_ram_02de6ca0(param_1,iVar13 + 5,pcVar3,local_40,5,param_3,param_4),
               (int)uVar15 == 5)) {
              if (local_43 >> 6 == 2) {
                if (local_40[0] >> 4 == 2) goto LAB_ram_02de747c;
              }
              else if ((local_43 >> 6 == 3) && (local_40[0] >> 4 == 3)) {
LAB_ram_02de747c:
                iVar14 = FUN_ram_02de688e(&local_38,local_40);
                if (iVar14 == 0) {
                  if (param_2 == 1) goto LAB_ram_02de748e;
                  if (param_2 == 2) {
                    if (((int)*(char **)(param_1 + 0x41c) < (int)local_34) ||
                       ((*(char **)(param_1 + 0x41c) == local_34 &&
                        (*(char **)(param_1 + 0x418) < local_38)))) {
                      *(char **)(param_1 + 0x418) = local_38;
                      *(char **)(param_1 + 0x41c) = local_34;
                    }
                    if (10 < bVar2) {
                      if (*(uint *)(param_1 + 0x414) < *(uint *)(param_1 + 0x41c))
                      goto LAB_ram_02de74ee;
                      if (*(uint *)(param_1 + 0x41c) == *(uint *)(param_1 + 0x414)) {
                        pcVar4 = *(char **)(param_1 + 0x418);
                        pcVar7 = *(char **)(param_1 + 0x410);
LAB_ram_02de7536:
                        if (pcVar7 < pcVar4) goto LAB_ram_02de74ee;
                      }
                    }
                  }
                  else {
                    if (param_2 == 4) goto LAB_ram_02de74e2;
                    if (param_2 != 5) goto LAB_ram_02de7546;
                    if (((int)*(char **)(param_1 + 0x42c) < (int)local_34) ||
                       ((*(char **)(param_1 + 0x42c) == local_34 &&
                        (*(char **)(param_1 + 0x428) < local_38)))) {
                      *(char **)(param_1 + 0x428) = local_38;
                      *(char **)(param_1 + 0x42c) = local_34;
                    }
                    if (10 < bVar2) {
                      pcVar7 = local_38;
                      if (*(uint *)(param_1 + 0x424) < *(uint *)(param_1 + 0x42c))
                      goto LAB_ram_02de74ee;
                      if (*(uint *)(param_1 + 0x42c) == *(uint *)(param_1 + 0x424)) {
                        pcVar4 = *(char **)(param_1 + 0x428);
                        pcVar7 = *(char **)(param_1 + 0x420);
                        goto LAB_ram_02de7536;
                      }
                    }
                  }
                  bVar2 = bVar2 + 1;
                }
              }
LAB_ram_02de7546:
              uVar9 = 8;
              if (8 < uVar5) {
                uVar9 = uVar5 - 8 & 0xffff;
              }
              uVar9 = iVar13 + 10 + uVar9;
              goto LAB_ram_02de713c;
            }
          }
        }
      }
    }
    pcVar4 = (char *)((ulonglong)uVar15 >> 0x20);
    uVar9 = uVar9 + 1;
    if ((int)uVar15 < 0) goto LAB_ram_02de7116;
    goto LAB_ram_02de713c;
  }
  goto LAB_ram_02de7116;
LAB_ram_02de75d0:
  pcVar6 = pcVar11 + -uVar8;
  if (local_50 == (char *)0x0) {
    iVar12 = iVar12 - (uint)(pcVar11 < pcVar6);
    pcVar4 = local_50;
    if (uVar8 == 0) {
      pcVar3 = pcVar3 + 1;
      uVar9 = uVar8;
      pcVar11 = pcVar6;
    }
    else {
      pcVar7 = pcVar6;
      pcVar11 = (char *)(uVar9 / uVar8);
      uVar5 = uVar8;
LAB_ram_02de75c4:
      uVar9 = uVar9 % uVar5;
      pcVar3 = pcVar3 + (int)pcVar11;
      pcVar11 = pcVar7;
    }
  }
  else {
    pcVar7 = local_50;
LAB_ram_02de75e2:
    iVar12 = iVar12 - (uint)(pcVar11 < pcVar6);
    pcVar3 = pcVar3 + -1;
    pcVar4 = pcVar7;
    uVar9 = 0;
    pcVar11 = pcVar6;
  }
  goto LAB_ram_02de710e;
}
