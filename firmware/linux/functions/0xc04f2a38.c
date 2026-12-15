// 功能：YAFFS 垃圾回收主流程：根据空闲 chunk 与 checkpoint 预留决定是否回收，挑选最差块/刷新块，逐 chunk 迁移有效数据（重写对象头或数据 chunk）并删除旧 chunk，空块转为 collecting/full 后回收，返回是否找到可回收块。
// 名称：yaffs_check_gc
// 地址：0xc04f2a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_check_gc(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  byte bVar16;
  undefined4 uVar17;
  ushort *puVar18;
  undefined4 uVar19;
  uint uVar20;
  bool bVar21;
  int iStack_98;
  byte *pbStack_88;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (((*(code **)(param_1 + 0x5c) != (code *)0x0) &&
      (iVar3 = (**(code **)(param_1 + 0x5c))(), -1 < iVar3 << 0x1f)) ||
     (*(int *)(param_1 + 0xd80) != 0)) {
    return 1;
  }
  uVar17 = 1;
  puVar5 = &DAT_c07556d8;
  if (param_2 == 0) {
    uVar6 = 0x14;
  }
  else {
    puVar5 = &DAT_c075be34;
    uVar6 = 10;
  }
  iStack_98 = 0;
  bVar2 = false;
LAB_c04f2a80:
  iVar3 = yaffs_calc_checkpt_blocks_required(param_1);
  iVar12 = *(int *)(param_1 + 0x14c);
  uVar13 = *(uint *)(param_1 + 0xc);
  if (iVar12 < *(int *)(param_1 + 0x1c) + 1 + iVar3) {
    *(undefined4 *)(param_1 + 0xd9c) = 5;
    if (*(int *)(param_1 + 0xd94) == 0) {
      iStack_98 = 1;
      uVar20 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
      uVar19 = 0;
      goto LAB_c04f2fa8;
    }
    iStack_98 = 1;
    *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
    goto LAB_c04f2ac2;
  }
  iVar3 = uVar13 * iVar12;
  uVar13 = *(uint *)(param_1 + 0xd70);
  if (param_2 == 0) {
    uVar20 = uVar13 + 3 & (int)uVar13 >> 0x20;
    if (uVar13 < 0xfffffffd) {
      uVar20 = uVar13;
    }
    if ((int)uVar20 >> 2 < iVar3) goto LAB_c04f2c98;
  }
  uVar20 = *(uint *)(param_1 + 0xd9c);
  if (uVar20 < 0x15) {
    if (((int)uVar13 / 2 <= iVar3) && (uVar20 != 0)) goto LAB_c04f2d14;
  }
  else {
    uVar20 = 0x14;
    *(undefined4 *)(param_1 + 0xd9c) = 0x14;
    if ((int)uVar13 / 2 <= iVar3) {
LAB_c04f2d14:
      if (param_2 == 0) {
        *(uint *)(param_1 + 0xd9c) = uVar20 - 1;
LAB_c04f2c98:
        if (iStack_98 == 0) {
          return 1;
        }
        return uVar17;
      }
    }
  }
  *(undefined4 *)(param_1 + 0xd9c) = 5;
  if (*(int *)(param_1 + 0xd94) == 0) {
    iVar3 = yaffs2_find_refresh_block(param_1);
    *(undefined4 *)(param_1 + 0xd98) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0;
    *(int *)(param_1 + 0xd94) = iVar3;
    if (iVar3 != 0) {
      iVar12 = *(int *)(param_1 + 0x14c);
      *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
      goto LAB_c04f2cfa;
    }
    if (*(int *)(param_1 + 0xd7c) != 0) {
      uVar10 = *(uint *)(param_1 + 0xf4);
      uVar13 = *(uint *)(param_1 + 0xf8);
      iVar3 = *(int *)(param_1 + 0x13c);
      *(undefined4 *)(param_1 + 0xd88) = 0;
      uVar19 = 0;
      if (uVar10 <= uVar13) {
        bVar21 = false;
        do {
          uVar20 = uVar10 + 1;
          if ((int)((uint)*(byte *)(iVar3 + 3) << 0x1d) < 0) {
            if ((*(byte *)(iVar3 + 2) & 0xf0) == 0x50) {
              iVar12 = yaffs_block_ok_for_gc(param_1,iVar3);
              uVar13 = *(uint *)(param_1 + 0xf8);
              if (iVar12 != 0) {
                if (uVar13 < uVar20) {
                  uVar19 = 1;
                  if (uVar10 == 0) goto LAB_c04f312e;
                }
                else if (uVar10 == 0) {
                  bVar21 = true;
                  uVar19 = 1;
                  goto LAB_c04f2d94;
                }
                uVar19 = 1;
                iStack_98 = 0;
                goto LAB_c04f3092;
              }
            }
            if (uVar13 < uVar20) goto LAB_c04f312e;
            bVar21 = true;
          }
          else if (uVar13 < uVar20) goto LAB_c04f320c;
LAB_c04f2d94:
          iVar3 = iVar3 + 8;
          uVar10 = uVar20;
        } while( true );
      }
      goto LAB_c04f3214;
    }
    iVar3 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
    uVar19 = 0;
    goto LAB_c04f314c;
  }
  *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
  goto LAB_c04f2cfa;
