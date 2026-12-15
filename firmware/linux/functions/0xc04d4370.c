// 功能：挂载 SquashFS 主流程：读超级块并校验魔数/版本/块大小，分配 msblk，初始化缓存与解压器、读 id/fragment/xattr 表、建立根 inode 并设置导出操作，失败逐项清理。
// 名称：squashfs_fill_super
// 地址：0xc04d4370
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * squashfs_fill_super(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  *(int **)(param_1 + 600) = piVar2;
  if (piVar2 == (int *)0x0) {
    printk(&DAT_c0758740);
    return (int *)&DAT_fffffff4;
  }
  uVar3 = sb_min_blocksize(param_1,0x1000);
  piVar2[1] = uVar3;
  piVar2[2] = 0x1f - LZCOUNT(-uVar3 & uVar3);
  __mutex_init(piVar2 + 10,"&msblk->meta_index_mutex",&DAT_c0845c18);
  piVar2[0x18] = 0x60;
  piVar2[0x19] = 0;
  piVar4 = (int *)squashfs_read_table(param_1,0x60,0,0,0x60);
  if ((int *)0xfffff000 < piVar4) {
    printk(&DAT_c07587a0);
    iVar10 = piVar2[3];
    piVar14 = (int *)0x0;
    goto LAB_c04d4408;
  }
  iVar10 = *piVar4;
  *(int *)(param_1 + 0x3c) = iVar10;
  piVar14 = piVar4;
  if (iVar10 != 0x73717368) {
    if (param_3 == 0) {
      printk(&DAT_c07587e4,*(undefined4 *)(param_1 + 0x6c));
      iVar10 = piVar2[3];
      piVar4 = (int *)&DAT_ffffffea;
      goto LAB_c04d4408;
    }
    goto LAB_c04d4402;
  }
  iVar10 = (int)(short)piVar4[7];
  iVar11 = (int)*(short *)((int)piVar4 + 0x1e);
  if (iVar10 < 4) {
    printk(&DAT_c075882c);
    iVar10 = piVar2[3];
    *piVar2 = 0;
    piVar4 = (int *)&DAT_ffffffea;
    goto LAB_c04d4408;
  }
  bVar18 = iVar11 == 0;
  iVar8 = iVar11;
  if (iVar11 < 1) {
    iVar8 = iVar10 + -4;
    bVar18 = iVar10 == 4;
  }
  if (!bVar18 && iVar8 < 0 == (iVar11 < 1 && SBORROW4(iVar10,4))) {
    printk(&DAT_c0758890);
    printk(&DAT_c07588ec);
    iVar10 = piVar2[3];
    *piVar2 = 0;
    piVar4 = (int *)&DAT_ffffffea;
    goto LAB_c04d4408;
  }
  iVar10 = squashfs_lookup_decompressor((int)(short)piVar4[5]);
  if (*(int *)(iVar10 + 0x18) == 0) {
    printk(&DAT_c0758924,*(undefined4 *)(iVar10 + 0x14));
    iVar10 = piVar2[3];
    *piVar2 = 0;
    piVar4 = (int *)&DAT_ffffffea;
    goto LAB_c04d4408;
  }
  *piVar2 = iVar10;
  if (iVar10 != 0) {
    uVar3 = piVar4[10];
    iVar10 = piVar4[0xb];
    piVar2[0x18] = uVar3;
    piVar2[0x19] = iVar10;
    if ((-1 < iVar10) &&
       (iVar11 = *(int *)(*(int *)(param_1 + 0x6c) + 8), iVar8 = *(int *)(iVar11 + 0x34),
       bVar18 = *(uint *)(iVar11 + 0x30) < uVar3,
       (int)((iVar8 - iVar10) - (uint)bVar18) < 0 ==
       (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)bVar18)))) {
      uVar3 = piVar4[3];
      piVar2[0x16] = uVar3;
      if (uVar3 < 0x100001) {
        if (uVar3 < 0x1000) {
          printk(&DAT_c075897c);
          iVar10 = piVar2[3];
          piVar4 = (int *)&DAT_ffffffea;
          goto LAB_c04d4408;
        }
        uVar1 = *(ushort *)((int)piVar4 + 0x16);
        *(ushort *)(piVar2 + 0x17) = uVar1;
        if ((uVar1 < 0x15) && (uVar3 == 1 << (uVar1 & 0xff))) {
          uVar3 = piVar4[8];
          iVar10 = piVar4[9];
          if ((uVar3 & 0xffff) < 0x2001) {
            iVar11 = piVar4[0x11];
            uVar12 = *(uint *)(param_1 + 0x34);
            piVar2[0x10] = piVar4[0x10];
            piVar2[0x11] = iVar11;
            iVar11 = piVar4[0x13];
            piVar2[0x12] = piVar4[0x12];
            piVar2[0x13] = iVar11;
            piVar2[0x1a] = piVar4[1];
            piVar2[0x1b] = piVar4[4];
            iVar11 = piVar4[6];
            *(uint *)(param_1 + 0x34) = uVar12 | 1;
            *(undefined **)(param_1 + 0x24) = &DAT_c06d7540;
            *(undefined4 *)(param_1 + 0x18) = 0xfffff000;
            *(undefined4 *)(param_1 + 0x1c) = 0xfff;
            iVar8 = squashfs_cache_init("metadata",8,0x2000);
            piVar2[3] = iVar8;
            if (iVar8 == 0) {
              iVar10 = 0;
              piVar4 = (int *)&DAT_fffffff4;
              goto LAB_c04d4408;
            }
            uVar5 = squashfs_max_decompressors();
            iVar8 = squashfs_cache_init("data",uVar5,piVar2[0x16]);
            piVar2[5] = iVar8;
            if (iVar8 == 0) {
              printk(&DAT_c07589f0);
              iVar10 = piVar2[3];
              piVar4 = (int *)&DAT_fffffff4;
              goto LAB_c04d4408;
            }
            piVar6 = (int *)squashfs_decompressor_setup(param_1,(short)iVar11);
            piVar2[0xe] = (int)piVar6;
            if ((int *)0xfffff000 < piVar6) {
              iVar10 = piVar2[3];
              piVar2[0xe] = 0;
              piVar4 = piVar6;
              goto LAB_c04d4408;
            }
            *(undefined **)(param_1 + 0x58) = &DAT_c081a0d0;
            if (piVar4[0xf] == -1 && piVar4[0xe] == -1) {
              uVar12 = piVar2[0x18];
              uVar16 = piVar2[0x19];
            }
            else {
              uVar12 = squashfs_read_xattr_id_table(param_1);
              piVar2[9] = uVar12;
              if (0xfffff000 < uVar12) {
                printk(&DAT_c0758a30);
                piVar6 = (int *)piVar2[9];
                piVar2[9] = 0;
                if (piVar6 != (int *)0xfffffdf4) {
                  iVar10 = piVar2[3];
                  piVar4 = piVar6;
                  goto LAB_c04d4408;
                }
              }
              uVar12 = piVar2[0x14];
              uVar16 = piVar2[0x15];
            }
            uVar9 = (uint)*(ushort *)((int)piVar4 + 0x1a);
            puVar7 = (uint *)squashfs_read_id_index_table
                                       (param_1,uVar9,piVar4[0xc],piVar4[0xd],uVar12,uVar16,uVar9);
            piVar2[7] = (int)puVar7;
            if ((uint *)0xfffff000 < puVar7) {
              printk(&DAT_c0758a74);
              piVar4 = (int *)piVar2[7];
              iVar10 = piVar2[3];
              piVar2[7] = 0;
              goto LAB_c04d4408;
            }
            puVar13 = (undefined *)piVar4[0x17];
            uVar15 = *puVar7;
            uVar17 = puVar7[1];
            if (puVar13 != (undefined *)0xffffffff || piVar4[0x16] != -1) {
              uVar9 = piVar2[0x1a];
              uVar12 = uVar15;
              uVar16 = uVar17;
              puVar7 = (uint *)squashfs_read_inode_lookup_table(param_1);
              piVar2[0xf] = (int)puVar7;
              if ((uint *)0xfffff000 < puVar7) {
                printk(&DAT_c0758ab0);
                piVar4 = (int *)piVar2[0xf];
                iVar10 = piVar2[3];
                piVar2[0xf] = 0;
                goto LAB_c04d4408;
              }
              uVar15 = *puVar7;
              uVar17 = puVar7[1];
              puVar13 = &DAT_c06d73c0;
              *(undefined **)(param_1 + 0x30) = &DAT_c06d73c0;
            }
            iVar11 = piVar2[0x1b];
            if (iVar11 != 0) {
              uVar19 = squashfs_cache_init("fragment",3,piVar2[0x16],puVar13,uVar12,uVar16,uVar9);
              piVar2[4] = (int)uVar19;
              if ((int)uVar19 != 0) {
                puVar7 = (uint *)squashfs_read_fragment_index_table
                                           (param_1,(int)((ulonglong)uVar19 >> 0x20),piVar4[0x14],
                                            piVar4[0x15],uVar15,uVar17,iVar11);
                piVar2[8] = (int)puVar7;
                if ((uint *)0xfffff000 < puVar7) {
                  printk(&DAT_c0758afc);
                  piVar4 = (int *)piVar2[8];
                  iVar10 = piVar2[3];
                  piVar2[8] = 0;
                  goto LAB_c04d4408;
                }
                uVar15 = *puVar7;
                uVar17 = puVar7[1];
                goto LAB_c04d4632;
              }
LAB_c04d4692:
              iVar10 = piVar2[3];
              piVar4 = (int *)&DAT_fffffff4;
              goto LAB_c04d4408;
            }
LAB_c04d4632:
            uVar12 = piVar2[0x13];
            bVar18 = uVar12 <= uVar17;
            if (uVar17 == uVar12) {
              bVar18 = (uint)piVar2[0x12] <= uVar15;
            }
            if (bVar18) {
              bVar18 = uVar12 <= (uint)piVar2[0x11];
              if (piVar2[0x11] == uVar12) {
                bVar18 = (uint)piVar2[0x12] <= (uint)piVar2[0x10];
              }
              if (!bVar18) {
                uVar19 = new_inode(param_1);
                iVar11 = (int)uVar19;
                if (iVar11 != 0) {
                  piVar6 = (int *)squashfs_read_inode(iVar11,(int)((ulonglong)uVar19 >> 0x20),uVar3,
                                                      iVar10);
                  if (piVar6 == (int *)0x0) {
                    __insert_inode_hash(iVar11,*(undefined4 *)(iVar11 + 0x24));
                    iVar10 = d_make_root(iVar11);
                    *(int *)(param_1 + 0x40) = iVar10;
                    if (iVar10 != 0) {
                      kfree(piVar4);
                      __cleancache_init_fs(param_1);
                      return (int *)0x0;
                    }
                    printk(&DAT_c0758b40);
                    iVar10 = piVar2[3];
                    piVar4 = (int *)&DAT_fffffff4;
                  }
                  else {
                    make_bad_inode(iVar11);
                    iput(iVar11);
                    iVar10 = piVar2[3];
                    piVar4 = piVar6;
                  }
                  goto LAB_c04d4408;
                }
                goto LAB_c04d4692;
              }
            }
          }
        }
      }
    }
  }
LAB_c04d4402:
  iVar10 = piVar2[3];
  piVar4 = (int *)&DAT_ffffffea;
LAB_c04d4408:
  squashfs_cache_delete(iVar10);
  squashfs_cache_delete(piVar2[4]);
  squashfs_cache_delete(piVar2[5]);
  squashfs_decompressor_destroy(piVar2);
  kfree(piVar2[0xf]);
  kfree(piVar2[8]);
  kfree(piVar2[7]);
  kfree(piVar2[9]);
  kfree(*(undefined4 *)(param_1 + 600));
  *(undefined4 *)(param_1 + 600) = 0;
  kfree(piVar14);
  return piVar4;
}
