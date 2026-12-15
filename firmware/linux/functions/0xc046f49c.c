// 功能：节点回收主流程：计算 anon/file 平衡、调用 shrink_active_list/shrink_inactive_list、shrink_slab 和压缩判断。
// 名称：shrink_node
// 地址：0xc046f49c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shrink_node(int param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  int *piStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  int iStack_7c;
  uint uStack_78;
  int *piStack_74;
  uint uStack_70;
  int *piStack_6c;
  uint auStack_68 [5];
  uint auStack_54 [5];
  uint auStack_40 [7];

  iVar14 = param_1 + 0x628;
  iStack_8c = 0;
  uStack_78 = param_2[9];
  iVar5 = *(int *)(((uint)&iStack_a0 & 0xffffe000) + 0xc);
  uStack_70 = param_2[8];
  piStack_74 = (int *)&DAT_c0843208;
  piStack_6c = *(int **)(iVar5 + 0x3a0);
  piStack_90 = (int *)&DAT_c08423b0;
  puStack_80 = &DAT_51eb851f;
  iStack_a0 = param_1;
  do {
    uStack_88 = *param_2;
    if ((*(uint *)(iVar5 + 0xc) & 0x40000) == 0) {
      bVar15 = false;
    }
    else {
      iVar5 = *(int *)(iStack_a0 + 0x67c) + *(int *)(iStack_a0 + 0x678) +
              *(int *)(iStack_a0 + 0x688);
      if (0 < *piStack_74) {
        iVar5 = iVar5 + *(int *)(iStack_a0 + 0x674) + *(int *)(iStack_a0 + 0x670) +
                        *(int *)(iStack_a0 + 0x684);
      }
      if (*(uint *)(iStack_a0 + 0x68c) < (uint)(iVar5 * 6)) {
        bVar15 = false;
      }
      else {
        bVar15 = true;
      }
    }
    if (((int)((uint)(byte)param_2[7] << 0x1d) < 0) && (0 < *piStack_74)) {
      uVar2 = param_2[5];
      if (uVar2 == 0) {
        uVar6 = param_2[6];
        uVar2 = 0;
        iVar7 = 0;
        iStack_84 = 0;
        iVar5 = uVar6 + 1;
      }
      else {
        uVar6 = 0;
        if (*(int *)(iStack_a0 + 0x28) != 0) {
          uVar6 = *(uint *)(iStack_a0 + 8);
        }
        if (*(int *)(iStack_a0 + 0x308) != 0) {
          uVar6 = uVar6 + *(int *)(iStack_a0 + 0x2e8);
        }
        if (uVar6 < (uint)(piStack_90[2] + _DAT_c0842418 + piStack_90[3])) {
          iVar5 = inactive_list_is_low(iVar14,1,param_2);
          if (iVar5 == 0) {
            uVar6 = param_2[6];
            iVar5 = uVar6 + 1;
            uVar10 = piStack_90[2];
            if (iVar5 < 2) {
              iVar7 = uVar6 * 0x2e0 + iStack_a0;
              do {
                if (*(int *)(iVar7 + 0x308) != 0) {
                  if (*(uint *)(iVar7 + 0x58c) < uVar10) {
                    uVar10 = uVar10 - *(uint *)(iVar7 + 0x58c);
                  }
                  else {
                    uVar10 = 0;
                  }
                }
                bVar16 = iStack_a0 != iVar7;
                iVar7 = iVar7 + 0x2e0;
              } while (bVar16);
            }
            uVar2 = param_2[5];
            if (uVar10 >> (uVar2 & 0xff) != 0) {
              iVar7 = 3;
              iStack_84 = 0;
              goto LAB_c046f66e;
            }
          }
          iVar5 = piStack_90[3];
          iVar7 = piStack_90[2];
          disableIRQinterrupts();
          uVar2 = *(uint *)(iStack_a0 + 0x658);
          if ((uint)(piStack_90[1] + *piStack_90) >> 2 < uVar2) {
            uVar2 = uVar2 >> 1;
            *(uint *)(iStack_a0 + 0x658) = uVar2;
            uVar6 = *(uint *)(iStack_a0 + 0x650) >> 1;
            *(uint *)(iStack_a0 + 0x650) = uVar6;
          }
          else {
            uVar6 = *(uint *)(iStack_a0 + 0x650);
          }
          uVar10 = *(uint *)(iStack_a0 + 0x65c);
          if ((uint)(iVar7 + iVar5) >> 2 < uVar10) {
            uVar10 = uVar10 >> 1;
            *(uint *)(iStack_a0 + 0x65c) = uVar10;
            uVar11 = *(uint *)(iStack_a0 + 0x654) >> 1;
            *(uint *)(iStack_a0 + 0x654) = uVar11;
          }
          else {
            uVar11 = *(uint *)(iStack_a0 + 0x654);
          }
          uVar3 = __udivsi3(uVar2 * 0x3c + 0x3c,uVar6 + 1);
          auStack_40[2] = __udivsi3(uVar10 * 0x8c + 0x8c,uVar11 + 1);
          enableIRQinterrupts();
          uVar6 = param_2[6];
          iStack_84 = uVar3 + 1 + auStack_40[2];
          uVar2 = param_2[5];
          iVar5 = uVar6 + 1;
          iVar7 = 1;
          auStack_40[0] = uVar3;
          auStack_40[1] = 0;
          auStack_40[3] = 0;
        }
        else {
          uVar6 = param_2[6];
          iVar7 = 2;
          iStack_84 = 0;
          iVar5 = uVar6 + 1;
        }
      }
    }
    else {
      uVar6 = param_2[6];
      uVar2 = param_2[5];
      iVar7 = 3;
      iVar5 = uVar6 + 1;
      iStack_84 = 0;
    }
LAB_c046f66e:
    uVar10 = 0;
    iStack_7c = iVar14;
    while( true ) {
      iVar8 = 0;
      uStack_94 = iVar7 - 2;
      iVar12 = 0;
      uVar11 = 0;
      uStack_9c = uVar10;
      while( true ) {
        uVar9 = (uint)(iVar8 - 2U < 2);
        uVar3 = piStack_90[iVar8];
        if (iVar5 < 2) {
          iVar14 = uVar6 * 0x2e0 + iStack_a0;
          do {
            iStack_98 = iVar14 + 0x2e0;
            if (*(int *)(iVar14 + 0x308) != 0) {
              uVar6 = *(uint *)(iVar8 * 4 + 0x584 + iVar14);
              if (uVar3 < uVar6) {
                uVar3 = 0;
              }
              else {
                uVar3 = uVar3 - uVar6;
              }
            }
            bVar16 = iStack_a0 != iVar14;
            iVar14 = iStack_98;
          } while (bVar16);
        }
        uVar6 = uVar3 >> (uVar2 & 0xff);
        uVar2 = uStack_9c;
        if (uVar6 != 0) {
          uVar2 = 0;
        }
        if (((uVar2 != 0) && (uVar6 = 0, bVar15)) && (uVar6 = uVar3, 0x1f < uVar3)) {
          uVar6 = 0x20;
        }
        if (iVar7 == 1) {
          iVar12 = iVar12 + uVar3;
          uVar2 = div64_u64((int)((ulonglong)auStack_40[uVar9 * 2] * (ulonglong)uVar6),
                            uVar6 * auStack_40[uVar9 * 2 + 1] +
                            (int)((ulonglong)auStack_40[uVar9 * 2] * (ulonglong)uVar6 >> 0x20),
                            iStack_84,0);
          if (uVar2 != 0) {
            uVar11 = 1;
          }
          auStack_68[iVar8] = uVar2;
          iVar14 = iStack_7c;
        }
        else {
          if ((uStack_94 < 2) && ((iVar7 == 3) != uVar9)) {
            uVar6 = 0;
          }
          else {
            iVar12 = iVar12 + uVar3;
            if (uVar6 != 0) {
              uVar11 = 1;
            }
          }
          auStack_68[iVar8] = uVar6;
          iVar14 = iStack_7c;
        }
        iStack_7c = iVar14;
        if (iVar8 == 3) break;
        iVar8 = iVar8 + 1;
        uVar2 = param_2[5];
        uVar6 = param_2[6];
        iVar5 = uVar6 + 1;
      }
      if (((uVar10 ^ 1) & (uVar11 ^ 1)) == 0) break;
      uVar6 = param_2[6];
      uVar10 = 1;
      uVar2 = param_2[5];
      iVar5 = uVar6 + 1;
    }
    bVar15 = (*(uint *)(*(int *)(((uint)&iStack_a0 & 0xffffe000) + 0xc) + 0xc) & 0x40000) == 0;
    uVar2 = 0;
    if (bVar15) {
      uVar2 = LZCOUNT(param_2[5] - 0xc);
    }
    uVar6 = 0;
    if (bVar15) {
      uVar2 = uVar2 >> 5;
    }
    auStack_54[0] = auStack_68[0];
    auStack_54[1] = auStack_68[1];
    auStack_54[2] = auStack_68[2];
    auStack_54[3] = auStack_68[3];
    iVar5 = blk_start_plug(auStack_40);
    while ((auStack_68[0] != 0 || auStack_68[3] != 0) || auStack_68[2] != 0) {
      puVar13 = auStack_68;
      uVar11 = 0;
      uVar10 = auStack_68[0];
      if (auStack_68[0] != 0) goto LAB_c046f7f0;
LAB_c046f7e0:
      uVar11 = uVar11 + 1;
      if (uVar11 != 4) {
        while( true ) {
          puVar13 = puVar13 + 1;
          uVar10 = *puVar13;
          if (uVar10 == 0) break;
LAB_c046f7f0:
          uVar3 = uVar10;
          if (0x1f < uVar10) {
            uVar3 = 0x20;
          }
          *puVar13 = uVar10 - uVar3;
          if ((uVar11 & 0xfffffffd) == 1) {
            iVar5 = inactive_list_is_low(iVar14,uVar11 - 2 < 2,param_2,uVar11);
            if (iVar5 != 0) {
              iVar5 = shrink_active_list(uVar3,iVar14,param_2,uVar11);
            }
            break;
          }
          iVar5 = shrink_inactive_list(uVar3,iVar14);
          uVar11 = uVar11 + 1;
          uVar6 = uVar6 + iVar5;
          if (uVar11 == 4) goto LAB_c046f822;
        }
        goto LAB_c046f7e0;
      }
LAB_c046f822:
      iVar5 = _cond_resched(iVar5);
      uVar11 = auStack_68[2];
      uVar10 = auStack_68[0];
      uVar3 = uVar2;
      if (uVar6 < uStack_88) {
        uVar3 = uVar2 | 1;
      }
      if (uVar3 == 0) {
        uVar2 = auStack_68[2] + auStack_68[3];
        uVar9 = (uint)(uVar2 == 0);
        uVar3 = auStack_68[0] + auStack_68[1];
        if (uVar3 == 0) {
          uVar9 = 1;
        }
        if (uVar9 != 0) break;
        if (uVar3 < uVar2) {
          iVar8 = __udivsi3(uVar3 * 100,auStack_54[0] + auStack_54[1] + 1);
          iVar4 = 3;
          iVar7 = 2;
          auStack_68[1] = uVar9;
          uVar10 = uVar11;
          auStack_68[0] = uVar9;
        }
        else {
          iVar8 = __udivsi3(uVar2 * 100,auStack_54[2] + auStack_54[3] + 1);
          iVar4 = 1;
          auStack_68[2] = uVar9;
          auStack_68[3] = uVar9;
          iVar7 = 0;
        }
        uVar2 = 1;
        uVar3 = auStack_54[iVar4];
        uVar10 = auStack_54[iVar7] - uVar10;
        lVar1 = ZEXT48(puStack_80) * (ulonglong)(uVar3 * (100 - iVar8));
        iVar5 = (int)lVar1;
        uVar11 = (uint)(ZEXT48(puStack_80) * (ulonglong)((100 - iVar8) * auStack_54[iVar7]) >> 0x25)
        ;
        if (uVar11 < uVar10) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar11 - uVar10;
        }
        auStack_68[iVar7] = uVar11;
        uVar10 = (uint)((ulonglong)lVar1 >> 0x25);
        uVar3 = uVar3 - auStack_68[iVar4];
        if (uVar10 < uVar3) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar10 - uVar3;
        }
        auStack_68[iVar4] = uVar10;
      }
    }
    blk_finish_plug(auStack_40);
    param_2[9] = uVar6 + param_2[9];
    iVar5 = inactive_list_is_low(iVar14,0,param_2);
    if (iVar5 != 0) {
      shrink_active_list(0x20,iVar14,param_2,1);
    }
    shrink_slab_part_0(param_2[1],*(undefined4 *)(iStack_a0 + 0x5ec),param_2[8] - uStack_70,iVar12);
    if (piStack_6c != (int *)0x0) {
      param_2[9] = param_2[9] + *piStack_6c;
      *piStack_6c = 0;
    }
    uVar6 = param_2[2];
    uVar2 = param_2[9];
    if (uVar2 != uStack_78) {
      iStack_8c = 1;
    }
    if ((uVar6 == 0) || (((int)uVar6 < 4 && (9 < (int)param_2[5])))) {
LAB_c046f964:
      if (iStack_8c != 0) {
        *(undefined4 *)(iStack_a0 + 0x60c) = 0;
      }
      return iStack_8c;
    }
    if ((int)(param_2[1] << 0x15) < 0) {
      if (param_2[8] == uStack_70 && uVar2 == uStack_78) goto LAB_c046f964;
    }
    else if (uVar2 == uStack_78) goto LAB_c046f964;
    uVar6 = 2 << (uVar6 & 0xff);
    uVar10 = piStack_90[2];
    if (0 < *piStack_74) {
      uVar10 = uVar10 + *piStack_90;
    }
    if (uVar6 < uVar10 && uVar2 < uVar6) {
      uStack_78 = uVar2;
      uStack_70 = param_2[8];
    }
    else {
      uVar6 = 0;
      uVar2 = param_2[6];
      iVar5 = iStack_a0;
      do {
        uVar6 = uVar6 + 1;
        if (*(int *)(iVar5 + 0x28) != 0) {
          iVar7 = compaction_suitable(iVar5,param_2[2],0);
          if ((iVar7 - 4U & 0xfffffffb) == 0) goto LAB_c046f964;
          uVar2 = param_2[6];
        }
        iVar5 = iVar5 + 0x2e0;
      } while (uVar6 <= uVar2);
      uStack_78 = param_2[9];
      uStack_70 = param_2[8];
    }
    iVar5 = *(int *)(((uint)&iStack_a0 & 0xffffe000) + 0xc);
  } while( true );
}
