// 功能：加载 elf_binary。
// 名称：load_elf_binary
// 地址：0xc04c0c68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04c1722) */
/* WARNING: Removing unreachable block (ram,0xc04c1832) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * load_elf_binary(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint extraout_r3;
  int *piVar17;
  int *piVar18;
  undefined1 *puVar19;
  int **ppiVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  int *piStack_78;
  int iStack_74;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  ppiVar20 = &piStack_78;
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (piVar3 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  iVar7 = param_1[1];
  iVar11 = param_1[2];
  iVar16 = param_1[3];
  *piVar3 = *param_1;
  piVar3[1] = iVar7;
  piVar3[2] = iVar11;
  piVar3[3] = iVar16;
  iVar7 = param_1[5];
  iVar11 = param_1[6];
  iVar16 = param_1[7];
  piVar3[4] = param_1[4];
  piVar3[5] = iVar7;
  piVar3[6] = iVar11;
  piVar3[7] = iVar16;
  iVar7 = param_1[9];
  iVar11 = param_1[10];
  iVar16 = param_1[0xb];
  iVar24 = param_1[0xc];
  piVar3[8] = param_1[8];
  piVar3[9] = iVar7;
  piVar3[10] = iVar11;
  piVar3[0xb] = iVar16;
  piVar3[0xc] = iVar24;
  if ((((*piVar3 != 0x464c457f) || (1 < (ushort)((short)piVar3[4] - 2U))) ||
      (iVar7 = elf_check_arch(piVar3), iVar7 == 0)) ||
     ((*(int *)(*(int *)(param_1[0x26] + 0x14) + 0x2c) == 0 ||
      (piVar4 = (int *)load_elf_phdrs(piVar3), piVar4 == (int *)0x0)))) {
    piVar17 = (int *)0xfffffff8;
    goto LAB_c04c0cc6;
  }
  piVar17 = (int *)(uint)*(ushort *)(piVar3 + 0xb);
  if (piVar17 == (int *)0x0) {
    piStack_6c = piVar17;
    piVar17 = (int *)flush_old_exec(param_1);
    if (piVar17 == (int *)0x0) {
      piStack_64 = piVar3 + 0xd;
      piVar12 = (int *)0x0;
      iVar7 = 0;
      piVar15 = (int *)0x0;
      piStack_6c = (int *)0x0;
LAB_c04c0dfe:
      elf_set_personality(piVar3);
      iVar11 = arm_elf_read_implies_exec(piVar3,iVar7);
      if (iVar11 != 0) {
        iVar11 = *(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc);
        *(uint *)(iVar11 + 0x1ac) = *(uint *)(iVar11 + 0x1ac) | 0x400000;
      }
      iVar11 = *(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc);
      if ((-1 < *(int *)(iVar11 + 0x1ac) << 0xd) && (DAT_c080095c != 0)) {
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 0x400000;
      }
      setup_new_exec(param_1);
      install_exec_creds(param_1);
      iVar11 = *(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc);
      uVar13 = *(uint *)(iVar11 + 0x1ac);
      if ((uVar13 & 0x800000) == 0) {
        piVar17 = (int *)0x4000000;
      }
      else {
        piVar17 = (int *)0xbf000000;
      }
      if ((*(int *)(iVar11 + 0xc) << 9 < 0) && (-1 < (int)(uVar13 << 0xd))) {
        piStack_68 = piVar17;
        uVar13 = get_random_long();
        piVar17 = piStack_68 + (uVar13 & 0x7ff) * -0x400;
      }
      piVar17 = (int *)setup_arg_pages(param_1,piVar17,iVar7);
      if (-1 < (int)piVar17) {
        *(int *)(*(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) + 0x178) + 0x88) =
             param_1[0x23];
        uVar13 = (uint)*(ushort *)(piVar3 + 0xb);
        if (uVar13 == 0) {
          piVar17 = (int *)set_brk(0);
          if (piVar17 == (int *)0x0) {
            piStack_48 = (int *)0xffffffff;
            piStack_58 = (int *)0x0;
            piStack_50 = (int *)0x0;
            piStack_4c = (int *)0x0;
            puStack_44 = (undefined1 *)0x0;
            piStack_40 = (int *)0x0;
LAB_c04c1200:
            if (piVar12 == (int *)0x0) {
              piStack_68 = (int *)piVar3[6];
              if (piStack_68 < (int *)0xbf000000) {
                piVar18 = (int *)0x0;
LAB_c04c13c0:
                kfree(piVar15);
                kfree(piVar4);
                set_binfmt(&DAT_c0819cec);
                piVar17 = (int *)arch_setup_additional_pages(param_1,piVar12 != (int *)0x0);
                if (-1 < (int)piVar17) {
                  piStack_6c = (int *)param_1[0x2a];
                  piStack_60 = (int *)param_1[0x2b];
                  iVar7 = param_1[0x23];
                  iVar11 = *(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) + 0x308);
                  sVar5 = strlen((char *)0xc0836150);
                  piVar4 = (int *)(iVar7 - (sVar5 + 1));
                  piStack_5c = piVar4;
                  iVar7 = arm_copy_to_user(piVar4,0xc0836150);
                  if (iVar7 == 0) {
                    piStack_54 = piVar4 + -4;
                    get_random_bytes(auStack_38,0x10);
                    iVar7 = arm_copy_to_user(piVar4 + -4,auStack_38,0x10);
                    if (iVar7 == 0) {
                      piStack_4c = &DAT_c080080c;
                      iVar16 = *(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) + 0x178);
                      *(undefined4 *)(iVar16 + 0x9c) = 0x21;
                      uVar6 = DAT_c080080c;
                      piStack_64 = (int *)(iVar16 + 0x9c);
                      uVar10 = *(undefined4 *)
                                (*(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) + 0x178)
                                + 0x170);
                      *(undefined4 *)(iVar16 + 0xa4) = 0x10;
                      *(undefined4 *)(iVar16 + 0xa8) = uVar6;
                      *(undefined4 *)(iVar16 + 0xb0) = 0x1000;
                      *(undefined4 *)(iVar16 + 0xa0) = uVar10;
                      *(undefined4 *)(iVar16 + 0xb4) = 0x11;
                      *(undefined4 *)(iVar16 + 0xb8) = 100;
                      *(undefined4 *)(iVar16 + 0xac) = 6;
                      *(undefined4 *)(iVar16 + 0xbc) = 3;
                      iVar7 = piVar3[7];
                      *(undefined4 *)(iVar16 + 0xc4) = 4;
                      *(undefined4 *)(iVar16 + 200) = 0x20;
                      *(undefined1 **)(iVar16 + 0xc0) = (undefined1 *)(iVar7 + (int)piStack_58);
                      *(undefined4 *)(iVar16 + 0xcc) = 5;
                      uVar1 = *(ushort *)(piVar3 + 0xb);
                      *(undefined4 *)(iVar16 + 0xe0) = 0;
                      *(undefined4 *)(iVar16 + 0xd4) = 7;
                      *(uint *)(iVar16 + 0xd0) = (uint)uVar1;
                      *(undefined4 *)(iVar16 + 0xdc) = 8;
                      *(int **)(iVar16 + 0xd8) = piVar18;
                      *(undefined4 *)(iVar16 + 0xe4) = 9;
                      *(int *)(iVar16 + 0xe8) = piVar3[6];
                      *(undefined4 *)(iVar16 + 0xec) = 0xb;
                      iVar7 = *(int *)(iVar11 + 4);
                      if (iVar7 == -1) {
                        iVar7 = 0xfffe;
                      }
                      *(int *)(iVar16 + 0xf0) = iVar7;
                      *(undefined4 *)(iVar16 + 0xf4) = 0xc;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      if (iVar7 == -1) {
                        iVar7 = 0xfffe;
                      }
                      *(int *)(iVar16 + 0xf8) = iVar7;
                      *(undefined4 *)(iVar16 + 0xfc) = 0xd;
                      iVar7 = *(int *)(iVar11 + 8);
                      if (iVar7 == -1) {
                        iVar7 = 0xfffe;
                      }
                      *(int *)(iVar16 + 0x100) = iVar7;
                      *(undefined4 *)(iVar16 + 0x104) = 0xe;
                      iVar7 = *(int *)(iVar11 + 0x18);
                      if (iVar7 == -1) {
                        iVar7 = 0xfffe;
                      }
                      *(int *)(iVar16 + 0x108) = iVar7;
                      *(undefined4 *)(iVar16 + 0x10c) = 0x17;
                      uVar6 = cap_bprm_secureexec(param_1);
                      *(undefined4 *)(iVar16 + 0x120) = DAT_c0800810;
                      *(undefined4 *)(iVar16 + 0x124) = 0x1f;
                      *(undefined4 *)(iVar16 + 0x110) = uVar6;
                      *(undefined4 *)(iVar16 + 0x114) = 0x19;
                      *(int **)(iVar16 + 0x118) = piStack_54;
                      *(undefined4 *)(iVar16 + 0x11c) = 0x1a;
                      *(int *)(iVar16 + 0x128) = param_1[0x31];
                      *(int **)(iVar16 + 0x130) = piStack_5c;
                      *(undefined4 *)(iVar16 + 300) = 0xf;
                      iVar7 = 0x26;
                      if (param_1[0x2e] << 0x1e < 0) {
                        piStack_64[0x26] = 2;
                        iVar7 = 0x28;
                        piStack_64[0x27] = param_1[0x2f];
                      }
                      piVar4 = (int *)(iVar7 * 4 + 8);
                      piStack_5c = piVar4;
                      __memzero(piStack_64 + iVar7,(0x2a - iVar7) * 4);
                      uVar13 = (uint)((int)piStack_54 +
                                     ((int)((undefined1 *)((int)piStack_60 + (int)piStack_6c) + 3) *
                                      -4 - (int)piVar4)) & 0xfffffff0;
                      param_1[0x23] = uVar13;
                      iVar7 = find_extend_vma(*(undefined4 *)
                                               (*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) +
                                               0x178),uVar13);
                      piVar4 = piStack_6c;
                      if (iVar7 != 0) {
                        piStack_58 = (int *)(uVar13 + 4);
                        iVar7 = __put_user_4(uVar13,*(int *)(((uint)&piStack_78 & 0xffffe000) + 8) +
                                                    -1,piStack_6c);
                        if (iVar7 == 0) {
                          puVar19 = (undefined1 *)((int)piVar4 + -1);
                          iVar7 = *(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) + 0x178)
                          ;
                          iVar11 = *(int *)(iVar7 + 0x8c);
                          *(int *)(iVar7 + 0x90) = iVar11;
                          if ((int)piVar4 < 1) {
                            piVar17 = piStack_58;
                          }
                          else {
                            piVar15 = (int *)(uVar13 + 4);
                            do {
                              piVar17 = piVar15 + 1;
                              iVar7 = __put_user_4(piVar15,*(int *)(((uint)&piStack_78 & 0xffffe000)
                                                                   + 8) + -1,iVar11);
                              puVar19 = puVar19 + -1;
                              if (iVar7 != 0) goto LAB_c04c16b0;
                              iVar7 = strnlen_user(iVar11,0x20000);
                              iVar11 = iVar11 + iVar7;
                              if (0x1ffff < iVar7 - 1U) goto LAB_c04c16dc;
                              piVar15 = piVar17;
                            } while (puVar19 != (undefined1 *)0xffffffff);
                            piStack_6c = piVar4;
                          }
                          iVar7 = __put_user_4(piVar17,*(int *)(((uint)&piStack_78 & 0xffffe000) + 8
                                                               ) + -1,0);
                          if (iVar7 == 0) {
                            piVar17 = *(int **)(((uint)&piStack_78 & extraout_r3) + 0xc);
                            puVar19 = (undefined1 *)((int)piStack_60 + -1);
                            piVar4 = piStack_58 + (int)((int)piStack_6c + 1);
                            *(int *)(piVar17[0x5e] + 0x94) = iVar11;
                            *(int *)(*(int *)(*(int *)(((uint)&piStack_78 & extraout_r3) + 0xc) +
                                             0x178) + 0x90) = iVar11;
                            piStack_6c = piVar17;
                            if (0 < (int)piStack_60) {
                              piVar17 = piVar4;
                              do {
                                piVar4 = piVar17 + 1;
                                iVar7 = __put_user_4(piVar17,*(int *)(((uint)&piStack_78 &
                                                                      extraout_r3) + 8) + -1,iVar11)
                                ;
                                puVar19 = puVar19 + -1;
                                if (iVar7 != 0) goto LAB_c04c16b0;
                                iVar7 = strnlen_user(iVar11,0x20000);
                                iVar11 = iVar11 + iVar7;
                                if (0x1ffff < iVar7 - 1U) goto LAB_c04c16dc;
                                piVar17 = piVar4;
                              } while (puVar19 != (undefined1 *)0xffffffff);
                            }
                            iVar7 = __put_user_4(piVar4,*(int *)(((uint)&piStack_78 & 0xffffe000) +
                                                                8) + -1,0);
                            if (iVar7 == 0) {
                              piVar4 = piVar4 + 1;
                              *(int *)(*(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) +
                                               0x178) + 0x98) = iVar11;
                              puVar19 = *(undefined1 **)(((uint)&piStack_78 & 0xffffe000) + 8);
                              if (!CARRY4((uint)piVar4,(uint)piStack_5c) &&
                                  (undefined1 *)((int)piVar4 + (int)piStack_5c) <= puVar19) {
                                puVar19 = (undefined1 *)0x0;
                              }
                              if ((puVar19 == (undefined1 *)0x0) &&
                                 (iVar7 = arm_copy_to_user(piVar4,piStack_64,piStack_5c), iVar7 == 0
                                 )) {
                                uVar13 = (uint)&piStack_78 & 0xffffe000;
                                *(undefined1 **)(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x74) =
                                     puStack_44;
                                *(int **)(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x70) =
                                     piStack_48;
                                *(int **)(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x78) =
                                     piStack_40;
                                *(int **)(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x7c) =
                                     piStack_50;
                                *(int *)(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x88) =
                                     param_1[0x23];
                                if ((*(int *)(*(int *)(uVar13 + 0xc) + 0xc) << 9 < 0) &&
                                   (1 < DAT_c080095c)) {
                                  iVar7 = *(int *)(*(int *)(uVar13 + 0xc) + 0x178);
                                  uVar6 = arch_randomize_brk(iVar7);
                                  *(undefined4 *)(iVar7 + 0x80) = uVar6;
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) +
                                            0x178) + 0x84) = uVar6;
                                  iVar7 = *(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc);
                                  *(byte *)(iVar7 + 0x1b4) = *(byte *)(iVar7 + 0x1b4) | 4;
                                }
                                if (*(int *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) +
                                            0x1ac) << 0xb < 0) {
                                  iStack_74 = 0;
                                  piStack_78 = (int *)&DAT_00000012;
                                  vm_mmap(0,0,0x1000,5);
                                }
                                uVar14 = ~(~((uint)ppiVar20 >> 0xd) << 0xd);
                                *(undefined4 *)(uVar14 - 0x4f) = 0;
                                __memzero(uVar14 - 0x4f,0x48);
                                iVar7 = *piStack_4c;
                                uVar13 = 0;
                                if ((*(uint *)(*(int *)(((uint)&piStack_78 & 0xffffe000) + 0xc) +
                                              0x1ac) & 0x800000) != 0) {
                                  uVar13 = 0x10;
                                }
                                *(uint *)(uVar14 - 0xf) = uVar13;
                                if ((iVar7 << 0x1d < 0) && ((int)piStack_68 << 0x1f < 0)) {
                                  *(uint *)(uVar14 - 0xf) = uVar13 | 0x20;
                                }
                                *(uint *)(uVar14 - 0x13) = (uint)piStack_68 & 0xfffffffe;
                                *(int *)(uVar14 - 0x1b) = param_1[0x23];
                                piVar17 = (int *)0x0;
                                goto LAB_c04c0cc6;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_c04c16b0:
                  piVar17 = (int *)0xfffffff2;
                }
                goto LAB_c04c0cc6;
              }
LAB_c04c16d6:
              piVar17 = (int *)&DAT_ffffffea;
            }
            else {
              if ((((ushort)((short)piVar3[0x11] - 2U) < 2) &&
                  (iVar7 = elf_check_arch(piStack_64), iVar7 != 0)) &&
                 (*(int *)(piStack_6c[5] + 0x2c) != 0)) {
                uVar13 = (uint)*(ushort *)(piVar3 + 0x18);
                iVar7 = total_mapping_size(piVar15,uVar13);
                if (iVar7 == 0) {
                  piStack_68 = (int *)&DAT_ffffffea;
                }
                else if (uVar13 == 0) {
                  iVar7 = padzero(0);
                  if (iVar7 != 0) goto LAB_c04c183e;
                  piVar18 = (int *)0x0;
LAB_c04c17f6:
                  piStack_68 = (int *)(piVar3[0x13] + (int)piVar18);
                  if (piStack_68 < (int *)0xbf000000) {
                    if (piStack_6c != (int *)0x0) {
                      piVar17 = (int *)(piStack_6c[4] + 0xb8);
                      HintPreloadData(piVar17);
                      do {
                        ExclusiveAccess(piVar17);
                        bVar25 = (bool)hasExclusiveAccess(piVar17);
                      } while (!bVar25);
                      *piVar17 = *piVar17 + 1;
                    }
                    fput(piStack_6c);
                    kfree(piVar12);
                    goto LAB_c04c13c0;
                  }
                  if (piStack_68 < (int *)0xfffff001) goto LAB_c04c16d6;
                }
                else {
                  piVar17 = (int *)0x0;
                  iVar11 = 0;
                  bVar25 = false;
                  uStack_3c = 0xfffff000;
                  piStack_64 = (int *)0x0;
                  piStack_60 = (int *)0x0;
                  piVar21 = piVar15;
                  piStack_68 = piVar12;
                  piStack_5c = (int *)ppiVar20;
                  piStack_54 = param_1;
                  do {
                    if (*piVar21 == 1) {
                      uVar13 = piVar21[6];
                      uVar14 = (uVar13 & 7) >> 2;
                      if ((int)(uVar13 << 0x1e) < 0) {
                        uVar14 = uVar14 | 2;
                      }
                      if ((int)(uVar13 << 0x1f) < 0) {
                        uVar14 = uVar14 | 4;
                      }
                      uVar13 = piVar21[2];
                      bVar26 = bVar25;
                      if ((short)piVar3[0x11] == 2) {
                        bVar26 = true;
                      }
                      iStack_74 = iVar7;
                      if (bVar26) {
                        piStack_78 = (int *)0x812;
                        piVar18 = (int *)elf_map(piStack_6c,(undefined1 *)(uVar13 + (int)piVar17),
                                                 piVar21,uVar14);
                        if ((int *)0xbeffffff < piVar18) {
                          param_1 = piStack_54;
                          ppiVar20 = (int **)piStack_5c;
                          piVar12 = piStack_68;
                          goto LAB_c04c17f0;
                        }
                        if (!bVar25) goto LAB_c04c1396;
                      }
                      else {
                        if (((short)piVar3[0x11] == 3) && (piStack_4c != (int *)0x0)) {
                          piVar17 = (int *)-uVar13;
                        }
                        piStack_78 = (int *)0x802;
                        piVar18 = (int *)elf_map(piStack_6c,(undefined1 *)(uVar13 + (int)piVar17),
                                                 piVar21,uVar14);
                        if ((int *)0xbeffffff < piVar18) {
                          param_1 = piStack_54;
                          ppiVar20 = (int **)piStack_5c;
                          piVar12 = piStack_68;
                          goto LAB_c04c17f0;
                        }
LAB_c04c1396:
                        bVar25 = (short)piVar3[0x11] == 3;
                        if (bVar25) {
                          piVar17 = (int *)((int)piVar18 - (uVar13 & uStack_3c));
                        }
                      }
                      puVar19 = (undefined1 *)(piVar21[2] + (int)piVar17);
                      if (puVar19 < (undefined1 *)0xbf000000) {
                        uVar14 = piVar21[4];
                        uVar9 = piVar21[5];
                        bVar27 = uVar9 <= uVar14;
                        bVar26 = uVar14 == uVar9;
                        if (!bVar27 || bVar26) {
                          bVar27 = 0xbeffffff < uVar9;
                          bVar26 = uVar9 == 0xbf000000;
                        }
                        if ((!bVar27 || bVar26) &&
                           (iVar7 = 0, puVar19 <= (undefined1 *)(-0x41000000 - uVar9))) {
                          uVar13 = (uint)*(ushort *)(piVar3 + 0x18);
                          if (piStack_64 < puVar19 + uVar14) {
                            piStack_64 = (int *)(puVar19 + uVar14);
                          }
                          if (piStack_60 < puVar19 + uVar9) {
                            piStack_60 = (int *)(puVar19 + uVar9);
                          }
                          goto LAB_c04c126a;
                        }
                      }
                      piVar18 = (int *)&DAT_fffffff4;
                      goto LAB_c04c170c;
                    }
LAB_c04c126a:
                    param_1 = piStack_54;
                    ppiVar20 = (int **)piStack_5c;
                    piVar12 = piStack_68;
                    iVar11 = iVar11 + 1;
                    piVar21 = piVar21 + 8;
                  } while (iVar11 < (int)uVar13);
                  iVar7 = padzero(piStack_64);
                  if (iVar7 == 0) {
                    uVar13 = (uint)((int)piStack_64 + 0xfff) & 0xfffff000;
                    uVar14 = (uint)((int)piStack_60 + 0xfff) & 0xfffff000;
                    piVar18 = piVar17;
                    if (uVar13 < uVar14) {
                      piVar17 = (int *)vm_brk(uVar13,uVar14 - uVar13);
                      if (piVar17 != (int *)0x0) {
                        piVar18 = piVar17;
                      }
                    }
LAB_c04c17f0:
                    piStack_68 = piVar12;
                    if (piVar18 < (int *)0xfffff001) goto LAB_c04c17f6;
LAB_c04c170c:
                    piVar12 = piStack_68;
                    piStack_68 = piVar18;
                  }
                  else {
LAB_c04c183e:
                    piStack_68 = (int *)0xfffffff2;
                  }
                }
              }
              else {
                piStack_68 = (int *)0xffffffff;
              }
              piVar17 = piStack_68;
            }
          }
        }
        else {
          piVar18 = (int *)0x0;
          puStack_44 = (undefined1 *)((uint)&piStack_78 & 0xffffe000);
          iVar7 = 0;
          bVar25 = false;
          piVar22 = (int *)0x0;
          piVar23 = (int *)0x0;
          piVar21 = (int *)0x0;
          piStack_5c = (int *)0x0;
          piStack_4c = (int *)0x0;
          piStack_58 = (int *)0x0;
          piStack_68 = (int *)0xffffffff;
          piStack_60 = param_1;
          piStack_54 = piVar12;
          piStack_50 = piVar4;
          piStack_48 = piVar15;
          piStack_40 = (int *)&piStack_78;
          do {
            if (*piVar4 == 1) {
              if (piVar21 < piVar22) {
                piStack_4c = (int *)((int)piVar21 + (int)piVar23);
                piVar17 = (int *)set_brk(piStack_4c,(undefined1 *)((int)piVar22 + (int)piVar23));
                if (piVar17 != (int *)0x0) {
                  piVar4 = piStack_50;
                  piVar12 = piStack_54;
                  piVar15 = piStack_48;
                  goto LAB_c04c1032;
                }
                if (((uint)piVar21 & 0xfff) != 0) {
                  uVar13 = 0x1000 - ((uint)piVar21 & 0xfff);
                  if ((uint)((int)piVar22 - (int)piVar21) <= uVar13) {
                    uVar13 = (int)piVar22 - (int)piVar21;
                  }
                  puVar19 = *(undefined1 **)(puStack_44 + 8);
                  if (!CARRY4((uint)piStack_4c,uVar13) &&
                      (undefined1 *)((int)piStack_4c + uVar13) <= puVar19) {
                    puVar19 = (undefined1 *)0x0;
                  }
                  if (puVar19 == (undefined1 *)0x0) {
                    arm_clear_user(piStack_4c);
                  }
                }
              }
              uVar13 = piVar4[6];
              piVar17 = (int *)((uVar13 & 7) >> 2);
              if ((int)(uVar13 << 0x1e) < 0) {
                piVar17 = (int *)((uint)piVar17 | 2);
              }
              piVar15 = (int *)piVar4[2];
              if ((int)(uVar13 << 0x1f) < 0) {
                piVar17 = (int *)((uint)piVar17 | 4);
              }
              if ((short)piVar3[4] == 2) {
                piStack_4c = (int *)((int)piVar15 + (int)piVar23);
                piStack_78 = (int *)0x1812;
                iStack_74 = 0;
                piVar17 = (int *)elf_map(piStack_60[0x26],piStack_4c,piVar4);
                if ((int *)0xbeffffff < piVar17) {
LAB_c04c134c:
                  piVar4 = piStack_50;
                  piVar12 = piStack_54;
                  piVar15 = piStack_48;
                  if (piVar17 < (int *)0xfffff001) {
                    piVar17 = (int *)&DAT_ffffffea;
                  }
                  goto LAB_c04c1032;
                }
                piVar15 = piStack_4c;
                if (bVar25) goto LAB_c04c0fde;
LAB_c04c0f0a:
                piVar12 = (int *)piVar4[2];
                piStack_58 = (int *)((int)piVar12 - piVar4[1]);
                if ((short)piVar3[4] == 3) {
                  piVar23 = (int *)((undefined1 *)((int)piVar23 + (int)piVar17) +
                                   -((uint)piVar15 & 0xfffff000));
                  piStack_58 = (int *)((int)piStack_58 + (int)piVar23);
                }
LAB_c04c0f2e:
                if (piVar12 <= piStack_68) {
                  piStack_68 = piVar12;
                }
                if (piVar18 < piVar12) {
                  piVar18 = piVar12;
                }
                if (piVar12 < (int *)0xbf000000) {
                  uVar13 = piVar4[4];
                  uVar14 = piVar4[5];
                  bVar26 = 0xbeffffff < uVar14;
                  bVar25 = uVar14 == 0xbf000000;
                  if (uVar14 < 0xbf000001) {
                    bVar26 = uVar14 <= uVar13;
                    bVar25 = uVar13 == uVar14;
                  }
                  if ((!bVar26 || bVar25) && (piVar12 <= (int *)(-0x41000000 - uVar14))) {
                    piVar17 = (int *)(uVar13 + (int)piVar12);
                    if (piVar21 < piVar17) {
                      piVar21 = piVar17;
                    }
                    if ((piVar4[6] << 0x1f < 0) && (piStack_5c < piVar17)) {
                      piStack_5c = piVar17;
                    }
                    uVar13 = (uint)*(ushort *)(piVar3 + 0xb);
                    bVar25 = true;
                    if (piVar22 < (int *)((int)piVar12 + uVar14)) {
                      piVar22 = (int *)((int)piVar12 + uVar14);
                    }
                    goto LAB_c04c0f80;
                  }
                }
              }
              else {
                if (bVar25) {
                  piStack_78 = (int *)0x1812;
                  iStack_74 = 0;
                  piVar17 = (int *)elf_map(piStack_60[0x26],
                                           (undefined1 *)((int)piVar15 + (int)piVar23),piVar4);
                  if ((int *)0xbeffffff < piVar17) goto LAB_c04c134c;
LAB_c04c0fde:
                  piVar12 = (int *)piVar4[2];
                  goto LAB_c04c0f2e;
                }
                if ((short)piVar3[4] != 3) {
                  piVar12 = (int *)0x1802;
                  iVar11 = 0;
                  piStack_58 = piVar15;
LAB_c04c0eea:
                  piStack_58 = (int *)((int)piStack_58 + (int)piVar23);
                  piStack_78 = piVar12;
                  iStack_74 = iVar11;
                  piVar17 = (int *)elf_map(piStack_60[0x26],piStack_58,piVar4,piVar17);
                  piVar15 = piStack_58;
                  if (piVar17 < (int *)0xbf000000) goto LAB_c04c0f0a;
                  goto LAB_c04c134c;
                }
                if (piStack_54 == (int *)0x0) {
                  piVar12 = (int *)0x1802;
                  iVar11 = 0;
                }
                else if (*(int *)(*(int *)(puStack_44 + 0xc) + 0xc) << 9 < 0) {
                  piVar12 = (int *)0x1812;
                  piStack_58 = piVar17;
                  piStack_4c = piVar15;
                  iVar11 = arch_mmap_rnd();
                  iVar11 = iVar11 + 0x400000;
                  piVar15 = piStack_4c;
                  piVar17 = piStack_58;
                }
                else {
                  piVar12 = (int *)0x1812;
                  iVar11 = 0x400000;
                }
                piVar23 = (int *)(iVar11 - (int)piVar15 & 0xfffff000);
                piStack_58 = piVar15;
                piStack_4c = piVar17;
                iVar11 = total_mapping_size(piStack_50,(short)piVar3[0xb]);
                piVar17 = piStack_4c;
                if (iVar11 != 0) goto LAB_c04c0eea;
              }
              piVar17 = (int *)&DAT_ffffffea;
              piVar4 = piStack_50;
              piVar12 = piStack_54;
              piVar15 = piStack_48;
              goto LAB_c04c1032;
            }
LAB_c04c0f80:
            ppiVar20 = (int **)piStack_40;
            piVar15 = piStack_48;
            piVar2 = piStack_50;
            piVar12 = piStack_54;
            param_1 = piStack_60;
            iVar7 = iVar7 + 1;
            piVar4 = piVar4 + 8;
          } while (iVar7 < (int)uVar13);
          piVar8 = (int *)((int)piVar23 + (int)piVar21);
          piVar3[6] = (int)(piVar3[6] + (int)piVar23);
          piStack_48 = (int *)((int)piStack_68 + (int)piVar23);
          puStack_44 = (undefined1 *)((int)piStack_5c + (int)piVar23);
          piStack_60 = piVar21;
          piStack_54 = piVar22;
          piStack_50 = piVar8;
          piStack_4c = piVar23;
          piStack_40 = piVar18;
          piVar17 = (int *)set_brk(piVar8,(undefined1 *)((int)piVar23 + (int)piVar22));
          piStack_40 = (int *)((int)piStack_40 + (int)piVar23);
          piVar4 = piVar2;
          if (piVar17 == (int *)0x0) {
            if ((piStack_60 == piStack_54) || (iVar7 = padzero(piVar8), iVar7 == 0))
            goto LAB_c04c1200;
            piVar17 = (int *)0xfffffff2;
          }
        }
      }
      goto LAB_c04c1032;
    }
    kfree(piStack_6c);
    piVar12 = piStack_6c;
  }
  else {
    piVar12 = (int *)0x0;
    piVar15 = piVar4;
    do {
      piVar12 = (int *)((int)piVar12 + 1);
      if (*piVar15 == 3) {
        if (0xffe < piVar15[4] - 2U) {
          piVar17 = (int *)0xfffffff8;
          goto LAB_c04c0d6a;
        }
        piVar12 = (int *)__kmalloc(piVar15[4],0x24000c0);
        if (piVar12 == (int *)0x0) {
          piVar17 = (int *)&DAT_fffffff4;
          goto LAB_c04c0d6a;
        }
        iStack_74 = piVar15[4];
        piStack_78 = piVar12;
        piVar17 = (int *)kernel_read(param_1[0x26],iStack_74,piVar15[1],0);
        if ((int *)piVar15[4] != piVar17) {
          if (-1 < (int)piVar17) {
            piVar17 = (int *)0xfffffffb;
          }
          goto LAB_c04c0d64;
        }
        puVar19 = (undefined1 *)((int)piVar17 + (int)piVar12);
        piVar17 = (int *)0xfffffff8;
        if (puVar19[-1] != '\0') goto LAB_c04c0d64;
        piVar17 = (int *)open_exec(piVar12);
        piStack_6c = piVar17;
        if ((int *)0xfffff000 < piVar17) {
          goto LAB_c04c0d64;
        }
        would_dump(param_1,piVar17);
        iStack_74 = 0x34;
        piStack_78 = piVar3 + 0xd;
        piStack_64 = piVar3 + 0xd;
        piVar17 = (int *)kernel_read(piVar17,0x34,0,0);
        if (piVar17 == (int *)0x34) {
          piVar17 = (int *)(uint)*(ushort *)(piVar3 + 0xb);
          iVar7 = 0;
          if (piVar17 == (int *)0x0) goto LAB_c04c0db8;
          goto LAB_c04c0d7e;
        }
        if (-1 < (int)piVar17) {
          piVar17 = (int *)0xfffffffb;
        }
        piVar15 = (int *)0x0;
        goto LAB_c04c1032;
      }
      piVar15 = piVar15 + 8;
    } while (piVar12 != piVar17);
    piVar12 = (int *)0x0;
    piStack_6c = (int *)0x0;
LAB_c04c0d7e:
    piStack_64 = piVar3 + 0xd;
    iVar7 = 0;
    iVar11 = 0;
    piVar15 = piVar4;
    do {
      iVar11 = iVar11 + 1;
      if (*piVar15 == 0x6474e551) {
        iVar7 = (piVar15[6] & 1U) + 1;
      }
      piVar15 = piVar15 + 8;
    } while (iVar11 < (int)piVar17);
    if (piVar12 == (int *)0x0) {
      piVar15 = (int *)0x0;
LAB_c04c0df0:
      piVar17 = (int *)flush_old_exec(param_1);
      if (piVar17 == (int *)0x0) goto LAB_c04c0dfe;
    }
    else {
LAB_c04c0db8:
      piVar17 = piVar3 + 0xd;
      if (*piVar17 == 0x464c457f) {
        iVar11 = elf_check_arch(piVar17);
        if (iVar11 == 0) {
          piVar17 = (int *)0xffffffb0;
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)load_elf_phdrs(piVar17,piStack_6c);
          if (piVar15 != (int *)0x0) goto LAB_c04c0df0;
          piVar17 = (int *)0xffffffb0;
        }
      }
      else {
        piVar17 = (int *)0xffffffb0;
        piVar15 = (int *)0x0;
      }
    }
LAB_c04c1032:
    kfree(piVar15);
    if (piStack_6c != (int *)0x0) {
      piVar15 = (int *)(piStack_6c[4] + 0xb8);
      HintPreloadData(piVar15);
      do {
        ExclusiveAccess(piVar15);
        bVar25 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar25);
      *piVar15 = *piVar15 + 1;
      fput(piStack_6c);
    }
  }
LAB_c04c0d64:
  kfree(piVar12);
LAB_c04c0d6a:
  kfree(piVar4);
LAB_c04c0cc6:
  kfree(piVar3);
  return piVar17;
LAB_c04c16dc:
  piVar17 = (int *)&DAT_ffffffea;
  goto LAB_c04c0cc6;
}
