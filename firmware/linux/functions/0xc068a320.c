// 功能：解析策略模板并构造 xfrm bundle：逐个 xfrm_state_find 获取或创建 SA，填充多层 dst/状态链并处理失败回滚。
// 名称：xfrm_resolve_and_create_bundle
// 地址：0xc068a320
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_resolve_and_create_bundle
               (int *param_1,int param_2,undefined4 *param_3,int param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int *piStack_98;
  int *piStack_90;
  int iStack_88;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [6];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;

  piStack_90 = &iStack_40;
  if (param_2 < 2) {
    if (param_2 != 1) {
      return 0;
    }
    piStack_90 = aiStack_58;
  }
  iVar19 = *param_1;
  uVar14 = (uint)*(byte *)(iVar19 + 0x117);
  if (5 < uVar14) {
    return 0xffffff97;
  }
  uVar22 = 0;
  iStack_9c = 0;
  piStack_98 = param_1;
LAB_c068a35e:
  piVar15 = piStack_90 + uVar22;
  if (param_4 == 2) {
    puVar21 = param_3 + 9;
    puVar17 = param_3 + 8;
joined_r0xc068a558:
    if (uVar14 == 0) goto LAB_c068a440;
LAB_c068a37c:
    puVar23 = (undefined4 *)(iVar19 + 0x120);
    uVar14 = 0;
    iStack_a4 = 0;
    do {
      if (*(char *)(puVar23 + 0xc) == '\x04' || *(char *)(puVar23 + 0xc) == '\x01') {
        uVar24 = (uint)*(ushort *)(puVar23 + 10);
        puVar20 = puVar23;
        if (uVar24 != 2) {
          if (uVar24 == 10) {
            uVar12 = puVar23[6] | puVar23[7];
            bVar2 = uVar12 == 0;
            if (puVar23[9] == 0 && (puVar23[8] == 0 && bVar2)) {
              uVar12 = 1;
            }
            if (puVar23[9] != 0 || (puVar23[8] != 0 || !bVar2)) {
              uVar12 = 0;
            }
            if (uVar12 != 0) goto LAB_c068a4ac;
          }
LAB_c068a3c6:
          puVar9 = puVar23 + 6;
          goto LAB_c068a3c8;
        }
        if (puVar23[6] != 0) goto LAB_c068a3c6;
LAB_c068a4ac:
        if (*(int *)(&DAT_c0802f08 + uVar24 * 4) == 0) {
          uStack_6c = 0xffffffea;
        }
        else {
          uStack_6c = (**(code **)(*(int *)(&DAT_c0802f08 + uVar24 * 4) + 0x10))
                                (&DAT_c082e2c8,*param_3,&uStack_68,puVar23);
          if (uStack_6c == 0) {
            puVar9 = &uStack_68;
            goto LAB_c068a3c8;
          }
        }
LAB_c068a4d2:
        if ((int)(uVar14 - 1) < 0) goto LAB_c068a512;
        piVar10 = piVar15 + uVar14;
        goto LAB_c068a4e6;
      }
      puVar9 = puVar17;
      puVar20 = puVar21;
LAB_c068a3c8:
      iVar4 = xfrm_state_find(puVar20,puVar9,param_3,puVar23,iVar19,&uStack_6c,param_4);
      if (iVar4 == 0) {
        if (uStack_6c == 0xfffffffd) {
          uStack_6c = 0xfffffff5;
        }
LAB_c068a422:
        puVar20 = puVar21;
        puVar9 = puVar17;
        if (*(char *)((int)puVar23 + 0x32) == '\0') goto LAB_c068a4d2;
      }
      else {
        if (*(char *)(iVar4 + 0x84) != '\x02') {
          if (*(char *)(iVar4 + 0x84) == '\x03') {
            uStack_6c = 0xffffffea;
          }
          else {
            uStack_6c = 0xfffffff5;
          }
          piVar10 = (int *)(iVar4 + 0x18);
          HintPreloadData(piVar10);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            __xfrm_state_destroy();
          }
          goto LAB_c068a422;
        }
        piVar15[uVar14] = iVar4;
        uVar14 = uVar14 + 1;
      }
      puVar23 = puVar23 + 0x10;
      iStack_a4 = iStack_a4 + 1;
      puVar21 = puVar20;
      puVar17 = puVar9;
    } while (iStack_a4 < (int)(uint)*(byte *)(iVar19 + 0x117));
    goto LAB_c068a43a;
  }
  if (param_4 == 10) {
    puVar21 = param_3 + 8;
    puVar17 = param_3 + 0xc;
    goto joined_r0xc068a558;
  }
  if (uVar14 != 0) {
    puVar17 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x0;
    goto LAB_c068a37c;
  }
  goto LAB_c068a440;
  while (piVar15 != piVar10) {
LAB_c068a4e6:
    piVar10 = piVar10 + -1;
    piVar18 = (int *)(*piVar10 + 0x18);
    HintPreloadData(piVar18);
    do {
      ExclusiveAccess(piVar18);
      iVar19 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar19 + -1;
    if (iVar19 + -1 == 0) {
      __xfrm_state_destroy();
      if (piVar15 == piVar10) break;
      goto LAB_c068a4e6;
    }
  }
LAB_c068a512:
  uVar14 = uStack_6c;
LAB_c068a43a:
  if ((int)uVar14 < 0) goto LAB_c068a468;
  uVar22 = uVar22 + uVar14;
LAB_c068a440:
  iStack_9c = iStack_9c + 1;
  if (iStack_9c < param_2) {
    piStack_98 = piStack_98 + 1;
    iVar19 = *piStack_98;
    uVar14 = (uint)*(byte *)(iVar19 + 0x117);
    if (5 < (int)(uVar14 + uVar22)) {
      uVar14 = 0xffffff97;
LAB_c068a468:
      if ((int)(uVar22 - 1) < 0) {
        return uVar14;
      }
      piVar15 = piStack_90 + uVar22;
      do {
        while( true ) {
          piVar15 = piVar15 + -1;
          piVar10 = (int *)(*piVar15 + 0x18);
          HintPreloadData(piVar10);
          do {
            ExclusiveAccess(piVar10);
            iVar19 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar19 + -1;
          if (iVar19 + -1 != 0) break;
          __xfrm_state_destroy();
          if (piStack_90 == piVar15) {
            return uVar14;
          }
        }
      } while (piStack_90 != piVar15);
      return uVar14;
    }
    goto LAB_c068a35e;
  }
  if ((int)uVar22 < 1) {
    return uVar22;
  }
  uVar14 = (uint)*(ushort *)(*param_1 + 0x6c);
  if (uVar14 == 2) {
    uStack_68 = param_3[8];
    iStack_40 = param_3[9];
  }
  else if (uVar14 == 10) {
    uStack_68 = param_3[0xc];
    uStack_64 = param_3[0xd];
    uStack_60 = param_3[0xe];
    uStack_5c = param_3[0xf];
    iStack_40 = param_3[8];
    iStack_3c = param_3[9];
    iStack_38 = param_3[10];
    iStack_34 = param_3[0xb];
  }
  else if (0x2a < uVar14) {
    uVar12 = 0xffffffea;
    uVar24 = 0;
    piStack_98 = (int *)0x0;
    goto LAB_c068a7f8;
  }
  if (*(int *)(&DAT_c0802f08 + uVar14 * 4) == 0) {
    uVar12 = 0xffffffea;
    uVar24 = 0;
    piStack_98 = (int *)0x0;
    goto LAB_c068a7f8;
  }
  uVar5 = (**(code **)(*(int *)(&DAT_c0802f08 + uVar14 * 4) + 0x18))(param_3);
  if ((int)uVar5 < 0) {
    uVar24 = 0;
    piStack_98 = (int *)0x0;
    uVar12 = uVar5;
    goto LAB_c068a7f8;
  }
  piVar15 = (int *)(param_5 + 0x40);
  HintPreloadData(piVar15);
  do {
    ExclusiveAccess(piVar15);
    bVar2 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar2);
  *piVar15 = *piVar15 + 1;
  piVar15 = aiStack_58;
  piStack_98 = (int *)0x0;
  uVar24 = 0;
  iStack_a0 = 0;
  iStack_88 = 0;
  iStack_a4 = 0;
  uVar3 = 0;
  piVar10 = piStack_98;
  do {
    piStack_98 = piVar10;
    if ((0x2a < uVar14) || (*(int *)(&DAT_c0802f08 + uVar14 * 4) == 0)) {
      uVar12 = 0xffffffea;
LAB_c068a7ee:
      dst_release(param_5);
LAB_c068a7f4:
      if ((int)uVar24 < (int)uVar22) goto LAB_c068a7f8;
      goto LAB_c068a832;
    }
    if (uVar14 == 2) {
      puVar6 = &DAT_c082ea58;
    }
    else {
      if (uVar14 != 10) goto LAB_c068a8da;
      puVar6 = &DAT_c082eaa0;
    }
    uVar7 = dst_alloc(puVar6,0,0,0,0);
    if (uVar7 == 0) {
      uVar12 = 0xffffff97;
      goto LAB_c068a7ee;
    }
    __memzero(uVar7 + 0x54,0xb8);
    *(undefined **)(uVar7 + 0xe0) = &DAT_c06fae90;
    uVar12 = uVar7;
    if (0xfffff000 < uVar7) goto LAB_c068a7ee;
    iVar19 = *piVar15;
    if (*(short *)(iVar19 + 0x5c) == 0) {
      if (uVar14 == 2) {
        if (*(short *)(iVar19 + 0x9a) == 2) goto LAB_c068a90a;
LAB_c068a678:
        iStack_a8 = *(int *)(iVar19 + 0x1e8);
      }
      else {
        if ((uVar14 != 10) || (*(short *)(iVar19 + 0x9a) != 10)) goto LAB_c068a678;
LAB_c068a90a:
        iStack_a8 = *(int *)(iVar19 + 0x1e4);
      }
      if (iStack_a8 != 0) goto LAB_c068a686;
      uVar12 = 0xffffff9f;
      dst_release(param_5);
      goto LAB_c068a7f4;
    }
    iStack_a8 = *(int *)(iVar19 + 0x1e4);
LAB_c068a686:
    if (uVar3 == 0) {
      uVar12 = *(uint *)(uVar7 + 0x14);
      *(uint *)(uVar7 + 0xdc) = param_5;
      piVar10 = (int *)uVar7;
    }
    else {
      piVar18 = (int *)(uVar7 + 0x40);
      HintPreloadData(piVar18);
      do {
        ExclusiveAccess(piVar18);
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = *piVar18 + 1;
      *(uint *)(uVar3 + 8) = uVar7;
      uVar12 = *(uint *)(uVar7 + 0x14);
      *(uint *)(uVar7 + 0xdc) = param_5;
      *(ushort *)(uVar7 + 0x30) = *(ushort *)(uVar7 + 0x30) | 8;
    }
    if (uVar12 == 0) goto LAB_c068a8da;
    if ((int)(uVar12 << 0x1f) < 0) {
      puVar21 = (undefined4 *)(**(code **)(*(int *)(uVar7 + 0x10) + 0x18))(uVar7);
    }
    else {
      puVar21 = (undefined4 *)(uVar12 & 0xfffffffc);
    }
    if (puVar21 != (undefined4 *)0x0) {
      puVar17 = (undefined4 *)(*(uint *)(param_5 + 0x14) & 0xfffffffc);
      puVar23 = puVar17 + 0x10;
      do {
        uVar8 = *puVar17;
        uVar11 = puVar17[1];
        uVar13 = puVar17[2];
        uVar16 = puVar17[3];
        puVar20 = puVar17 + 4;
        puVar17 = puVar17 + 4;
        *puVar21 = uVar8;
        puVar21[1] = uVar11;
        puVar21[2] = uVar13;
        puVar21[3] = uVar16;
        puVar21 = puVar21 + 4;
      } while (puVar20 != puVar23);
    }
    iVar19 = *piVar15;
    piStack_98 = piVar10;
    if (*(char *)(iVar19 + 0x94) != '\0') {
      uVar14 = (uint)*(ushort *)(iVar19 + 0x9a);
      uVar12 = (uint)*(byte *)(*(int *)(iVar19 + 0x1e0) + 9);
      piVar18 = &iStack_40;
      if ((int)(uVar12 << 0x1d) < 0) {
        puVar21 = *(undefined4 **)(iVar19 + 0x110);
      }
      else {
        puVar21 = (undefined4 *)(iVar19 + 0x9c);
        piVar18 = (int *)(iVar19 + 0x1c);
      }
      if ((int)(uVar12 << 0x1c) < 0) {
        piVar18 = *(int **)(iVar19 + 0x110);
        puVar21 = &uStack_68;
      }
      if (uVar14 < 0x2b) {
        if (*(int *)(&DAT_c0802f08 + uVar14 * 4) == 0) {
          uVar12 = 0xffffff9f;
        }
        else {
          uVar12 = (**(code **)(*(int *)(&DAT_c0802f08 + uVar14 * 4) + 0xc))
                             (&DAT_c082e2c8,uVar5,*param_3,puVar21,piVar18);
          if (uVar12 < 0xfffff001) {
            if (puVar21 != &uStack_68) {
              uStack_68 = *puVar21;
              uStack_64 = puVar21[1];
              uStack_60 = puVar21[2];
              uStack_5c = puVar21[3];
            }
            param_5 = uVar12;
            if (piVar18 == &iStack_40) {
              iVar19 = *piVar15;
            }
            else {
              iStack_40 = *piVar18;
              iStack_3c = piVar18[1];
              iStack_38 = piVar18[2];
              iStack_34 = piVar18[3];
              iVar19 = *piVar15;
            }
            goto LAB_c068a76c;
          }
        }
      }
      else {
        uVar12 = 0xffffff9f;
      }
      goto LAB_c068a7f4;
    }
    piVar18 = (int *)(param_5 + 0x40);
    HintPreloadData(piVar18);
    do {
      ExclusiveAccess(piVar18);
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = *piVar18 + 1;
LAB_c068a76c:
    *(int *)(uVar7 + 0x24) = iVar19;
    uVar24 = uVar24 + 1;
    uVar8 = *(undefined4 *)(iVar19 + 0x78);
    piVar15 = piVar15 + 1;
    *(ushort *)(uVar7 + 0x30) = *(ushort *)(uVar7 + 0x30) | 1;
    *(undefined4 *)(uVar7 + 0xf4) = uVar8;
    *(undefined4 *)(uVar7 + 0x28) = 0xc0689a69;
    *(undefined4 *)(uVar7 + 0x48) = 0xffff8ad0;
    *(undefined2 *)(uVar7 + 0x36) = 0xffff;
    uVar8 = *(undefined4 *)(*(int *)(iStack_a8 + 0x10) + 0x438);
    *(uint *)(uVar7 + 0x50) = uVar3;
    *(undefined4 *)(uVar7 + 0x2c) = uVar8;
    iStack_a4 = iStack_a4 + *(int *)(iVar19 + 0xac);
    if ((int)((uint)*(byte *)(*(int *)(iVar19 + 0x1e0) + 9) << 0x1f) < 0) {
      iStack_88 = iStack_88 + *(int *)(iVar19 + 0xac);
    }
    iStack_a0 = iStack_a0 + *(int *)(iVar19 + 0xb0);
    uVar3 = uVar7;
  } while (uVar22 != uVar24);
  *(uint *)(uVar7 + 8) = param_5;
  *(uint *)((int)piVar10 + 0x1c) = param_5;
  iVar19 = *(int *)(param_5 + 0xc);
  if (iVar19 != 0) {
    if ((**(ushort **)(param_5 + 0x10) < 0x2b) &&
       (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(param_5 + 0x10) * 4) != 0)) {
      (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(param_5 + 0x10) * 4) + 0x1c))
                (piVar10,param_5,iStack_88);
    }
    do {
      uVar8 = (**(code **)(*(int *)(*(int *)(uVar7 + 8) + 0x10) + 0x14))();
      *(undefined4 *)(uVar7 + 0x100) = uVar8;
      uVar14 = xfrm_state_mtu(*(undefined4 *)(uVar7 + 0x24));
      uVar24 = (**(code **)(*(int *)(*(int *)(uVar7 + 0xdc) + 0x10) + 0x14))(*(int *)(uVar7 + 0xdc))
      ;
      uVar12 = *(uint *)(uVar7 + 0x14);
      *(uint *)(uVar7 + 0xfc) = uVar24;
      if (uVar12 == 0) {
LAB_c068a8da:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc068a8da);
        (*pcVar1)();
      }
      if ((int)(uVar12 << 0x1f) < 0) {
        uVar12 = (**(code **)(*(int *)(uVar7 + 0x10) + 0x18))(uVar7);
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
      }
      if (uVar12 != 0) {
        if (uVar24 <= uVar14) {
          uVar14 = uVar24;
        }
        *(uint *)(uVar12 + 4) = uVar14;
      }
      uVar7 = *(uint *)(uVar7 + 0x50);
    } while (uVar7 != 0);
    if (piVar10 != (int *)param_5) {
      uVar14 = (uint)piVar10;
      do {
        if (0x2a < **(ushort **)(uVar14 + 0x10)) {
          uVar12 = 0xffffffea;
          goto LAB_c068a832;
        }
        if (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar14 + 0x10) * 4) == 0) {
          uVar12 = 0xffffffea;
          goto LAB_c068a832;
        }
        uVar12 = (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar14 + 0x10) * 4) +
                             0x20))(uVar14,iVar19,param_3);
        if (uVar12 != 0) goto LAB_c068a832;
        piVar15 = (int *)(uVar14 + 0x24);
        *(short *)(uVar14 + 0x38) = (short)iStack_a4;
        *(short *)(uVar14 + 0x3a) = (short)iStack_a0;
        uVar14 = *(uint *)(uVar14 + 8);
        iStack_a4 = iStack_a4 - *(int *)(*piVar15 + 0xac);
        iStack_a0 = iStack_a0 - *(int *)(*piVar15 + 0xb0);
      } while (uVar14 != param_5);
    }
    goto LAB_c068a850;
  }
  uVar12 = 0xffffffed;
  goto LAB_c068a832;