LAB_c04f320c:
  if (bVar21) {
LAB_c04f312e:
    uVar10 = *(uint *)(param_1 + 0xe1c);
    if (uVar10 == 0) {
      uVar10 = *(uint *)(param_1 + 0xf4);
      goto LAB_c04f321a;
    }
    iStack_98 = 0;
LAB_c04f3092:
    if ((int)(DAT_c081a3c0 << 0x19) < 0) {
      printk(&DAT_c075be38,uVar10,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0xd8c),uVar19);
    }
    *(int *)(param_1 + 0xe5c) = *(int *)(param_1 + 0xe5c) + 1;
    if (param_2 != 0) {
      *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
    }
    iVar12 = *(int *)(param_1 + 0xe20);
    *(undefined4 *)(param_1 + 0xd88) = 0;
    *(undefined4 *)(param_1 + 0xd8c) = 0;
    *(undefined4 *)(param_1 + 0xd90) = 0;
    iVar3 = iVar12;
    if (0 < iVar12) {
      iVar3 = iVar12 + -1;
    }
    if (0 < iVar12) {
      *(int *)(param_1 + 0xe20) = iVar3;
    }
    *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
    *(uint *)(param_1 + 0xd94) = uVar10;
    *(undefined4 *)(param_1 + 0xd98) = 0;
    iVar12 = *(int *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0xd78) = 0;
    if (iStack_98 == 0) {
LAB_c04f2cfa:
      iStack_98 = 0;
      *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
    }
