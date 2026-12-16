// 功能：YAFFS1 全盘扫描：逐块查询块状态并清零块结构，再逐 chunk 读取标签数据，核对 chunk 归属、软删/删除标记与对象类型，创建或恢复对象、设置 chunk 位图、处理重名/覆盖/链接修正，最终修复硬链接并返回扫描是否成功。
// 名称：yaffs1_scan
// 地址：0xc04f7b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yaffs1_scan(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  int *piStack_8c;
  uint uStack_80;
  uint uStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_58;
  uint uStack_54;

  pppppppbStack_78 = (byte *******)&pppppppbStack_78;
  pppppppbStack_74 = pppppppbStack_78;
  if (DAT_c081a3c0 << 0x1c < 0) {
    printk(&DAT_c075ccc0,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  }
  piVar2 = (int *)yaffs_get_temp_buffer(param_1);
  uVar15 = *(uint *)(param_1 + 0xf4);
  uVar7 = *(uint *)(param_1 + 0xf8);
  puVar10 = *(uint **)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0xe14) = 0x1000;
  if (uVar15 <= uVar7) {
    do {
      while( true ) {
        yaffs_clear_chunk_bits(param_1,uVar15);
        *puVar10 = *puVar10 & 0xfff00000;
        yaffs_query_init_block_state(param_1,uVar15,&uStack_80,&uStack_7c);
        *(byte *)((int)puVar10 + 2) =
             *(byte *)((int)puVar10 + 2) & 0xf | (byte)((uStack_80 & 0xf) << 4);
        puVar10[1] = uStack_7c;
        if (uStack_7c == 0xffff0000) {
          uStack_80 = 9;
          *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | 0x90;
        }
        if (DAT_c081a3c0 << 0x12 < 0) {
          printk(&DAT_c075cd00,uVar15,uStack_80,uStack_7c);
        }
        if (uStack_80 != 9) break;
        if (DAT_c081a3c0 << 0x1b < 0) {
          printk(&DAT_c075cd34,uVar15);
        }
LAB_c04f7bfc:
        uVar7 = *(uint *)(param_1 + 0xf8);
        uVar15 = uVar15 + 1;
        puVar10 = puVar10 + 2;
        if (uVar7 < uVar15) goto LAB_c04f7c9c;
      }
      if (uStack_80 != 3) goto LAB_c04f7bfc;
      if (DAT_c081a3c0 << 0x12 < 0) {
        printk(&DAT_c075cd50);
      }
      uVar15 = uVar15 + 1;
      puVar10 = puVar10 + 2;
      *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
      uVar7 = *(uint *)(param_1 + 0xf8);
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
    } while (uVar15 <= uVar7);
LAB_c04f7c9c:
    uVar15 = *(uint *)(param_1 + 0xf4);
  }
  piStack_8c = (int *)0x0;
  if (uVar15 <= uVar7) {
    do {
      _cond_resched();
      if (((int)uVar15 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < (int)uVar15)) {
        if (DAT_c081a3c0 << 1 < 0) {
          printk(&DAT_c075b090,uVar15);
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04f8192);
        (*pcVar1)();
      }
      iVar14 = uVar15 - *(int *)(param_1 + 0xf4);
      iVar8 = *(int *)(param_1 + 0x13c);
      uVar7 = 0;
      puVar10 = (uint *)(iVar8 + iVar14 * 8);
      uStack_80 = (uint)(*(byte *)((int)puVar10 + 2) >> 4);
LAB_c04f7cf0:
      uVar11 = *(uint *)(param_1 + 0xc);
      uVar9 = uStack_80;
      if (uVar7 < uVar11) {
        do {
          while( true ) {
            if (uVar9 != 2) {
              bVar16 = false;
              goto LAB_c04f7dda;
            }
            iVar12 = uVar15 * uVar11 + uVar7;
            iVar3 = yaffs_rd_chunk_tags_nand(param_1,iVar12,0,&iStack_70);
            if (iVar3 == 1) break;
            uVar11 = *(uint *)(param_1 + 0xc);
LAB_c04f7d00:
            uVar7 = uVar7 + 1;
            uVar9 = uStack_80;
            if (uVar11 <= uVar7) goto LAB_c04f7d5c;
          }
          if ((iStack_60 == 3) || (iStack_58 != 0)) {
            uVar11 = *(uint *)(param_1 + 0xc);
            *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
            goto LAB_c04f7d00;
          }
          if (iStack_70 != 0) goto LAB_c04f7d72;
          if (uVar7 == 0) {
            uVar9 = 3;
            uStack_80 = 3;
            *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          }
          else {
            if (DAT_c081a3c0 << 0x1c < 0) {
              printk(&DAT_c075cd68,uVar15,uVar7);
            }
            *(uint *)(param_1 + 0x150) = uVar15;
            uVar9 = 4;
            *(uint *)(param_1 + 0x154) = uVar7;
            *(uint *)(param_1 + 0x158) = uVar15;
            uStack_80 = 4;
          }
          uVar11 = *(uint *)(param_1 + 0xc);
          uVar5 = uVar7 + 1;
          *(uint *)(param_1 + 0xd70) = (*(int *)(param_1 + 0xd70) + uVar11) - uVar7;
          uVar7 = uVar5;
          if (uVar11 <= uVar5) break;
        } while( true );
      }
LAB_c04f7d5c:
      bVar16 = false;
LAB_c04f7dd0:
      if (uVar9 == 2) {
        uVar9 = 5;
        uStack_80 = 5;
      }
      else {
LAB_c04f7dda:
        if (uVar9 == 4) {
          uVar9 = 5;
          uStack_80 = 5;
          *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
        }
        else {
          uVar9 = uVar9 & 0xf;
        }
      }
      *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | (byte)(uVar9 << 4);
      if ((*(uint *)(iVar8 + iVar14 * 8) & 0x80fffc00) == 0x500000) {
        yaffs_block_became_dirty(param_1,uVar15);
      }
      if (bVar16) {
        yaffs_link_fixup(param_1,&pppppppbStack_78);
        bVar16 = true;
        if (piStack_8c == (int *)0x0) {
          yaffs_release_temp_buffer(param_1,piVar2);
          return 0;
        }
        goto LAB_c04f7fda;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 <= *(uint *)(param_1 + 0xf8));
  }
  yaffs_link_fixup(param_1,&pppppppbStack_78);
  bVar16 = false;
  if (piStack_8c == (int *)0x0) {
    yaffs_release_temp_buffer(param_1,piVar2);
  }
  else {
LAB_c04f7fda:
    do {
      piVar13 = (int *)piStack_8c[2];
      iVar8 = yaffs_find_by_number(param_1,piStack_8c[1]);
      if (iVar8 != 0) {
        yaffs_del_obj();
      }
      iVar8 = yaffs_find_by_number(param_1,*piStack_8c);
      if (iVar8 != 0) {
        yaffs_update_oh(iVar8,0,1,0,0,0);
      }
      kfree(piStack_8c);
      piStack_8c = piVar13;
    } while (piVar13 != (int *)0x0);
    yaffs_release_temp_buffer(param_1,piVar2);
    if (bVar16) {
      return 0;
    }
  }
  if (DAT_c081a3c0 << 0x1c < 0) {
    printk(&DAT_c075ce18);
  }
  return 1;
LAB_c04f7d72:
  if (iStack_68 == 0) {
    yaffs_set_chunk_bit(param_1,uVar15,uVar7);
    *puVar10 = *puVar10 & 0xfff003ff |
               ((((int)(*puVar10 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
    yaffs_rd_chunk_tags_nand(param_1,iVar12,piVar2,0);
    iVar3 = yaffs_find_by_number(param_1,iStack_6c);
    if (iVar3 == 0) {
      iVar6 = *piVar2;
    }
    else {
      iVar6 = *piVar2;
      if (*(int *)(iVar3 + 100) != iVar6) {
        yaffs_del_obj();
        iVar6 = *piVar2;
      }
    }
    pbVar4 = (byte *)yaffs_find_or_create_by_number(param_1,iStack_6c,iVar6);
    if (pbVar4 == (byte *)0x0) goto LAB_c04f7dce;
    if (0 < piVar2[0x7e]) {
      piVar13 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2400040);
      if (piVar13 != (int *)0x0) {
        piVar13[2] = (int)piStack_8c;
        *piVar13 = iStack_6c;
        bVar16 = -1 < DAT_c081a3c0 << 0x1c;
        if (bVar16) {
          piStack_8c = piVar13;
        }
        piVar13[1] = piVar2[0x7e];
        if (!bVar16) {
          printk(&DAT_c075cd8c);
          piStack_8c = piVar13;
        }
      }
    }
    if ((char)*pbVar4 < '\0') {
      if ((pbVar4[2] + 1 & 3) == uStack_54) {
        yaffs_chunk_del(param_1,*(undefined4 *)(pbVar4 + 0x28),1,0xf8);
        *pbVar4 = *pbVar4 & 0x7f;
      }
      else {
        yaffs_chunk_del(param_1,iVar12,1,0xfe);
      }
      if ((char)*pbVar4 < '\0') goto LAB_c04f7f94;
    }
    if (iStack_6c - 1U < 2) {
      *pbVar4 = *pbVar4 | 0x80;
      *(int *)(pbVar4 + 100) = *piVar2;
      *(int *)(pbVar4 + 0x34) = piVar2[0x43];
      yaffs_load_attribs(pbVar4,piVar2);
      *(int *)(pbVar4 + 0x28) = iVar12;
      pbVar4[2] = (byte)uStack_54;
      goto LAB_c04f7f94;
    }
    *pbVar4 = *pbVar4 | 0x80;
    *(int *)(pbVar4 + 100) = *piVar2;
    *(int *)(pbVar4 + 0x34) = piVar2[0x43];
    yaffs_load_attribs(pbVar4,piVar2);
    *(int *)(pbVar4 + 0x28) = iVar12;
    pbVar4[2] = (byte)uStack_54;
    yaffs_set_obj_name_from_oh(pbVar4,piVar2);
    *pbVar4 = *pbVar4 & 0xbf;
    iVar3 = yaffs_find_or_create_by_number(param_1,piVar2[1],3);
    if (iVar3 == 0) {
      bVar16 = true;
LAB_c04f80ba:
      if (DAT_c081a3c0 << 1 < 0) {
        printk(&DAT_c075cdb4);
      }
      yaffs_add_obj_to_dir(*(undefined4 *)(param_1 + 0xda8),pbVar4);
      iVar3 = *(int *)(pbVar4 + 100);
      if (iVar3 == 2) {
        iVar3 = yaffs_clone_str(piVar2 + 0x4b);
        *(int *)(pbVar4 + 0x68) = iVar3;
        if (iVar3 == 0) goto LAB_c04f7dce;
      }
      else {
        if (iVar3 == 4) goto LAB_c04f7f66;
        if ((iVar3 == 1) && (*(int *)(param_1 + 0x60) != 0)) goto LAB_c04f8152;
      }
    }
    else {
      if (*(int *)(iVar3 + 100) == 0) {
        *(undefined4 *)(iVar3 + 100) = 3;
        *(int *)(iVar3 + 0x68) = iVar3 + 0x68;
        *(int *)(iVar3 + 0x6c) = iVar3 + 0x68;
      }
      else if (*(int *)(iVar3 + 100) != 3) {
        bVar16 = false;
        goto LAB_c04f80ba;
      }
      yaffs_add_obj_to_dir(iVar3,pbVar4);
      iVar3 = *(int *)(pbVar4 + 100);
      if (iVar3 == 2) {
        iVar3 = yaffs_clone_str(piVar2 + 0x4b);
        *(int *)(pbVar4 + 0x68) = iVar3;
        if (iVar3 == 0) goto LAB_c04f7dce;
        goto LAB_c04f7f94;
      }
      if (iVar3 == 4) {
        bVar16 = false;
LAB_c04f7f66:
        *(int *)(pbVar4 + 0x6c) = piVar2[0x4a];
        pppppppbStack_78[1] = (byte ******)(pbVar4 + 0x14);
        *(byte ********)(pbVar4 + 0x14) = pppppppbStack_78;
        *(byte *********)(pbVar4 + 0x18) = &pppppppbStack_78;
        pppppppbStack_78 = (byte *******)(pbVar4 + 0x14);
      }
      else {
        if ((iVar3 != 1) || (*(int *)(param_1 + 0x60) == 0)) goto LAB_c04f7f94;
        bVar16 = false;
LAB_c04f8152:
        uVar17 = yaffs_oh_to_size(param_1,piVar2,0);
        *(undefined8 *)(pbVar4 + 0x68) = uVar17;
      }
    }
  }
  else {
    yaffs_set_chunk_bit(param_1,uVar15,uVar7);
    *puVar10 = *puVar10 & 0xfff003ff |
               ((((int)(*puVar10 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
    iVar3 = yaffs_find_or_create_by_number(param_1,iStack_6c,1);
    if (iVar3 == 0) goto LAB_c04f7dce;
    iVar12 = yaffs_put_chunk_in_file(iVar3,iStack_68,iVar12,1);
    bVar16 = iVar12 == 0;
    if (*(int *)(iVar3 + 100) == 1) {
      uVar9 = *(int *)(param_1 + 0xc0) * (iStack_68 + -1) + iStack_64;
      if (*(int *)(iVar3 + 0x74) < (int)(uint)(*(uint *)(iVar3 + 0x70) < uVar9)) {
        *(uint *)(iVar3 + 0x70) = uVar9;
        *(undefined4 *)(iVar3 + 0x74) = 0;
        if (*(int *)(param_1 + 0x60) == 0) {
          *(uint *)(iVar3 + 0x68) = uVar9;
          *(undefined4 *)(iVar3 + 0x6c) = 0;
        }
      }
    }
  }
  if (bVar16) {
LAB_c04f7dce:
    bVar16 = true;
    uVar9 = uStack_80;
    goto LAB_c04f7dd0;
  }
LAB_c04f7f94:
  uVar7 = uVar7 + 1;
  goto LAB_c04f7cf0;
}