LAB_c068a7f8:
  piVar15 = aiStack_58 + uVar24;
  do {
    while( true ) {
      piVar10 = (int *)(*piVar15 + 0x18);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        iVar19 = *piVar10;
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = iVar19 + -1;
      if (iVar19 + -1 != 0) break;
      uVar24 = uVar24 + 1;
      __xfrm_state_destroy();
      piVar15 = piVar15 + 1;
      if ((int)uVar22 <= (int)uVar24) goto LAB_c068a832;
    }
    uVar24 = uVar24 + 1;
    piVar15 = piVar15 + 1;
  } while ((int)uVar24 < (int)uVar22);
LAB_c068a832:
  piVar10 = (int *)uVar12;
  if (((piStack_98 != (int *)0x0) && (*(short *)((int)piStack_98 + 0x36) < 1)) &&
     ((*(int *)((int)piStack_98 + 0x40) != 0 ||
      (piStack_98 = (int *)dst_destroy(), piStack_98 != (int *)0x0)))) {
    __dst_free(piStack_98);
  }
LAB_c068a850:
  if (piVar10 < 0xfffff001) {
    *(uint *)((int)piVar10 + 0xf0) = uVar22;
    *(int *)((int)piVar10 + 0xec) = param_2;
    mmiocpy((void *)((int)piVar10 + 0xe4),param_1,param_2 << 2);
    *(undefined4 *)((int)piVar10 + 0xf8) = *(undefined4 *)(*param_1 + 0x30);
    return (uint)piVar10;
  }
  return (uint)piVar10;
}
