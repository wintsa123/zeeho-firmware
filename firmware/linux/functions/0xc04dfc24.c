// 功能：处理守护进程写入 /dev/fuse 的应答：按 unique 查找请求并校验状态，拷贝 out 参数，处理错误码与写回长度并完成请求；同时分发 inval inode/entry、poll wakeup 等 notification 报文。
// 名称：fuse_dev_do_write
// 地址：0xc04dfc24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_dev_do_write(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  char cVar21;
  byte in_Q;
  byte bVar22;
  uint in_cpsr;
  undefined8 uVar23;
  uint uStack_8c;
  uint uStack_80;
  int iStack_7c;
  uint *puStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;

  iVar16 = *param_1;
  if (param_3 < 0x10) {
    return 0xffffffea;
  }
  uVar2 = fuse_copy_one(param_2,&uStack_68,0x10);
  if (uVar2 == 0) {
    if (uStack_68 == param_3) {
      if (iStack_5c == 0 && iStack_60 == 0) {
        uVar2 = param_3 - 0x10;
        *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfe;
        switch(iStack_64) {
        case 1:
          if (uVar2 != 8) goto switchD_c04dfe38_default;
          uVar13 = fuse_copy_one(param_2,&uStack_48,8);
          if (uVar13 == 0) {
            fuse_copy_finish(param_2);
            uVar2 = fuse_notify_poll_wakeup(iVar16,&uStack_48);
joined_r0xc04dfdd2:
            if (uVar2 == 0) {
              return param_3;
            }
            return uVar2;
          }
          break;
        case 2:
          if (uVar2 != 0x18) goto switchD_c04dfe38_default;
          uVar13 = fuse_copy_one(param_2,&uStack_48,0x18);
          if (uVar13 == 0) {
            iVar6 = iVar16 + 0x240;
            fuse_copy_finish(param_2);
            down_read(iVar6);
            if (*(int *)(iVar16 + 0x23c) == 0) {
              up_read(iVar6);
              return 0xfffffffe;
            }
            uVar2 = fuse_reverse_inval_inode
                              (*(int *)(iVar16 + 0x23c),extraout_r1,uStack_48,uStack_44,uStack_40,
                               uStack_3c,uStack_38,uStack_34);
            up_read(iVar6);
            goto joined_r0xc04dfdd2;
          }
          break;
        case 3:
          uVar8 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
          if (uVar8 == 0) {
LAB_c04e04a0:
            kfree();
            fuse_copy_finish(param_2);
            return 0xfffffff4;
          }
          if (uVar2 < 0x10) {
LAB_c04e0154:
            kfree();
            fuse_copy_finish(param_2);
            return 0xffffffea;
          }
          uVar13 = fuse_copy_one(param_2,&uStack_58,0x10);
          if (uVar13 == 0) {
            if (0x400 < uStack_50) {
              kfree(uVar8);
              fuse_copy_finish(param_2);
              return 0xffffffdc;
            }
            if (uVar2 != uStack_50 + 0x11) {
              kfree(uVar8);
              fuse_copy_finish(param_2);
              return 0xffffffea;
            }
            uStack_44 = uStack_50;
            uStack_40 = uVar8;
            uVar13 = fuse_copy_one(param_2,uVar8,uStack_50 + 1);
            if (uVar13 == 0) {
              iVar6 = iVar16 + 0x240;
              fuse_copy_finish(param_2);
              *(undefined1 *)(uVar8 + uStack_50) = 0;
              down_read(iVar6);
              if (*(int *)(iVar16 + 0x23c) == 0) {
                up_read(iVar6);
                kfree(uVar8);
                return 0xfffffffe;
              }
              uVar2 = fuse_reverse_inval_entry
                                (*(int *)(iVar16 + 0x23c),extraout_r1_00,uStack_58,uStack_54,0,0,
                                 &uStack_48);
              up_read(iVar6);
              kfree(uVar8);
              goto joined_r0xc04dfdd2;
            }
          }
          kfree(uVar8);
          break;
        case 4:
          if (uVar2 < 0x18) goto switchD_c04dfe38_default;
          uVar13 = fuse_copy_one(param_2,&uStack_48,0x18);
          if (uVar13 == 0) {
            if (param_3 - 0x28 != uStack_38) goto switchD_c04dfe38_default;
            iVar6 = iVar16 + 0x240;
            uStack_58 = uStack_48;
            uStack_54 = uStack_44;
            down_read(iVar6);
            if ((*(int *)(iVar16 + 0x23c) == 0) ||
               (iVar16 = ilookup5(*(int *)(iVar16 + 0x23c),uStack_58,0xc04e6d49,&uStack_58),
               iVar16 == 0)) {
              up_read(iVar6);
              fuse_copy_finish(param_2);
              return 0xfffffffe;
            }
            uStack_80 = *(uint *)(iVar16 + 0x30);
            iStack_7c = *(int *)(iVar16 + 0x34);
            uVar14 = uStack_40 + uStack_38;
            iVar15 = uStack_3c + CARRY4(uStack_40,uStack_38);
            iVar3 = *(int *)(iVar16 + 0x20);
            uVar2 = uStack_40 & 0xfff;
            uVar8 = uStack_40 >> 0xc | uStack_3c << 0x14;
            if ((int)((iStack_7c - iVar15) - (uint)(uStack_80 < uVar14)) < 0 !=
                (SBORROW4(iStack_7c,iVar15) !=
                SBORROW4(iStack_7c - iVar15,(uint)(uStack_80 < uVar14)))) {
              fuse_write_update_size(iVar16,uVar14,uVar14,iVar15);
              uStack_80 = uVar14;
              iStack_7c = iVar15;
            }
            if (uStack_38 == 0) {
              iput(iVar16);
              up_read(iVar6);
              fuse_copy_finish(param_2);
              return param_3;
            }
            uStack_8c = uStack_38;
            do {
              puStack_6c = (uint *)pagecache_get_page(iVar3,uVar8,7,*(undefined4 *)(iVar3 + 0x34));
              uVar12 = 0x1000 - uVar2;
              if (uStack_8c <= 0x1000 - uVar2) {
                uVar12 = uStack_8c;
              }
              if (puStack_6c == (uint *)0x0) {
                uVar13 = 0xfffffff4;
                break;
              }
              uVar23 = fuse_copy_page(param_2,&puStack_6c,uVar2,uVar12,0);
              uVar13 = (uint)uVar23;
              iVar5 = (int)((ulonglong)uVar23 >> 0x20);
              if (uVar2 == 0 && uVar13 == 0) {
                iVar5 = iStack_7c;
                if (uVar12 == 0x1000 || iVar15 == iStack_7c && uVar14 == uStack_80) {
                  iVar5 = (uint)(byte)(((int)(uVar12 - 0x1000) < 0) << 4 | (uVar12 == 0x1000) << 3 |
                                       (0xfff < uVar12) << 2 | SBORROW4(uVar12,0x1000) << 1 | in_Q)
                          << 0x1b;
                  disableIRQinterrupts();
                  *puStack_6c = *puStack_6c | 8;
                  in_Q = (in_cpsr >> 0x1b & 1) != 0;
                  in_cpsr = in_cpsr & 0xffffff00;
                }
              }
              unlock_page(puStack_6c,iVar5);
              puVar4 = puStack_6c;
              if ((int)(puStack_6c[5] << 0x1f) < 0) {
                puVar4 = (uint *)(puStack_6c[5] - 1);
              }
              puVar4 = puVar4 + 4;
              HintPreloadData(puVar4);
              do {
                ExclusiveAccess(puVar4);
                uVar2 = *puVar4;
                bVar20 = (bool)hasExclusiveAccess(puVar4);
              } while (!bVar20);
              *puVar4 = uVar2 - 1;
              uVar8 = uVar8 + 1;
              if (uVar2 - 1 == 0) {
                __put_page();
              }
              if (uVar13 != 0) break;
              uStack_8c = uStack_8c - uVar12;
              uVar2 = 0;
            } while (uStack_8c != 0);
            iput(iVar16);
            up_read(iVar6);
          }
          break;
        case 5:
          if (uVar2 != 0x20) goto switchD_c04dfe38_default;
          uVar13 = fuse_copy_one(param_2,&uStack_48,0x20);
          if (uVar13 == 0) {
            iVar6 = iVar16 + 0x240;
            fuse_copy_finish(param_2);
            down_read(iVar6);
            if (*(int *)(iVar16 + 0x23c) != 0) {
              uStack_58 = uStack_40;
              uStack_54 = uStack_3c;
              iVar3 = ilookup5(*(int *)(iVar16 + 0x23c),uStack_40,0xc04e6d49,&uStack_58);
              if (iVar3 != 0) {
                uVar13 = *(uint *)(iVar3 + 0x30);
                uVar2 = *(uint *)(iVar3 + 0x34);
                uVar11 = *(undefined4 *)(iVar3 + 0x20);
                bVar20 = uStack_34 <= uVar2;
                uVar8 = uStack_38 & 0xfff;
                if (uVar2 == uStack_34) {
                  bVar20 = uStack_38 <= uVar13;
                }
                if (bVar20) {
                  uVar14 = *(uint *)(iVar16 + 0x1c);
                  if (uStack_30 <= *(uint *)(iVar16 + 0x1c)) {
                    uVar14 = uStack_30;
                  }
                  uVar12 = uStack_34 + CARRY4(uStack_38,uVar14);
                  bVar20 = uVar12 <= uVar2;
                  if (uVar2 == uVar12) {
                    bVar20 = uStack_38 + uVar14 <= uVar13;
                  }
                  if (!bVar20) {
                    uVar14 = uVar13 - uStack_38;
                  }
                }
                else {
                  uVar14 = 0;
                }
                uVar13 = uVar8 + 0xfff + uVar14 >> 0xc;
                if (0x1f < uVar13) {
                  uVar13 = 0x20;
                }
                uVar2 = __fuse_get_req(iVar16,uVar13,0);
                if (uVar2 < 0xfffff001) {
                  *(undefined4 *)(uVar2 + 0x2c) = 0x29;
                  *(undefined4 *)(uVar2 + 0x110) = 0xc04deb21;
                  *(uint *)(uVar2 + 0x38) = uStack_40;
                  *(uint *)(uVar2 + 0x3c) = uStack_3c;
                  *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) | 1;
                  *(undefined4 *)(uVar2 + 0x54) = 2;
                  iVar15 = 0;
                  if (uVar14 != 0) {
                    uVar9 = *(uint *)(uVar2 + 0xf8);
                    iVar15 = 0;
                    uVar12 = uStack_38 >> 0xc | uStack_34 << 0x14;
                    do {
                      if (uVar13 <= uVar9) break;
                      iVar5 = pagecache_get_page(uVar11,uVar12,0);
                      uVar9 = 0x1000 - uVar8;
                      if (uVar14 <= 0x1000 - uVar8) {
                        uVar9 = uVar14;
                      }
                      if (iVar5 == 0) break;
                      uVar14 = uVar14 - uVar9;
                      iVar15 = iVar15 + uVar9;
                      *(int *)(*(int *)(uVar2 + 0xe0) + *(int *)(uVar2 + 0xf8) * 4) = iVar5;
                      *(uint *)(*(int *)(uVar2 + 0xe4) + *(int *)(uVar2 + 0xf8) * 8 + 4) = uVar8;
                      uVar8 = 0;
                      *(uint *)(*(int *)(uVar2 + 0xe4) + *(int *)(uVar2 + 0xf8) * 8) = uVar9;
                      uVar9 = *(int *)(uVar2 + 0xf8) + 1;
                      *(uint *)(uVar2 + 0xf8) = uVar9;
                      uVar12 = uVar12 + 1;
                    } while (uVar14 != 0);
                  }
                  *(int *)(uVar2 + 0xb0) = iVar15;
                  *(int *)(uVar2 + 0x60) = iVar15;
                  *(uint *)(uVar2 + 0xa8) = uStack_38;
                  *(uint *)(uVar2 + 0xac) = uStack_34;
                  *(undefined4 *)(uVar2 + 0x58) = 0x28;
                  *(uint *)(uVar2 + 0x5c) = uVar2 + 0xa0;
                  *(uint *)(uVar2 + 0x30) = uStack_48;
                  *(uint *)(uVar2 + 0x34) = uStack_44;
                  *(uint *)(uVar2 + 0x20) = *(uint *)(uVar2 + 0x20) & 0xfffffffe;
                  if (*(int *)(iVar16 + 0x20) == 0) {
                    release_pages(*(undefined4 *)(uVar2 + 0xe0),*(undefined4 *)(uVar2 + 0xf8));
                    fuse_put_request(iVar16,uVar2);
                    iput(iVar3);
                    up_read(iVar6);
                    return 0xffffffed;
                  }
                  queue_request(iVar16 + 0x20,uVar2);
                  iput(iVar3);
                  up_read(iVar6);
                  return param_3;
                }
                iput(iVar3);
                up_read(iVar6);
                goto joined_r0xc04dfdd2;
              }
            }
            up_read(iVar6);
            return 0xfffffffe;
          }
          break;
        case 6:
          uVar8 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
          if (uVar8 == 0) goto LAB_c04e04a0;
          if (uVar2 < 0x18) goto LAB_c04e0154;
          uVar13 = fuse_copy_one(param_2,&uStack_48,0x18);
          if (uVar13 == 0) {
            if (0x400 < uStack_38) {
              kfree(uVar8);
              fuse_copy_finish(param_2);
              return 0xffffffdc;
            }
            if (uVar2 != uStack_38 + 0x19) {
              kfree(uVar8);
              fuse_copy_finish(param_2);
              return 0xffffffea;
            }
            uStack_54 = uStack_38;
            uStack_50 = uVar8;
            uVar13 = fuse_copy_one(param_2,uVar8,uStack_38 + 1);
            if (uVar13 == 0) {
              iVar6 = iVar16 + 0x240;
              fuse_copy_finish(param_2);
              *(undefined1 *)(uVar8 + uStack_38) = 0;
              down_read(iVar6);
              if (*(int *)(iVar16 + 0x23c) == 0) {
                up_read(iVar6);
                kfree(uVar8);
                return 0xfffffffe;
              }
              uVar2 = fuse_reverse_inval_entry
                                (*(int *)(iVar16 + 0x23c),extraout_r1_01,uStack_48,uStack_44,
                                 uStack_40,uStack_3c,&uStack_58);
              up_read(iVar6);
              kfree(uVar8);
              goto joined_r0xc04dfdd2;
            }
          }
          kfree(uVar8);
          break;
        default:
switchD_c04dfe38_default:
          fuse_copy_finish(param_2);
          return 0xffffffea;
        }
        fuse_copy_finish(param_2);
        if (uVar13 == 0) {
          return param_3;
        }
        return uVar13;
      }
      if (iStack_64 + 999U < 1000) {
        if (param_1[1] != 0) {
          for (piVar10 = (int *)param_1[2]; param_1 + 2 != piVar10; piVar10 = (int *)*piVar10) {
            if (iStack_5c == *(int *)((int)piVar10 + 0x34) &&
                iStack_60 == *(int *)((int)piVar10 + 0x30)) {
              if (piVar10 != (int *)0x0) {
                if (iStack_5c == *(int *)((int)piVar10 + 0x1c) &&
                    iStack_60 == *(int *)((int)piVar10 + 0x18)) goto LAB_c04dfdda;
                disableIRQinterrupts();
                *(uint *)((int)piVar10 + 0x20) = *(uint *)((int)piVar10 + 0x20) & 0xfffffeff;
                piVar7 = *(int **)((int)piVar10 + 4);
                iVar6 = *piVar10;
                *(int **)(iVar6 + 4) = piVar7;
                *piVar7 = iVar6;
                iVar6 = param_1[4];
                *(int **)(iVar6 + 4) = piVar10;
                *piVar10 = iVar6;
                *(int **)((int)piVar10 + 4) = param_1 + 4;
                param_1[4] = (int)piVar10;
                *(uint *)((int)piVar10 + 0x70) = uStack_68;
                *(int *)((int)piVar10 + 0x74) = iStack_64;
                *(int *)((int)piVar10 + 0x78) = iStack_60;
                *(int *)((int)piVar10 + 0x7c) = iStack_5c;
                disableIRQinterrupts();
                *(uint *)((int)piVar10 + 0x20) = *(uint *)((int)piVar10 + 0x20) | 0x40;
                bVar22 = (in_cpsr >> 0x1b & 1) != 0;
                *(int **)(param_2 + 4) = piVar10;
                if ((*(byte *)((int)piVar10 + 0x80) & 8) == 0) {
                  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfe;
                }
                if (*(int *)((int)piVar10 + 0x74) != 0) {
                  cVar19 = 0xf < param_3;
                  cVar21 = SBORROW4(param_3,0x10);
                  cVar17 = (int)(param_3 - 0x10) < 0;
                  cVar18 = param_3 == 0x10;
                  uVar2 = 0;
                  if (!(bool)cVar18) {
                    uVar2 = 0xffffffea;
                  }
                  goto LAB_c04dfd88;
                }
                iVar6 = *(int *)((int)piVar10 + 0x84);
                if (iVar6 == 0) {
                  cVar19 = 0xf < param_3;
                  cVar21 = SBORROW4(param_3,0x10);
                  cVar17 = (int)(param_3 - 0x10) < 0;
                  cVar18 = param_3 == 0x10;
                  if (param_3 < 0x11) goto LAB_c04dfd72;
                  goto LAB_c04e016c;
                }
                iVar3 = 0;
                piVar7 = piVar10;
                do {
                  piVar1 = piVar7 + 0x22;
                  piVar7 = piVar7 + 2;
                  iVar3 = iVar3 + *piVar1;
                } while ((int *)((int)piVar10 + iVar6 * 8U) != piVar7);
                uVar2 = iVar3 + 0x10;
                cVar19 = uVar2 <= param_3;
                cVar21 = SBORROW4(param_3,uVar2);
                cVar17 = (int)(param_3 - uVar2) < 0;
                cVar18 = param_3 == uVar2;
                if ((bool)cVar19 && !(bool)cVar18) {
LAB_c04e016c:
                  uVar2 = 0xffffffea;
                }
                else {
                  if (!(bool)cVar19) {
                    cVar19 = (*(byte *)((int)piVar10 + 0x80) & 2) != 0;
                    iVar3 = (uint)*(byte *)((int)piVar10 + 0x80) << 0x1f;
                    cVar18 = iVar3 == 0;
                    cVar17 = false;
                    if (iVar3 < 0) {
                      uVar13 = uVar2 - param_3;
                      uVar8 = *(uint *)((int)piVar10 + (iVar6 * 2 + 0x20) * 4);
                      cVar19 = uVar8 <= uVar13;
                      cVar21 = SBORROW4(uVar13,uVar8);
                      cVar17 = (int)(uVar13 - uVar8) < 0;
                      cVar18 = uVar13 == uVar8;
                      if (!(bool)cVar19 || (bool)cVar18) {
                        uVar8 = uVar8 + param_3;
                        cVar19 = uVar2 <= uVar8;
                        cVar21 = SBORROW4(uVar8,uVar2);
                        iVar3 = uVar8 - uVar2;
                        cVar17 = iVar3 < 0;
                        cVar18 = iVar3 == 0;
                        *(int *)((int)piVar10 + (iVar6 * 2 + 0x20) * 4) = iVar3;
                        goto LAB_c04dfd72;
                      }
                    }
                    goto LAB_c04e016c;
                  }
LAB_c04dfd72:
                  uVar2 = fuse_copy_args(param_2,iVar6,(*(byte *)((int)piVar10 + 0x80) & 3) >> 1,
                                         (int *)((int)piVar10 + 0x88),
                                         (*(byte *)((int)piVar10 + 0x80) & 7) >> 2);
                }
LAB_c04dfd88:
                fuse_copy_finish(param_2);
                iVar6 = (uint)(byte)(cVar17 << 4 | cVar18 << 3 | cVar19 << 2 | cVar21 << 1 | bVar22)
                        << 0x1b;
                disableIRQinterrupts();
                *(uint *)((int)piVar10 + 0x20) = *(uint *)((int)piVar10 + 0x20) & 0xffffffbf;
                if (param_1[1] == 0) {
                  uVar2 = 0xfffffffe;
                }
                else if (uVar2 != 0) {
                  *(int *)((int)piVar10 + 0x74) = -5;
                }
                if (-1 < *(int *)((int)piVar10 + 0x20) << 0x15) {
                  iVar6 = *piVar10;
                  piVar7 = *(int **)((int)piVar10 + 4);
                  *(int **)(iVar6 + 4) = piVar7;
                  *piVar7 = iVar6;
                  *piVar10 = (int)piVar10;
                  *(int **)((int)piVar10 + 4) = piVar10;
                }
                request_end(iVar16,piVar10,iVar6);
                goto joined_r0xc04dfdd2;
              }
              break;
            }
            if (iStack_5c == *(int *)((int)piVar10 + 0x1c) &&
                iStack_60 == *(int *)((int)piVar10 + 0x18)) {
              if (piVar10 != (int *)0x0) {
LAB_c04dfdda:
                piVar7 = (int *)((int)piVar10 + 0x10);
                HintPreloadData(piVar7);
                do {
                  ExclusiveAccess(piVar7);
                  bVar20 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar20);
                *piVar7 = *piVar7 + 1;
                if (param_3 == 0x10) {
                  if (iStack_64 == -0x26) {
                    *(byte *)(iVar16 + 0xb2) = *(byte *)(iVar16 + 0xb2) | 0x10;
                  }
                  else if ((iStack_64 == -0xb) && (-1 < *(int *)((int)piVar10 + 0x20) << 0x16)) {
                    queue_interrupt_part_0(iVar16 + 0x20,piVar10);
                  }
                  fuse_put_request(iVar16,piVar10);
                  fuse_copy_finish(param_2);
                  return 0x10;
                }
                fuse_put_request(iVar16,piVar10);
                uVar2 = 0xffffffea;
                goto LAB_c04dfe08;
              }
              break;
            }
          }
        }
        uVar2 = 0xfffffffe;
        goto LAB_c04dfe08;
      }
    }
    uVar2 = 0xffffffea;
  }
LAB_c04dfe08:
  fuse_copy_finish(param_2);
  return uVar2;
}
