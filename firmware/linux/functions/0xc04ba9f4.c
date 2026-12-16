// 功能：系统调用 251，根据操作码向事件轮询实例添加、修改或移除目标描述符。
// 名称：sys_epoll_ctl
// 地址：0xc04ba9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 sys_epoll_ctl(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int **ppiVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint uVar18;
  bool bVar19;
  undefined4 auStack_80 [2];
  undefined *puStack_78;
  int iStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_44;
  uint uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;

  if (param_2 != 2) {
    uVar6 = *(uint *)(((uint)auStack_80 & 0xffffe000) + 8);
    uVar11 = param_4 + 0x10;
    uVar12 = uVar11;
    if (param_4 < 0xfffffff0) {
      uVar12 = (uVar11 - uVar6) - 1;
    }
    if (param_4 < 0xfffffff0 && uVar11 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      puVar13 = &uStack_38;
      iVar2 = 0x10;
LAB_c04bacba:
      __memzero(puVar13,iVar2);
      return 0xfffffff2;
    }
    iVar2 = arm_copy_from_user(&uStack_38,param_4,0x10,uVar12);
    puVar13 = (uint *)((int)&uStack_28 - iVar2);
    if (iVar2 != 0) goto LAB_c04bacba;
  }
  uVar12 = __fdget(param_1);
  uVar6 = uVar12 & 0xfffffffc;
  if (uVar6 == 0) {
    return 0xfffffff7;
  }
  uVar3 = __fdget(param_3);
  uVar11 = uVar3 & 0xfffffffc;
  if (uVar11 == 0) {
    uVar16 = 0xfffffff7;
    goto LAB_c04baa98;
  }
  if (*(int *)(*(undefined **)(uVar11 + 0x14) + 0x20) == 0) {
    uVar16 = 0xffffffff;
  }
  else {
    if (param_2 != 2) {
      uStack_38 = uStack_38 & 0xdfffffff;
    }
    if ((uVar6 != uVar11) && (*(undefined **)(uVar6 + 0x14) == &DAT_c06d3924)) {
      if (-1 < (int)(uStack_38 << 3)) {
        uVar18 = *(uint *)(uVar6 + 0x78);
        mutex_lock(uVar18);
        if (param_2 == 1) {
LAB_c04bab3a:
          if (((int *)(uVar6 + 0x7c) == *(int **)(uVar6 + 0x7c)) &&
             (*(undefined **)(uVar11 + 0x14) != &DAT_c06d3924)) {
            puStack_78 = (undefined *)0x0;
            iStack_74 = 0;
LAB_c04bab8e:
            puVar13 = *(uint **)(uVar18 + 0x24);
            if (puVar13 != (uint *)0x0) goto LAB_c04baace;
LAB_c04bab96:
            puStack_60 = &DAT_c0800a14;
            uStack_38 = uStack_38 | 0x18;
            if (*(int *)(*(int *)(uVar18 + 0x30) + 0x14) < DAT_c0800a1c) {
              puVar13 = (uint *)kmem_cache_alloc(DAT_c0800a14,0x24000c0);
              if (puVar13 == (uint *)0x0) {
                uVar16 = 0xfffffff4;
              }
              else {
                puStack_68 = puVar13 + 0x10;
                puStack_6c = puVar13 + 3;
                puVar13[0xb] = uVar18;
                puVar13[6] = uVar11;
                puVar13[7] = param_3;
                puVar13[3] = (uint)puStack_6c;
                puVar13[10] = (uint)(puVar13 + 9);
                puVar17 = puVar13 + 0xc;
                puVar13[4] = (uint)puStack_6c;
                puVar13[0xc] = (uint)puVar17;
                puVar13[0xd] = (uint)puVar17;
                puVar13[9] = (uint)(puVar13 + 9);
                *puStack_68 = uStack_38;
                puVar13[0x11] = uStack_34;
                puVar13[0x12] = uStack_30;
                puVar13[0x13] = uStack_2c;
                puVar13[5] = 0xffffffff;
                puVar13[8] = 0;
                puStack_70 = puVar13;
                if ((uStack_38 & 0x20000000) == 0) {
                  puVar13[0xe] = 0;
                  uStack_40 = uStack_38;
                  iStack_44 = -0x3fb45e03;
                  puStack_3c = puVar13;
                  uStack_50 = (**(code **)(*(int *)(uVar11 + 0x14) + 0x20))(uVar11,&iStack_44);
                  if (-1 < (int)puVar13[8]) {
                    uStack_4c = puVar13[0x10];
                    puVar14 = *(undefined4 **)(uVar11 + 0x80);
                    puVar13[0xc] = uVar11 + 0x7c;
                    puVar13[0xd] = (uint)puVar14;
                    *puVar14 = puVar17;
                    *(uint **)(uVar11 + 0x80) = puVar17;
                    uVar15 = *(uint *)(uVar18 + 0x24);
                    puStack_68 = (uint *)(uVar18 + 0x24);
                    if (uVar15 == 0) {
                      puVar17 = puStack_68;
                    }
                    else {
                      while( true ) {
                        puVar17 = (uint *)(uVar15 + 4);
                        if ((puVar13[6] <= *(uint *)(uVar15 + 0x18)) &&
                           ((puVar13[6] != *(uint *)(uVar15 + 0x18) ||
                            ((int)(puVar13[7] - *(int *)(uVar15 + 0x1c)) < 1)))) {
                          puVar17 = (uint *)(uVar15 + 8);
                        }
                        if (*puVar17 == 0) break;
                        uVar15 = *puVar17;
                      }
                    }
                    *puStack_70 = uVar15;
                    puStack_70[1] = 0;
                    puStack_70[2] = 0;
                    *puVar17 = (uint)puStack_70;
                    rb_insert_color(puStack_70,puStack_68);
                    if (puStack_78 != (undefined *)0x0) {
                      if ((int **)DAT_c0819c08 != &DAT_c0819c08) {
                        uStack_54 = 0xc04ba4e1;
                        ppiVar10 = (int **)DAT_c0819c08;
                        puStack_64 = auStack_80;
                        uStack_5c = uVar12;
                        uStack_58 = uVar11;
                        do {
                          uVar16 = uStack_54;
                          *puStack_64 = *(undefined4 *)(((uint)auStack_80 & 0xffffe000) + 0xc);
                          _DAT_c0844970 = 0;
                          _DAT_c0844974 = 0;
                          _DAT_c0844978 = 0;
                          _DAT_c084497c = 0;
                          _DAT_c0844980 = 0;
                          iVar2 = ep_call_nested_constprop_0
                                            (&DAT_c0844958,uVar16,ppiVar10 + -0x21,ppiVar10 + -0x21)
                          ;
                          uVar11 = uStack_58;
                          uVar12 = uStack_5c;
                          if (iVar2 != 0) {
                            puVar13 = (uint *)puStack_70[0xd];
                            uVar15 = puStack_70[0xc];
                            *(uint **)(uVar15 + 4) = puVar13;
                            *puVar13 = uVar15;
                            puStack_70[0xd] = 0x200;
                            uVar16 = 0xffffffea;
                            rb_erase(puStack_70,puStack_68);
                            goto LAB_c04baf3a;
                          }
                          ppiVar10 = (int **)*ppiVar10;
                        } while (ppiVar10 != &DAT_c0819c08);
                      }
                    }
                    disableIRQinterrupts();
                    if (((uStack_4c & uStack_38 & uStack_50) == 0) ||
                       (puStack_6c != (uint *)puStack_70[3])) {
                      bVar19 = false;
                    }
                    else {
                      puVar14 = *(undefined4 **)(uVar18 + 0x20);
                      *(uint **)(uVar18 + 0x20) = puStack_6c;
                      puStack_70[3] = uVar18 + 0x1c;
                      puStack_70[4] = (uint)puVar14;
                      *puVar14 = puStack_6c;
                      if (uVar18 + 0xc != *(int *)(uVar18 + 0xc)) {
                        __wake_up_locked(uVar18 + 0xc,3,1);
                      }
                      bVar19 = (int *)(uVar18 + 0x14) != *(int **)(uVar18 + 0x14);
                    }
                    piVar9 = (int *)(*(int *)(uVar18 + 0x30) + 0x14);
                    HintPreloadData(piVar9);
                    do {
                      ExclusiveAccess(piVar9);
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = *piVar9 + 1;
                    uVar16 = 0;
                    if (bVar19) {
                      uVar16 = 0;
                      auStack_80[0] = 0;
                      ep_call_nested_constprop_0(&DAT_c0844960,0xc04ba1e9,0,uVar18 + 0x14);
                    }
                    goto LAB_c04bad08;
                  }
                  uVar16 = 0xfffffff4;
LAB_c04baf3a:
                  puVar13 = puStack_70;
                  ep_unregister_pollwait_constprop_0(puStack_70);
                  disableIRQinterrupts();
                  if (puStack_6c != (uint *)puVar13[3]) {
                    puVar17 = (uint *)puVar13[4];
                    uVar15 = puVar13[3];
                    *(uint **)(uVar15 + 4) = puVar17;
                    *puVar17 = uVar15;
                    puVar13[3] = (uint)puStack_6c;
                    puVar13[4] = (uint)puStack_6c;
                  }
                }
                else {
                  uVar16 = 0xfffffff4;
                }
                kmem_cache_free(*puStack_60,puStack_70);
              }
            }
            else {
              uVar16 = 0xffffffe4;
            }
LAB_c04bad08:
            if (puStack_78 == (undefined *)0x0) {
              if (iStack_74 != 0) {
                mutex_unlock();
              }
              mutex_unlock(uVar18);
              goto LAB_c04baa8c;
            }
            puStack_78 = &DAT_c0819bf4;
            if ((int **)DAT_c0819c08 != &DAT_c0819c08) {
              do {
                piVar9 = DAT_c0819c08;
                iVar2 = *DAT_c0819c08;
                piVar7 = (int *)DAT_c0819c08[1];
                *(int **)(iVar2 + 4) = piVar7;
                *piVar7 = iVar2;
                *piVar9 = (int)piVar9;
                piVar7 = DAT_c0819c08;
                piVar9[1] = (int)piVar9;
              } while ((int **)piVar7 != &DAT_c0819c08);
            }
            DAT_c0819c08 = (int *)&DAT_c0819c08;
            DAT_c0819c0c = &DAT_c0819c08;
            if (iStack_74 == 0) {
              mutex_unlock(uVar18);
            }
            else {
              mutex_unlock(iStack_74);
              mutex_unlock(uVar18);
            }
          }
          else {
            puStack_78 = &DAT_c0819bf4;
            mutex_unlock(uVar18);
            mutex_lock(puStack_78);
            if (*(undefined **)(uVar11 + 0x14) != &DAT_c06d3924) {
              iVar2 = *(int *)(puStack_78 + 0x14);
              *(uint *)(puStack_78 + 0x14) = uVar11 + 0x84;
              *(uint *)(iVar2 + 4) = uVar11 + 0x84;
              *(int *)(uVar11 + 0x84) = iVar2;
              *(undefined **)(uVar11 + 0x88) = puStack_78 + 0x14;
LAB_c04bab78:
              mutex_lock(uVar18);
              if (*(undefined **)(uVar11 + 0x14) == &DAT_c06d3924) {
                iStack_74 = *(int *)(uVar11 + 0x78);
                puStack_78 = (undefined *)0x1;
                mutex_lock();
              }
              else {
                puStack_78 = (undefined *)0x1;
                iStack_74 = 0;
              }
              goto LAB_c04bab8e;
            }
            auStack_80[0] = *(undefined4 *)(((uint)auStack_80 & 0xffffe000) + 0xc);
            iStack_74 = ep_call_nested_constprop_0(&DAT_c0844958,0xc04ba639,uVar11,uVar18);
            puVar14 = (undefined4 *)(puStack_78 + 0xc);
            puVar4 = (undefined4 *)*puVar14;
            if (puVar4 != puVar14) {
              puStack_70 = (uint *)&DAT_c06d3924;
              puVar5 = (undefined4 *)*puVar4;
              do {
                puVar8 = puVar5;
                puVar5 = (undefined4 *)puVar4[1];
                puVar4[-1] = 0;
                puVar8[1] = puVar5;
                *puVar5 = puVar8;
                *puVar4 = 0x100;
                puVar4[1] = 0x200;
                puVar5 = (undefined4 *)*puVar8;
                puVar4 = puVar8;
              } while (puVar8 != puVar14);
            }
            if (iStack_74 == 0) goto LAB_c04bab78;
            if (*(int ***)(puStack_78 + 0x14) != &DAT_c0819c08) {
              do {
                piVar7 = *(int **)(puStack_78 + 0x14);
                iVar2 = *piVar7;
                piVar9 = (int *)piVar7[1];
                *(int **)(iVar2 + 4) = piVar9;
                *piVar9 = iVar2;
                *piVar7 = (int)piVar7;
                ppiVar10 = *(int ***)(puStack_78 + 0x14);
                piVar7[1] = (int)piVar7;
              } while (ppiVar10 != &DAT_c0819c08);
            }
            uVar16 = 0xffffffd8;
            *(int ***)(puStack_78 + 0x14) = &DAT_c0819c08;
            *(int ***)(puStack_78 + 0x18) = &DAT_c0819c08;
          }
        }
        else {
LAB_c04baabe:
          puVar13 = *(uint **)(uVar18 + 0x24);
          if (puVar13 == (uint *)0x0) {
            puStack_78 = (undefined *)0x0;
            if (param_2 - 2U < 2) {
              iStack_74 = 0;
LAB_c04baaf6:
              uVar16 = 0xfffffffe;
              goto LAB_c04baafa;
            }
            uVar16 = 0xffffffea;
          }
          else {
            puStack_78 = (undefined *)0x0;
            iStack_74 = 0;
LAB_c04baace:
            do {
              while (uVar11 <= puVar13[6]) {
                if (uVar11 == puVar13[6]) {
                  iVar2 = param_3 - puVar13[7];
                  if (0 < iVar2) break;
                  if (iVar2 == 0) {
                    if (param_2 == 1) {
                      uVar16 = 0xffffffef;
                      goto LAB_c04bad08;
                    }
                    if (param_2 < 1) goto LAB_c04bacc8;
                    if (param_2 == 2) {
                      uVar16 = ep_remove(uVar18,puVar13);
                      goto LAB_c04baafa;
                    }
                    if ((param_2 != 3) || ((int)(puVar13[0x10] << 3) < 0)) goto LAB_c04bacc8;
                    uStack_40 = 0xffffffff;
                    uVar15 = uStack_38 & 0x20000000;
                    uStack_38 = uStack_38 | 0x18;
                    puVar13[0x10] = uStack_38;
                    puVar13[0x12] = uStack_30;
                    puVar13[0x13] = uStack_2c;
                    puStack_70 = puVar13;
                    iStack_44 = iVar2;
                    if ((uVar15 == 0) && (puVar13[0xe] != 0)) {
                      ep_destroy_wakeup_source(puVar13);
                    }
                    uStack_40 = puStack_70[0x10];
                    uVar15 = (**(code **)(*(int *)(puStack_70[6] + 0x14) + 0x20))
                                       (puStack_70[6],&iStack_44);
                    uVar16 = 0;
                    if ((puStack_70[0x10] & uStack_38 & uVar15) == 0) goto LAB_c04baafa;
                    disableIRQinterrupts();
                    puVar13 = puStack_70 + 3;
                    if (puVar13 == (uint *)puStack_70[3]) {
                      puVar14 = *(undefined4 **)(uVar18 + 0x20);
                      *(uint **)(uVar18 + 0x20) = puVar13;
                      puStack_70[3] = uVar18 + 0x1c;
                      puStack_70[4] = (uint)puVar14;
                      *puVar14 = puVar13;
                      if (uVar18 + 0xc != *(int *)(uVar18 + 0xc)) {
                        __wake_up_locked(uVar18 + 0xc,3,1);
                      }
                      if (uVar18 + 0x14 != *(int *)(uVar18 + 0x14)) {
                        enableIRQinterrupts();
                        auStack_80[0] = 0;
                        ep_call_nested_constprop_0(&DAT_c0844960,0xc04ba1e9);
                        goto LAB_c04baafa;
                      }
                    }
                    enableIRQinterrupts();
                    goto LAB_c04baafa;
                  }
                }
                puVar13 = (uint *)puVar13[2];
                if (puVar13 == (uint *)0x0) goto LAB_c04baaea;
              }
              puVar13 = (uint *)puVar13[1];
            } while (puVar13 != (uint *)0x0);
LAB_c04baaea:
            if (param_2 == 1) goto LAB_c04bab96;
            if (param_2 - 2U < 2) goto LAB_c04baaf6;
LAB_c04bacc8:
            uVar16 = 0xffffffea;
LAB_c04baafa:
            if (iStack_74 != 0) {
              mutex_unlock(iStack_74);
            }
          }
          mutex_unlock(uVar18);
          if (puStack_78 == (undefined *)0x0) goto LAB_c04baa8c;
        }
        mutex_unlock(&DAT_c0819bf4);
        goto LAB_c04baa8c;
      }
      if (param_2 != 3) {
        if (param_2 != 1) {
          uVar18 = *(uint *)(uVar6 + 0x78);
          mutex_lock(uVar18);
          goto LAB_c04baabe;
        }
        if ((*(undefined **)(uVar11 + 0x14) != &DAT_c06d3924) && ((uStack_38 & 0x4fffffe2) == 0)) {
          uVar18 = *(uint *)(uVar6 + 0x78);
          mutex_lock(uVar18);
          goto LAB_c04bab3a;
        }
      }
    }
    uVar16 = 0xffffffea;
  }
LAB_c04baa8c:
  if ((uVar3 & 1) != 0) {
    fput(uVar11);
  }
LAB_c04baa98:
  if ((int)(uVar12 << 0x1f) < 0) {
    fput(uVar6);
    return uVar16;
  }
  return uVar16;
}