LAB_c04f2ac2:
    if ((int)(DAT_c081a3c0 << 0x19) < 0) {
      printk(&DAT_c075bec8,iVar12,iStack_98);
      iVar12 = *(int *)(param_1 + 0x14c);
    }
    uVar14 = *(uint *)(param_1 + 0xd94);
    iVar12 = *(int *)(param_1 + 0xc) * iVar12;
    if (0 < *(int *)(param_1 + 0x150)) {
      iVar12 = iVar12 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x154));
    }
    if (((int)uVar14 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < (int)uVar14)) {
      if ((int)(DAT_c081a3c0 << 1) < 0) {
LAB_c04f331e:
        printk(&DAT_c075b090,uVar14);
      }
LAB_c04f3308:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04f3308);
      (*pcVar1)();
    }
    iVar3 = uVar14 - *(int *)(param_1 + 0xf4);
    puVar18 = (ushort *)(*(int *)(param_1 + 0x13c) + iVar3 * 8);
    bVar16 = (byte)puVar18[1] & 0xf0;
    bVar9 = bVar16;
    if ((int)(DAT_c081a3c0 << 0x17) < 0) {
      printk(&DAT_c075bf00,uVar14,(*(int *)(*(int *)(param_1 + 0x13c) + iVar3 * 8) << 0xc) >> 0x16,
             *(byte *)((int)puVar18 + 3) >> 7,iStack_98);
      bVar9 = (byte)puVar18[1] & 0xf0;
    }
    if (bVar9 == 0x50) {
      *(byte *)(puVar18 + 1) = (byte)puVar18[1] & 0xf | 0x80;
    }
    *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar18 + 3) & 0x7f;
    *(undefined4 *)(param_1 + 0xd80) = 1;
    yaffs_summary_gc(param_1,uVar14);
    if ((bVar16 == 0x70) || (iVar3 = yaffs_still_some_chunks(param_1,uVar14), iVar3 == 0)) {
      if ((int)(DAT_c081a3c0 << 0x17) < 0) {
        printk(&DAT_c075bf44,uVar14);
      }
      yaffs_block_became_dirty(param_1,uVar14);
      uVar17 = 1;
    }
    else {
      iVar3 = yaffs_get_temp_buffer(param_1);
      yaffs_verify_blk(param_1,puVar18,uVar14);
      if (iStack_98 == 0) {
        uVar20 = *(uint *)(param_1 + 0xc);
        uVar13 = 5;
      }
      else {
        uVar20 = *(uint *)(param_1 + 0xc);
        uVar13 = uVar20;
      }
      iVar8 = uVar20 * uVar14 + *(uint *)(param_1 + 0xd98);
      if ((*(uint *)(param_1 + 0xd98) < uVar20) && (0 < (int)uVar13 && (puVar18[1] & 0xf0) == 0x80))
      {
        do {
          iVar4 = yaffs_check_chunk_bit(param_1,uVar14);
          if (iVar4 != 0) {
            __memzero(auStack_70,0x48);
            uVar13 = uVar13 - 1;
            yaffs_rd_chunk_tags_nand(param_1,iVar8,iVar3,auStack_70);
            uVar10 = (uStack_6c ^ (int)uStack_6c >> 0x1f) - ((int)uStack_6c >> 0x1f);
            uVar20 = -uVar10;
            uVar10 = uVar10 & 0xff;
            if (-1 < (int)uVar20) {
              uVar10 = -(uVar20 & 0xff);
            }
            for (piVar15 = *(int **)(param_1 + uVar10 * 0xc + 0x16c);
                (int *)(uVar10 * 0xc + 0x16c + param_1) != piVar15; piVar15 = (int *)*piVar15) {
              if (uStack_6c == piVar15[9]) {
                if (-1 < (int)((uint)*(byte *)((int)piVar15 + -0xb) << 0x1e)) {
                  pbStack_88 = (byte *)(piVar15 + -3);
                  if ((int)(DAT_c081a3c0 << 0x13) < 0) goto LAB_c04f3380;
                  goto LAB_c04f2ee0;
                }
                break;
              }
            }
            if ((int)(DAT_c081a3c0 << 0x13) < 0) {
              pbStack_88 = (byte *)0x0;
LAB_c04f3380:
              printk(&DAT_c075bf7c,*(undefined4 *)(param_1 + 0xd98),uStack_6c,iStack_68,uStack_64);
LAB_c04f2ee0:
              if (pbStack_88 == (byte *)0x0) goto LAB_c04f3194;
              iVar4 = yaffs_skip_verification(param_1);
              if (iVar4 == 0) {
                if (iStack_68 == 0) {
                  iVar4 = *(int *)(pbStack_88 + 0x28);
LAB_c04f2efc:
                  if ((iVar4 != iVar8) && ((int)(DAT_c081a3c0 << 1) < 0)) {
                    printk(&DAT_c075bfb0,iVar8,iVar4,uStack_6c,iStack_68);
                  }
                  goto LAB_c04f2f08;
                }
                if ((*pbStack_88 & 2) == 0) {
                  iVar4 = yaffs_find_chunk_in_file(pbStack_88);
                  goto LAB_c04f2efc;
                }
                if ((*pbStack_88 & 3) != 3) {
                  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
                  iVar4 = iStack_54 + 1;
                  goto LAB_c04f2f4c;
                }
LAB_c04f3282:
                *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
                *puVar18 = *puVar18 & 0xfc00 | (short)((*puVar18 + 0x3ff) * 0x40) >> 6 & 0x3ffU;
                iVar4 = *(int *)(pbStack_88 + 0x2c);
                *(int *)(pbStack_88 + 0x2c) = iVar4 + -1;
                if (iVar4 + -1 < 1) {
                  uVar17 = 0;
                  *(uint *)(*(int *)(param_1 + 0xd74) + *(int *)(param_1 + 0xd78) * 4) = uStack_6c;
                  *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
                }
                else {
                  uVar17 = 0;
                }
              }
              else {
LAB_c04f2f08:
                if ((*pbStack_88 & 3) == 3) {
                  if (iStack_68 != 0) goto LAB_c04f3282;
                  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
LAB_c04f2f28:
                  iStack_54 = iStack_54 + 1;
                  *(undefined4 *)(iVar3 + 0x1f8) = 0;
                  *(undefined4 *)(iVar3 + 0x1fc) = 0;
                  *(undefined4 *)(iVar3 + 0x1e8) = 0;
                  uStack_44 = 0;
                  uStack_40 = 0;
                  if (*(int *)(pbStack_88 + 100) == 1) {
                    uVar17 = *(undefined4 *)(pbStack_88 + 0x74);
                    *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(pbStack_88 + 0x70);
                    *(undefined4 *)(iVar3 + 0x1f0) = uVar17;
                    yaffs_do_endian_u32(param_1,iVar3 + 0x124);
                    yaffs_do_endian_u32(param_1,iVar3 + 0x1f0);
                    uStack_38 = *(undefined4 *)(pbStack_88 + 0x70);
                    uStack_34 = *(undefined4 *)(pbStack_88 + 0x74);
                  }
                  yaffs_verify_oh(pbStack_88,iVar3,auStack_70,1);
                  iVar4 = iStack_54;
                }
                else {
                  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
                  iVar4 = iStack_54 + 1;
                  if (iStack_68 == 0) goto LAB_c04f2f28;
                }
LAB_c04f2f4c:
                iStack_54 = iVar4;
                iVar4 = yaffs_write_new_chunk(param_1,iVar3,auStack_70,1);
                if (iVar4 < 0) {
                  uVar17 = 0;
                  *(int *)(param_1 + 0xd98) = *(int *)(param_1 + 0xd98) + 1;
                  goto LAB_c04f31a2;
                }
                if (iStack_68 == 0) {
                  uVar17 = 1;
                  *(int *)(pbStack_88 + 0x28) = iVar4;
                  pbStack_88[2] = (byte)iStack_54;
                }
                else {
                  yaffs_put_chunk_in_file(pbStack_88,iStack_68,iVar4,0);
                  uVar17 = 1;
                }
              }
            }
            else {
LAB_c04f3194:
              if ((int)(DAT_c081a3c0 << 1) < 0) {
                printk(&DAT_c075bfe0,iVar8,uStack_6c,iStack_68,uStack_64);
              }
              uVar17 = 1;
            }
            if (0 < iVar8) {
              yaffs_chunk_del_part_0(param_1,iVar8,uVar17,0xa19);
            }
          }
          uVar20 = *(int *)(param_1 + 0xd98) + 1;
          *(uint *)(param_1 + 0xd98) = uVar20;
        } while ((uVar20 < *(uint *)(param_1 + 0xc)) &&
                (iVar8 = iVar8 + 1, 0 < (int)uVar13 && (puVar18[1] & 0xf0) == 0x80));
      }
      uVar17 = 1;
LAB_c04f31a2:
      yaffs_release_temp_buffer(param_1,iVar3);
    }
    yaffs_verify_collected_blk(param_1,puVar18,uVar14);
    if (((byte)puVar18[1] & 0xf0) == 0x80) {
      *(byte *)(puVar18 + 1) = (byte)puVar18[1] & 0xf | 0x50;
      iVar3 = *(int *)(param_1 + 0x14c);
    }
    else {
      uVar13 = *(uint *)(param_1 + 0xd78);
      if (uVar13 != 0) {
        uVar20 = 0;
        do {
          uVar14 = *(uint *)(*(int *)(param_1 + 0xd74) + uVar20 * 4);
          uVar7 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f);
          uVar10 = -uVar7;
          uVar7 = uVar7 & 0xff;
          if (-1 < (int)uVar10) {
            uVar7 = -(uVar10 & 0xff);
          }
          for (piVar15 = *(int **)(param_1 + uVar7 * 0xc + 0x16c);
              piVar15 != (int *)(uVar7 * 0xc + 0x16c + param_1); piVar15 = (int *)*piVar15) {
            if (uVar14 == piVar15[9]) {
              if (((uint)(piVar15 + -3 != (int *)0x0) & (*(byte *)((int)piVar15 + -0xb) ^ 2) >> 1)
                  != 0) {
                yaffs_free_raw_tnode(param_1,piVar15[0x1e]);
                uVar13 = DAT_c081a3c0;
                *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
                *(undefined4 *)(param_1 + 0x138) = 0;
                piVar15[0x1e] = 0;
                if ((int)(uVar13 << 0x19) < 0) {
                  printk(&DAT_c075c014,piVar15[9]);
                }
                yaffs_generic_obj_del(piVar15 + -3);
                *(int *)(piVar15[-1] + 0xdc8) = *(int *)(piVar15[-1] + 0xdc8) + -1;
                uVar13 = *(uint *)(param_1 + 0xd78);
              }
              break;
            }
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar13);
      }
      iVar3 = *(int *)(param_1 + 0x14c);
      iVar8 = *(int *)(param_1 + 0xc) * iVar3;
      if (0 < *(int *)(param_1 + 0x150)) {
        iVar8 = iVar8 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x154));
      }
      if ((iVar8 <= iVar12) && ((int)(DAT_c081a3c0 << 0x19) < 0)) {
        printk(&DAT_c075c048,iVar12);
        iVar3 = *(int *)(param_1 + 0x14c);
      }
      *(undefined4 *)(param_1 + 0xd94) = 0;
      *(undefined4 *)(param_1 + 0xd98) = 0;
      *(undefined4 *)(param_1 + 0xd78) = 0;
    }
    *(undefined4 *)(param_1 + 0xd80) = 0;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0xf4);
