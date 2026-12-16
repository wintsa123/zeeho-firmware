// 功能：创建或复用fib_info核心：解析fib_config中的scope/type/protocol/nexthop(网关、oif、源地址)，校验并计算优先级，分配fib_info与nexthop缓存，最后插入fib_info哈希链表并返回。
// 名称：fib_create_info
// 地址：0xc067e1c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067e33c) */
/* WARNING: Removing unreachable block (ram,0xc067e534) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * fib_create_info(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar22;
  int *piVar21;
  undefined1 auStack_88 [4];
  ushort *puStack_84;
  int iStack_80;
  uint uStack_7c;
  int *piStack_78;
  int iStack_74;
  char acStack_6c [2];
  byte bStack_6a;
  undefined1 uStack_69;
  uint uStack_68;
  int iStack_64;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [5];
  byte bStack_4b;
  int iStack_34;

  if (((0xb < *(byte *)(param_1 + 4)) ||
      (*(byte *)(param_1 + 3) < (byte)(&DAT_c06fa13c)[(uint)*(byte *)(param_1 + 4) * 8])) ||
     ((*(uint *)(param_1 + 0x18) & 0x11) != 0)) {
    return (int *)&DAT_ffffffea;
  }
  iStack_80 = *(int *)(param_1 + 0x40);
  if (_DAT_c084deac <= _DAT_c084daa8) {
    uVar17 = _DAT_c084deac << 1;
    if (uVar17 == 0) {
      iVar19 = 0x40;
      uVar17 = 0x10;
    }
    else {
      iVar19 = _DAT_c084deac << 3;
    }
    piVar5 = (int *)fib_info_hash_alloc(iVar19);
    piVar6 = (int *)fib_info_hash_alloc(iVar19);
    uVar9 = _DAT_c084deac;
    if (piVar6 == (int *)0x0 || piVar5 == (int *)0x0) {
      fib_info_hash_free(piVar5,iVar19);
      fib_info_hash_free(piVar6,iVar19);
    }
    else {
      *(int *)(((uint)auStack_88 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_88 & 0xffffe000) + 4) + 0x200;
      piVar14 = _DAT_c084deb4;
      piStack_78 = _DAT_c084deb0;
      if (_DAT_c084deac == 0) {
        uStack_7c = _DAT_c084deac;
        _DAT_c084deac = uVar17;
        _DAT_c084deb0 = piVar5;
      }
      else {
        uStack_7c = _DAT_c084deac * 4;
        piVar21 = _DAT_c084deb0 + _DAT_c084deac;
        _DAT_c084deac = uVar17;
        do {
          piVar7 = _DAT_c084deb0 + 1;
          piVar22 = (int *)*_DAT_c084deb0;
          do {
            if (piVar22 == (int *)0x0) break;
            uVar13 = piVar22[0x17];
            puStack_84 = (ushort *)piVar22[0xd];
            piVar8 = (int *)*piVar22;
            uVar16 = ((*(ushort *)((int)piVar22 + 0x21) & 0xff) << 8 |
                     (uint)(*(ushort *)((int)piVar22 + 0x21) >> 8)) ^
                     (uint)puStack_84 ^ piVar22[9] ^ piVar22[0xb];
            uVar13 = uVar16 ^ (uVar13 >> 0x10 ^ uVar13 >> 8 ^ uVar13) & 0xff;
            uVar13 = (uVar16 >> 0xc ^ uVar13 >> 7 ^ uVar13) & uVar17 - 1;
            iVar19 = piVar5[uVar13];
            *piVar22 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 4) = piVar22;
            }
            piVar5[uVar13] = (int)piVar22;
            piVar22[1] = (int)(piVar5 + uVar13);
            piVar22 = piVar8;
          } while (piVar8 != (int *)0x0);
          _DAT_c084deb0 = piVar7;
        } while (piVar21 != piVar7);
        piVar21 = _DAT_c084deb4;
        _DAT_c084deb0 = piVar5;
        do {
          piVar22 = piVar21 + 1;
          piVar5 = (int *)*piVar21;
          while ((piVar5 != (int *)0x0 && (piVar5 != (int *)0x8))) {
            uVar13 = piVar5[7];
            iVar19 = *piVar5;
            uVar13 = (uVar13 >> 0xe ^ uVar13 >> 7 ^ uVar13) & uVar17 - 1;
            iVar11 = piVar6[uVar13];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 4) = piVar5;
            }
            piVar6[uVar13] = (int)piVar5;
            piVar5[1] = (int)(piVar6 + uVar13);
            piVar5 = (int *)iVar19;
          }
          piVar21 = piVar22;
          iStack_74 = param_1;
        } while (piVar22 != _DAT_c084deb4 + uVar9);
      }
      _DAT_c084deb4 = piVar6;
      __local_bh_enable_ip(0xc067e3f2,0x200);
      uVar17 = uStack_7c;
      fib_info_hash_free(piStack_78,uStack_7c);
      fib_info_hash_free(piVar14,uVar17);
    }
    if (_DAT_c084deac == 0) {
      return (int *)0xffffff97;
    }
  }
  piVar5 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar5 == (int *)0x0) {
    return (int *)0xffffff97;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    piVar5[0xc] = (int)&DAT_c06f86a4;
  }
  else {
    iVar19 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    piVar5[0xc] = iVar19;
    if (iVar19 == 0) {
      kfree(piVar5);
      return (int *)0xffffff97;
    }
    *(undefined4 *)(iVar19 + 0x40) = 1;
  }
  uVar1 = *(undefined1 *)(param_1 + 3);
  iVar19 = *(int *)(param_1 + 0x18);
  piVar5[4] = iStack_80;
  _DAT_c084daa8 = _DAT_c084daa8 + 1;
  iVar11 = *(int *)(param_1 + 0x1c);
  uVar2 = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)piVar5 + 0x22) = uVar1;
  piVar5[7] = iVar19;
  iVar19 = *(int *)(param_1 + 0x20);
  uVar1 = *(undefined1 *)(param_1 + 4);
  piVar5[0xb] = iVar11;
  iVar11 = *(int *)(param_1 + 8);
  piVar5[9] = iVar19;
  piVar5[0x14] = (int)piVar5;
  piVar5[10] = iVar11;
  *(undefined1 *)((int)piVar5 + 0x21) = uVar2;
  *(undefined1 *)((int)piVar5 + 0x23) = uVar1;
  piVar5[0xd] = 1;
  iVar19 = __alloc_percpu(4);
  piVar5[0x1b] = iVar19;
  if (iVar19 == 0) {
    piVar6 = (int *)0xffffff97;
    goto LAB_c067e2da;
  }
  puVar12 = *(ushort **)(param_1 + 0x24);
  acStack_6c[0] = '\0';
  if ((puVar12 != (ushort *)0x0) && (iVar19 = *(int *)(param_1 + 0x2c), 3 < iVar19)) {
    do {
      uVar17 = (uint)*puVar12;
      if ((uVar17 < 4) || (iVar19 < (int)uVar17)) break;
      uVar9 = puVar12[1] & 0xffff3fff;
      if ((puVar12[1] & 0x3fff) != 0) {
        if (0x10 < uVar9) goto LAB_c067e49a;
        if (uVar9 == 0x10) {
          puStack_84 = puVar12;
          uStack_7c = uVar9;
          nla_strlcpy(&iStack_58,puVar12);
          uVar17 = tcp_ca_get_key_by_name(&iStack_58,acStack_6c);
          uVar9 = uStack_7c;
          puVar12 = puStack_84;
          if (uVar17 == 0) goto LAB_c067e49a;
LAB_c067e862:
          if ((uVar9 == 0xc) && ((uVar17 & 0xfffffff0) != 0)) goto LAB_c067e49a;
        }
        else {
          if (uVar17 != 8) goto LAB_c067e49a;
          uVar17 = *(uint *)(puVar12 + 2);
          if (uVar17 < 0xffd8 || uVar9 != 8) {
            if (uVar17 < 0xfff1 || uVar9 != 2) {
              if (uVar17 < 0x100 || uVar9 != 10) goto LAB_c067e862;
              uVar17 = 0xff;
            }
            else {
              uVar17 = 0xfff0;
            }
          }
          else {
            uVar17 = 0xffd7;
          }
        }
        *(uint *)(piVar5[0xc] + (uVar9 - 1) * 4) = uVar17;
        uVar17 = (uint)*puVar12;
      }
      uVar17 = uVar17 + 3 & 0xfffffffc;
      iVar19 = iVar19 - uVar17;
      puVar12 = (ushort *)((int)puVar12 + uVar17);
    } while (3 < iVar19);
    if (acStack_6c[0] != '\0') {
      *(uint *)(piVar5[0xc] + 0x2c) = *(uint *)(piVar5[0xc] + 0x2c) | 0x80000000;
    }
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x48) == 0) {
      bVar10 = *(byte *)(param_1 + 4);
      iVar11 = *(int *)(param_1 + 0x10);
      iVar19 = *(int *)(param_1 + 0x14);
      uVar17 = *(uint *)(param_1 + 0x18);
      iVar15 = *(int *)(&DAT_c06fa138 + (uint)bVar10 * 8);
      piVar5[0x17] = iVar19;
      piVar5[0x18] = iVar11;
      piVar5[0x15] = uVar17;
      if (iVar15 == 0) {
        if ((bVar10 - 1 < 5) && (cVar3 = *(char *)(param_1 + 3), cVar3 != -1)) {
          if (cVar3 == -2) {
            if (iVar11 == 0) {
              *(undefined1 *)(piVar5 + 0x16) = 0xff;
              iVar19 = dev_get_by_index(iStack_80,iVar19);
              piVar5[0x11] = iVar19;
              if (iVar19 == 0) {
LAB_c067e97a:
                piVar6 = (int *)0xffffffed;
                goto LAB_c067e2da;
              }
LAB_c067e672:
              iVar19 = piVar5[9];
              if ((iVar19 != 0) &&
                 (((*(char *)(param_1 + 4) != '\x02' || (*(int *)(param_1 + 0xc) == 0)) ||
                  (iVar19 != *(int *)(param_1 + 0xc))))) {
                iVar11 = *(int *)(param_1 + 8);
                if (iVar11 == 0xfe) {
LAB_c067e69e:
                  iVar15 = inet_addr_type_table(*(undefined4 *)(param_1 + 0x40),iVar19,0xff);
                }
                else {
                  iVar15 = inet_addr_type_table(*(undefined4 *)(param_1 + 0x40),iVar19,iVar11);
                  if (iVar15 == 2) goto LAB_c067e6b0;
                  if (iVar11 != 0xff) goto LAB_c067e69e;
                }
                if (iVar15 != 2) goto LAB_c067e49a;
              }
LAB_c067e6b0:
              iVar19 = inet_select_addr(piVar5[0x11],piVar5[0x18],
                                        *(undefined1 *)(piVar5[0x14] + 0x22));
              uVar17 = piVar5[0x17];
              piVar5[0x19] = iVar19;
              piVar5[0x1a] = *(int *)(iStack_80 + 0x2a8);
LAB_c067e4ee:
              uVar18 = piVar5[9];
              uVar20 = piVar5[0xb];
              uVar16 = piVar5[0xd];
              uVar9 = ((*(ushort *)((int)piVar5 + 0x21) & 0xff) << 8 |
                      (uint)(*(ushort *)((int)piVar5 + 0x21) >> 8)) ^ uVar18 ^ uVar20 ^ uVar16;
              uVar13 = (uVar17 >> 0x10 ^ uVar17 >> 8 ^ uVar17) & 0xff ^ uVar9;
              piVar6 = (int *)_DAT_c084deb0
                              [(uVar13 ^ uVar9 >> 0xc ^ uVar13 >> 7) & _DAT_c084deac - 1];
              while( true ) {
                if (piVar6 == (int *)0x0) {
                  piVar6 = piVar5 + 6;
                  HintPreloadData(piVar6);
                  piVar5[5] = piVar5[5] + 1;
                  do {
                    ExclusiveAccess(piVar6);
                    bVar4 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar4);
                  *piVar6 = *piVar6 + 1;
                  *(int *)(((uint)auStack_88 & 0xffffe000) + 4) =
                       *(int *)(((uint)auStack_88 & 0xffffe000) + 4) + 0x200;
                  piVar6 = _DAT_c084deb0;
                  uVar17 = piVar5[0x17];
                  uVar9 = ((*(ushort *)((int)piVar5 + 0x21) & 0xff) << 8 |
                          (uint)(*(ushort *)((int)piVar5 + 0x21) >> 8)) ^
                          piVar5[0xd] ^ piVar5[9] ^ piVar5[0xb];
                  uVar13 = (uVar17 >> 0x10 ^ uVar17 >> 8 ^ uVar17) & 0xff ^ uVar9;
                  uVar17 = _DAT_c084deac - 1;
                  uVar9 = (uVar13 ^ uVar9 >> 0xc ^ uVar13 >> 7) & uVar17;
                  iVar19 = _DAT_c084deb0[uVar9];
                  piVar14 = _DAT_c084deb0 + uVar9;
                  *piVar5 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 4) = piVar5;
                  }
                  piVar6[uVar9] = (int)piVar5;
                  uVar9 = piVar5[9];
                  piVar5[1] = (int)piVar14;
                  piVar6 = _DAT_c084deb4;
                  if (uVar9 != 0) {
                    uVar17 = (uVar9 >> 0xe ^ uVar9 >> 7 ^ uVar9) & uVar17;
                    iVar19 = _DAT_c084deb4[uVar17];
                    piVar14 = _DAT_c084deb4 + uVar17;
                    piVar5[2] = iVar19;
                    if (iVar19 != 0) {
                      *(int **)(iVar19 + 4) = piVar5 + 2;
                    }
                    piVar6[uVar17] = (int)(piVar5 + 2);
                    piVar5[3] = (int)piVar14;
                  }
                  if (piVar5[0x11] != 0) {
                    uVar17 = *(uint *)(piVar5[0x11] + 0xc0);
                    uVar17 = (uVar17 >> 0x10 ^ uVar17 >> 8 ^ uVar17) & 0xff;
                    iVar11 = uVar17 * 4;
                    iVar19 = *(int *)(iVar11 + -0x3f7b2554);
                    piVar5[0x12] = iVar19;
                    if (iVar19 != 0) {
                      *(int **)(iVar19 + 4) = piVar5 + 0x12;
                    }
                    *(int **)(uVar17 * 4 + -0x3f7b2554) = piVar5 + 0x12;
                    piVar5[0x13] = iVar11 + -0x3f7b2554;
                  }
                  __local_bh_enable_ip(0xc067e944,0x200);
                  return piVar5;
                }
                if ((((uVar16 == piVar6[0xd]) &&
                     ((piVar5[8] & 0xffff00U) == (piVar6[8] & 0xffff00U))) &&
                    ((uVar18 == piVar6[9] &&
                     ((((uVar20 == piVar6[0xb] &&
                        (*(char *)((int)piVar5 + 0x23) == *(char *)((int)piVar6 + 0x23))) &&
                       (iVar19 = memcmp((void *)piVar5[0xc],(void *)piVar6[0xc],0x40), iVar19 == 0))
                      && (((piVar5[7] ^ piVar6[7]) & 0xffffffe6U) == 0)))))) &&
                   ((uVar16 == 0 ||
                    (((piVar6[0x17] == uVar17 && (piVar6[0x18] == piVar5[0x18])) &&
                     ((*(char *)(piVar6 + 0x16) == (char)piVar5[0x16] &&
                      (((piVar6[0x15] ^ piVar5[0x15]) & 0xffffffe6U) == 0)))))))) break;
                piVar6 = (int *)*piVar6;
              }
              *(undefined1 *)(piVar5 + 8) = 1;
              free_fib_info(piVar5);
              piVar6[5] = piVar6[5] + 1;
              return piVar6;
            }
          }
          else {
            iVar15 = *(int *)(param_1 + 0x40);
            if (iVar11 == 0) {
              if ((uVar17 & 6) == 0) {
                piVar6 = (int *)inetdev_by_index(iVar15,piVar5[0x17]);
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0xffffffed;
                  goto LAB_c067e2da;
                }
                iVar19 = *piVar6;
                if (-1 < *(int *)(iVar19 + 0x140) << 0x1f) {
LAB_c067e838:
                  piVar6 = (int *)0xffffff9c;
                  goto LAB_c067e2da;
                }
                piVar5[0x11] = iVar19;
                disableIRQinterrupts();
                **(int **)(iVar19 + 0x29c) = **(int **)(iVar19 + 0x29c) + 1;
                *(undefined1 *)(piVar5 + 0x16) = 0xfe;
                if (*(int *)(piVar5[0x11] + 0x30) << 0x1d < 0) {
                  piVar5[0x15] = piVar5[0x15] | 0x10;
                }
LAB_c067e664:
                if (piVar5[0xd] == -((piVar5[0x15] << 0x1b) >> 0x1f)) {
                  piVar5[7] = piVar5[7] | 0x10;
                }
                goto LAB_c067e672;
              }
            }
            else {
              if ((uVar17 & 4) == 0) {
                mmioset(auStack_50,0,0x28);
                iStack_34 = piVar5[0x18];
                bStack_4b = *(char *)(param_1 + 3) + 1;
                iStack_58 = piVar5[0x17];
                bVar10 = bStack_4b;
                if (bStack_4b < 0xfd) {
                  bVar10 = 0xfd;
                }
                uStack_54 = 1;
                if (bStack_4b < 0xfd) {
                  bStack_4b = bVar10;
                }
                if (((*(int *)(param_1 + 8) == 0) || (iVar19 = fib_get_table(iVar15), iVar19 == 0))
                   || (iVar19 = fib_table_lookup(iVar19,&iStack_58,acStack_6c,3), iVar19 != 0)) {
                  uVar17 = (uint)*(byte *)(iVar15 + 0x140);
                  if (uVar17 == 0) {
                    uStack_68 = uVar17;
                    if (*(int *)(iVar15 + 0x144) == 0) {
                      iVar19 = *(int *)(iVar15 + 0x148);
                      if (iVar19 == 0) {
                        piVar6 = (int *)0xffffff9b;
                        goto LAB_c067e2da;
                      }
LAB_c067e7ce:
                      piVar6 = (int *)fib_table_lookup(iVar19,&iStack_58,acStack_6c,3);
                    }
                    else {
                      piVar6 = (int *)fib_table_lookup(*(int *)(iVar15 + 0x144),&iStack_58,
                                                       acStack_6c,3);
                      if (piVar6 == (int *)0x0) goto LAB_c067e7e8;
                      iVar19 = *(int *)(iVar15 + 0x148);
                      if (iVar19 != 0) goto LAB_c067e7ce;
                    }
                    if (piVar6 == (int *)0xfffffff5) {
                      piVar6 = (int *)0xffffff9b;
                      goto LAB_c067e2da;
                    }
                  }
                  else {
                    piVar6 = (int *)__fib_lookup(iVar15,&iStack_58,acStack_6c,3);
                  }
                  if (piVar6 != (int *)0x0) {
                    goto LAB_c067e2da;
                  }
                }
LAB_c067e7e8:
                if (bStack_6a - 1 < 2) {
                  *(undefined1 *)(piVar5 + 0x16) = uStack_69;
                  piVar5[0x17] = *(int *)(iStack_64 + 0x5c);
                  iVar19 = *(int *)(iStack_64 + 0x44);
                  piVar5[0x11] = iVar19;
                  if (iVar19 != 0) {
                    disableIRQinterrupts();
                    **(int **)(iVar19 + 0x29c) = **(int **)(iVar19 + 0x29c) + 1;
                    if (*(int *)(iVar19 + 0x30) << 0x1d < 0) {
                      piVar5[0x15] = piVar5[0x15] | 0x10;
                    }
                    if (-1 < *(int *)(iVar19 + 0x140) << 0x1f) goto LAB_c067e838;
                    goto LAB_c067e664;
                  }
                }
                piVar6 = (int *)&DAT_ffffffea;
                goto LAB_c067e2da;
              }
              if (cVar3 != -3) {
                iVar19 = __dev_get_by_index(iVar15,iVar19);
                if (iVar19 == 0) goto LAB_c067e97a;
                if (-1 < *(int *)(iVar19 + 0x140) << 0x1f) goto LAB_c067e838;
                iVar11 = inet_addr_type_dev_table(iVar15,iVar19,piVar5[0x18]);
                if (iVar11 == 1) {
                  iVar11 = *(int *)(iVar19 + 0x30);
                  piVar5[0x11] = iVar19;
                  if (iVar11 << 0x1d < 0) {
                    piVar5[0x15] = piVar5[0x15] | 0x10;
                  }
                  disableIRQinterrupts();
                  **(int **)(iVar19 + 0x29c) = **(int **)(iVar19 + 0x29c) + 1;
                  *(undefined1 *)(piVar5 + 0x16) = 0xfd;
                  goto LAB_c067e664;
                }
              }
            }
          }
        }
      }
      else if (iVar11 == 0 && iVar19 == 0) {
        uVar17 = 0;
        goto LAB_c067e4ee;
      }
    }
    else if (*(short *)(param_1 + 0x4c) != 0) {
      piVar6 = (int *)0xffffffa1;
      if (*(int *)(param_1 + 0x14) != 0) {
        piVar6 = (int *)0xffffffa1;
        __dev_get_by_index(iStack_80);
      }
      goto LAB_c067e2da;
    }
  }
LAB_c067e49a:
  piVar6 = (int *)&DAT_ffffffea;
LAB_c067e2da:
  *(undefined1 *)(piVar5 + 8) = 1;
  free_fib_info(piVar5);
  return piVar6;
}