LAB_c04f3214:
    *(undefined4 *)(param_1 + 0xd7c) = 0;
LAB_c04f321a:
    iVar3 = (uVar13 + 1) - uVar10;
LAB_c04f314c:
    uVar13 = 4;
    if (param_2 != 0) {
      uVar13 = (*(int *)(param_1 + 0xd90) + 2) * 2;
      uVar20 = *(uint *)(param_1 + 0xc) >> 1;
      if (uVar13 < 4) {
        uVar13 = 4;
      }
      if (uVar20 < 4) {
        uVar20 = 4;
      }
      if (uVar20 <= uVar13) {
        uVar13 = uVar20;
      }
    }
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0xf;
    }
    iStack_98 = 0;
    uVar20 = (iVar3 >> 4) + 1;
    if (99 < uVar20) {
      uVar20 = 100;
    }
LAB_c04f2fa8:
    uVar10 = *(uint *)(param_1 + 0xd88);
    if (uVar20 != 0) {
      uVar7 = 0;
      do {
        if ((uVar10 != 0) && (uVar14 = *(uint *)(param_1 + 0xd8c), uVar14 < 3)) goto LAB_c04f308e;
        uVar11 = *(uint *)(param_1 + 0xf4);
        uVar14 = *(int *)(param_1 + 0xd84) + 1;
        *(uint *)(param_1 + 0xd84) = uVar14;
        if ((uVar14 < uVar11) || (*(uint *)(param_1 + 0xf8) < uVar14)) {
          *(uint *)(param_1 + 0xd84) = uVar11;
          uVar14 = uVar11;
        }
        if (((int)uVar14 < (int)uVar11) || (*(int *)(param_1 + 0xf8) < (int)uVar14)) {
          if ((int)(DAT_c081a3c0 << 1) < 0) goto LAB_c04f331e;
          goto LAB_c04f3308;
        }
        iVar3 = *(int *)(param_1 + 0x13c);
        iVar12 = uVar14 - uVar11;
        if ((((*(byte *)(iVar3 + iVar12 * 8 + 2) & 0xf0) == 0x50) &&
            (uVar14 = ((*(int *)(iVar3 + iVar12 * 8) << 0xc) >> 0x16) -
                      ((int)((uint)*(ushort *)(iVar3 + iVar12 * 8) << 0x16) >> 0x16),
            uVar14 < *(uint *)(param_1 + 0xc))) &&
           ((uVar10 == 0 || (uVar14 < *(uint *)(param_1 + 0xd8c))))) {
          iVar3 = yaffs_block_ok_for_gc(param_1);
          if (iVar3 == 0) {
            uVar10 = *(uint *)(param_1 + 0xd88);
          }
          else {
            uVar10 = *(uint *)(param_1 + 0xd84);
            *(uint *)(param_1 + 0xd8c) = uVar14;
            *(uint *)(param_1 + 0xd88) = uVar10;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar20);
    }
    if (uVar10 != 0) {
      uVar14 = *(uint *)(param_1 + 0xd8c);
LAB_c04f308e:
      if (uVar14 <= uVar13) goto LAB_c04f3092;
    }
    if ((*(int *)(param_1 + 0x34) == 0) || (*(uint *)(param_1 + 0xd90) < uVar6)) {
      iVar3 = *(uint *)(param_1 + 0xd90) + 1;
    }
    else {
      yaffs2_find_oldest_dirty_seq(param_1);
      uVar10 = *(uint *)(param_1 + 0xe1c);
      if (uVar10 != 0) {
        *(uint *)(param_1 + 0xd88) = uVar10;
        *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
        if (((int)uVar10 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < (int)uVar10)) {
          if ((int)(DAT_c081a3c0 << 1) < 0) {
            printk(&DAT_c075b090,uVar10);
          }
          goto LAB_c04f3308;
        }
        iVar3 = uVar10 - *(int *)(param_1 + 0xf4);
        *(int *)(param_1 + 0xd8c) =
             ((*(int *)(*(int *)(param_1 + 0x13c) + iVar3 * 8) << 0xc) >> 0x16) -
             ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x13c) + iVar3 * 8) << 0x16) >> 0x16);
        goto LAB_c04f3092;
      }
      iVar3 = 1;
    }
    *(int *)(param_1 + 0xd90) = iVar3;
    if ((DAT_c081a3c0 & 0x40) == 0) {
      iVar3 = *(int *)(param_1 + 0x14c);
      *(undefined4 *)(param_1 + 0xd94) = 0;
      *(undefined4 *)(param_1 + 0xd98) = 0;
      *(undefined4 *)(param_1 + 0xd78) = 0;
    }
    else {
      printk(&DAT_c075be74,*(undefined4 *)(param_1 + 0xd84),iVar3,uVar13,
             *(undefined4 *)(param_1 + 0xd88),*(undefined4 *)(param_1 + 0xd8c),
             *(undefined4 *)(param_1 + 0xe1c),puVar5);
      iVar3 = *(int *)(param_1 + 0x14c);
      *(undefined4 *)(param_1 + 0xd94) = 0;
      *(undefined4 *)(param_1 + 0xd98) = 0;
      *(undefined4 *)(param_1 + 0xd78) = 0;
    }
  }
  if ((*(int *)(param_1 + 0x1c) <= iVar3) || (iVar3 = *(int *)(param_1 + 0xd94), iVar3 == 0))
  goto LAB_c04f2c98;
  if ((int)(DAT_c081a3c0 << 0x19) < 0) {
    printk(&DAT_c075c088);
    if (*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x14c)) goto LAB_c04f2c98;
    iVar3 = *(int *)(param_1 + 0xd94);
  }
  bVar21 = iVar3 == 0 || bVar2;
  bVar2 = true;
  if (bVar21) goto LAB_c04f2c98;
  goto LAB_c04f2a80;
}
