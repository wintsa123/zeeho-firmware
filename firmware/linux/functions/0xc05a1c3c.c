// 功能：重新验证 sd 磁盘：分配缓冲后发送 TEST UNIT READY，处理未就绪与介质不存在，必要时等待磁盘启动；读取 VPD 与缓存模式，读取容量（优先 READ CAPACITY(16)，否则 10），校验并设置逻辑/物理块大小、丢弃与保护配置及只读状态。
// 名称：sd_revalidate_disk
// 地址：0xc05a1c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sd_revalidate_disk(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  char cVar20;
  int *piVar21;
  byte bVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  byte bVar26;
  bool bVar27;
  bool bVar28;
  byte *pbVar29;
  undefined4 uVar30;
  uint uVar31;
  undefined4 *puVar32;
  uint uStack_60;
  uint uStack_58;
  byte bStack_3e;
  char cStack_3d;
  char cStack_3c;
  byte bStack_3b;
  undefined4 uStack_34;
  ushort uStack_30;
  byte bStack_2d;
  byte bStack_2c;

  iVar19 = *(int *)(param_1 + 0x210);
  iVar25 = *(int *)(iVar19 + 4);
  uVar14 = *(uint *)(iVar25 + 900);
  bVar28 = 3 < uVar14;
  if (uVar14 != 4) {
    bVar28 = uVar14 != 6;
  }
  if (!bVar28 || (uVar14 == 4 || uVar14 == 7)) {
    return 0;
  }
  iVar15 = *(int *)(*(int *)(iVar19 + 0x140) + 0x20c);
  pbVar6 = (byte *)kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
  if (pbVar6 == (byte *)0x0) {
    iVar25 = *(int *)(iVar19 + 0x140);
    if (iVar25 != 0) {
      iVar25 = iVar25 + 0xc;
    }
    sdev_prefix_printk(&DAT_c0758dc4,*(undefined4 *)(iVar19 + 4),iVar25,
                       "sd_revalidate_disk: Memory allocation failure.\n");
    return 0;
  }
  uStack_60 = 0;
  bVar28 = false;
  do {
    iVar23 = 1;
    do {
      do {
        uStack_34 = uStack_34 & 0xffffff00;
        __memzero((int)&uStack_34 + 1,9);
        pbVar29 = &bStack_3e;
        uVar14 = 0;
        uVar31 = 1000;
        puVar32 = (undefined4 *)&DAT_00000005;
        uVar7 = scsi_execute_req_flags
                          (*(undefined4 *)(iVar19 + 4),&uStack_34,3,0,0,pbVar29,1000,5,0);
        iVar8 = media_not_present(iVar19,&bStack_3e);
        if (iVar8 != 0) goto LAB_c05a1ddc;
        if (uVar7 == 0) {
          if (iVar23 == 3) {
            if (bVar28) goto LAB_c05a24f0;
            goto LAB_c05a1ddc;
          }
          uVar13 = 0;
LAB_c05a1db6:
          if (bVar28) goto LAB_c05a1ed4;
LAB_c05a1dbe:
          if ((uVar13 != 0) && ((uVar7 & 0xfe) != 0x22 && (uVar7 & 0xfe) != 0x14)) {
            sd_print_result(iVar19,"Test Unit Ready failed",uVar7);
          }
          goto LAB_c05a1ddc;
        }
        bVar27 = iVar23 == 3;
        iVar23 = iVar23 + 1;
        bVar2 = (bStack_3e & 0x70) == 0x70;
        if (bVar27) {
          if ((int)(uVar7 << 4) < 0) goto LAB_c05a1d52;
          uVar13 = uVar7 & 0xee;
          if (!bVar28) goto LAB_c05a1dbe;
          goto LAB_c05a1ed4;
        }
        uVar13 = uVar7 & 0xee;
      } while ((uVar13 != 0) && ((uVar7 & 0xfe) != 0x22 && (uVar7 & 0xfe) != 0x14));
      if (-1 < (int)(uVar7 << 4)) goto LAB_c05a1db6;
      if ((bStack_3e & 0x70) != 0x70) {
        bVar2 = false;
        goto LAB_c05a1d52;
      }
    } while (cStack_3d == '\x06');
    bVar2 = true;
LAB_c05a1d52:
    iVar23 = *(int *)(iVar19 + 4);
    if ((int)((uint)*(byte *)(iVar23 + 0xab) << 0x1e) < 0) {
LAB_c05a1eca:
      if (!bVar28) goto LAB_c05a1ddc;
      break;
    }
    if (!bVar2) {
LAB_c05a1ef8:
      if (!bVar28) {
        if (*(int *)(iVar19 + 0x140) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar19 + 0x140) + 0xc;
        }
        sdev_prefix_printk(&DAT_c0768f14,iVar23,iVar8,"Unit Not Ready\n");
        iVar23 = *(int *)(iVar19 + 0x140);
        if (iVar23 != 0) {
          iVar23 = iVar23 + 0xc;
        }
        scsi_print_sense_hdr(*(undefined4 *)(iVar19 + 4),iVar23,&bStack_3e);
        goto LAB_c05a1ddc;
      }
      break;
    }
    if (cStack_3d == '\x02') {
      if (((cStack_3c == '\x04') && (bStack_3b < 0x1c)) &&
         ((int)((0x8001808U >> (uint)bStack_3b) << 0x1f) < 0)) goto LAB_c05a1eca;
      if (bVar28) {
        msleep(1000);
        printk(".");
      }
      else {
        if (*(int *)(iVar19 + 0x140) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar19 + 0x140) + 0xc;
        }
        sdev_prefix_printk(&DAT_c0768f14,iVar23,iVar8,"Spinning up disk...");
        uStack_34 = CONCAT22(uStack_34._2_2_,0x100);
        uStack_34 = CONCAT31(uStack_34._1_3_,0x1b);
        __memzero((int)&uStack_34 + 2,8);
        uStack_30 = CONCAT11(uStack_30._1_1_,1);
        pbVar29 = &bStack_3e;
        if ((int)((uint)*(byte *)(*(int *)(iVar19 + 4) + 0xab) << 0x1b) < 0) {
          uStack_30 = CONCAT11(uStack_30._1_1_,0x11);
        }
        uVar31 = 1000;
        puVar32 = (undefined4 *)&DAT_00000005;
        uVar14 = 0;
        scsi_execute_req_flags(*(int *)(iVar19 + 4),&uStack_34,3,0,0,pbVar29,1000,5,0);
        msleep(1000);
        uStack_60 = -20000;
        printk(".");
      }
    }
    else {
      if ((cStack_3d != '\x06') || (cStack_3c != '(')) goto LAB_c05a1ef8;
      if (bVar28) {
        msleep(1000);
      }
      else {
        uStack_60 = -0x733c;
        msleep(1000);
      }
    }
    bVar28 = bVar2;
  } while (-1 < (int)(uStack_60 + 30000));
  uVar13 = uVar7 & 0xee;
LAB_c05a1ed4:
  if (((uVar13 == 0) || ((uVar7 & 0xfe) == 0x14)) || ((uVar7 & 0xfe) == 0x22)) {
LAB_c05a24f0:
    printk("ready\n");
  }
  else {
    printk("not responding...\n");
  }
LAB_c05a1ddc:
  if (*(char *)(iVar19 + 0x178) != '\0') {
    uVar7 = *(uint *)(iVar19 + 0x148);
    pbVar16 = *(byte **)(iVar19 + 0x14c);
    piVar24 = *(int **)(iVar19 + 4);
    if (((*(ushort *)(*piVar24 + 0xc4) < 0x10) ||
        ((int)((uint)*(byte *)(piVar24 + 0x2b) << 0x1a) < 0)) ||
       ((*(byte *)((int)piVar24 + 0x65) < 6 &&
        (((3 < *(byte *)((int)piVar24 + 0x65) & ~*(byte *)((int)piVar24 + 0xad)) == 0 ||
         (-1 < (int)((uint)*(byte *)(piVar24[0x1e] + 5) << 0x1f))))))) {
      uStack_58 = read_capacity_10(iVar19,piVar24,pbVar6);
      if (uStack_58 == 0xffffffb5) {
LAB_c05a25d2:
        uStack_58 = 0xffffffb5;
LAB_c05a25d8:
        iVar8 = *(int *)(iVar19 + 0x140);
        if (iVar8 != 0) {
          iVar8 = iVar8 + 0xc;
        }
        iVar23 = 0;
        sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar8,
                           "Unsupported sector size %d.\n",uStack_58,pbVar29);
        *(undefined4 *)(iVar19 + 0x148) = 0;
        *(undefined4 *)(iVar19 + 0x14c) = 0;
        uStack_58 = 0x200;
      }
      else {
        if ((int)uStack_58 < 0) goto LAB_c05a21d8;
        if (*(int *)(iVar19 + 0x14c) == 0) {
LAB_c05a2066:
          if (*(char *)((int)piVar24 + 0xab) < '\0') {
            uVar31 = *(uint *)(iVar19 + 0x148);
            pbVar9 = *(byte **)(iVar19 + 0x14c);
LAB_c05a2086:
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(iVar19 + 4),iVar23,
                               "Adjusting the sector count from its reported value: %llu\n",uVar31,
                               pbVar9);
            iVar23 = *(int *)(iVar19 + 0x148);
            *(int *)(iVar19 + 0x148) = iVar23 + -1;
            *(uint *)(iVar19 + 0x14c) = *(int *)(iVar19 + 0x14c) + -1 + (uint)(iVar23 != 0);
            uVar14 = uVar31;
            pbVar29 = pbVar9;
          }
          else if ((int)((uint)*(byte *)(piVar24 + 0x2b) << 0x1f) < 0) {
            uVar31 = *(uint *)(iVar19 + 0x148);
            pbVar9 = *(byte **)(iVar19 + 0x14c);
            if ((uVar31 & 1) != 0) goto LAB_c05a2086;
          }
        }
        else {
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                             "Very big device. Trying to use READ CAPACITY(16).\n");
          if ((-1 < (int)((uint)*(byte *)(piVar24 + 0x2b) << 0x1b)) &&
             (uVar31 = read_capacity_16_part_0(iVar19,piVar24,pbVar6), -1 < (int)uVar31)) {
            uStack_58 = uVar31;
            goto LAB_c05a2066;
          }
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                             "Using 0xffffffff as device size\n");
          *(undefined4 *)(iVar19 + 0x148) = 0;
          *(undefined4 *)(iVar19 + 0x14c) = 1;
        }
        if (uStack_58 == 0) {
          if (*(int *)(iVar19 + 0x140) == 0) {
            iVar23 = 0;
          }
          else {
            iVar23 = *(int *)(iVar19 + 0x140) + 0xc;
          }
          uStack_58 = 0x200;
          sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                             "Sector size 0 reported, assuming 512.\n",uVar14,pbVar29);
          iVar23 = 0;
        }
        else {
          iVar23 = (int)uStack_58 >> 0x1f;
          if (((uStack_58 - 0x200 & 0xfffffdff) != 0) && ((uStack_58 - 0x800 & 0xfffff7ff) != 0))
          goto LAB_c05a25d8;
        }
      }
      blk_queue_logical_block_size(piVar24[1],uStack_58);
      string_get_size(*(undefined4 *)(iVar19 + 0x148),*(undefined4 *)(iVar19 + 0x14c),uStack_58,
                      iVar23,1,&bStack_3e,10);
      pbVar29 = (byte *)&uStack_34;
      uVar31 = 10;
      uVar14 = 0;
      string_get_size(*(undefined4 *)(iVar19 + 0x148),*(undefined4 *)(iVar19 + 0x14c),uStack_58,
                      iVar23,0,pbVar29,10);
      uVar13 = *(uint *)(iVar19 + 0x148);
      pbVar9 = *(byte **)(iVar19 + 0x14c);
      if (((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x1a) < 0) ||
         (pbVar16 != pbVar9 || uVar7 != uVar13)) {
        iVar23 = *(int *)(iVar19 + 0x140);
        if (iVar23 != 0) {
          iVar23 = iVar23 + 0xc;
        }
        puVar32 = &uStack_34;
        pbVar16 = &bStack_3e;
        uVar31 = uStack_58;
        sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                           "%llu %d-byte logical blocks: (%s/%s)\n",uVar13,pbVar9,uStack_58,puVar32,
                           pbVar16);
        uVar7 = *(uint *)(iVar19 + 0x16c);
        uVar14 = uVar13;
        pbVar29 = pbVar9;
        if (uStack_58 != uVar7) {
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                             "%u-byte physical blocks\n",uVar7,pbVar9,uVar31,puVar32,pbVar16);
          uVar14 = uVar7;
          pbVar29 = pbVar9;
        }
        pbVar9 = *(byte **)(iVar19 + 0x14c);
      }
      if (pbVar9 != (byte *)0x0) {
        *(byte *)((int)piVar24 + 0xaa) = *(byte *)((int)piVar24 + 0xaa) | 8;
      }
      blk_queue_physical_block_size(piVar24[1],*(undefined4 *)(iVar19 + 0x16c));
      *(uint *)(*(int *)(iVar19 + 4) + 0x5c) = uStack_58;
    }
    else {
      if (-1 < (int)((uint)*(byte *)(piVar24 + 0x2b) << 0x1b)) {
        uStack_58 = read_capacity_16_part_0(iVar19,piVar24,pbVar6);
        if (uStack_58 == 0xffffffb5) goto LAB_c05a25d2;
        if (uStack_58 == 0xffffffed) goto LAB_c05a21d8;
        if (-1 < (int)uStack_58) goto LAB_c05a2066;
      }
      uStack_58 = read_capacity_10(iVar19,piVar24,pbVar6);
      if (-1 < (int)uStack_58) goto LAB_c05a2066;
    }
LAB_c05a21d8:
    if (((int)((uint)*(byte *)(iVar25 + 0xaa) << 0x18) < 0) ||
       ((4 < *(byte *)(iVar25 + 0x65) && (-1 < (int)((uint)*(byte *)(iVar25 + 0xaa) << 0x19))))) {
      if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x19) < 0) {
        iVar23 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if ((iVar23 != 0) &&
           (iVar8 = scsi_get_vpd_page(*(undefined4 *)(iVar19 + 4),0xb2,iVar23,8), iVar8 == 0)) {
          bVar26 = *(byte *)(iVar19 + 0x17d);
          *(byte *)(iVar19 + 0x17d) = bVar26 | 8;
          bVar22 = *(byte *)(iVar23 + 5);
          *(byte *)(iVar19 + 0x17d) =
               bVar22 >> 5 & 2 | bVar22 >> 7 | bVar22 >> 3 & 4 | bVar26 & 0xf8 | 8;
        }
        kfree(iVar23);
      }
      iVar8 = *(int *)(*(int *)(iVar19 + 4) + 0x5c);
      iVar23 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if ((iVar23 != 0) &&
         (iVar11 = scsi_get_vpd_page(*(undefined4 *)(iVar19 + 4),0xb0,iVar23,0x40), iVar11 == 0)) {
        blk_queue_io_min(*(undefined4 *)(*(int *)(iVar19 + 0x140) + 0x20c),
                         iVar8 * (uint)CONCAT11(*(undefined1 *)(iVar23 + 6),
                                                *(undefined1 *)(iVar23 + 7)));
        uVar7 = *(uint *)(iVar23 + 8);
        *(uint *)(iVar19 + 0x150) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        uVar7 = *(uint *)(iVar23 + 0xc);
        *(uint *)(iVar19 + 0x154) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        if (*(char *)(iVar23 + 3) == '<') {
          uVar7 = *(uint *)(iVar23 + 0x28);
          *(uint *)(iVar19 + 0x158) =
               uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
          if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x19) < 0) {
            uVar7 = *(uint *)(iVar23 + 0x14);
            if (uVar7 != 0 && *(int *)(iVar23 + 0x18) != 0) {
              *(uint *)(iVar19 + 0x15c) =
                   uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18;
            }
            uVar7 = *(uint *)(iVar23 + 0x1c);
            *(uint *)(iVar19 + 0x160) =
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
            if (*(char *)(iVar23 + 0x20) < '\0') {
              uVar7 = *(uint *)(iVar23 + 0x20);
              *(uint *)(iVar19 + 0x164) =
                   (uVar7 & 0x7f) << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
            }
            bVar22 = *(byte *)(iVar19 + 0x17d);
            uVar7 = (uint)bVar22;
            if ((int)(uVar7 << 0x1c) < 0) {
              if ((((bVar22 & 1) != 0) && (*(int *)(iVar19 + 0x15c) != 0)) &&
                 (-1 < (int)((uint)*(byte *)(iVar19 + 0x17c) << 0x18))) goto LAB_c05a2d2a;
              if ((int)(uVar7 << 0x1e) < 0) goto LAB_c05a2eb4;
              if ((int)(uVar7 << 0x1d) < 0) {
                sd_config_discard(iVar19,3);
              }
              else {
                if (((bVar22 & 1) != 0) && (*(int *)(iVar19 + 0x15c) != 0)) goto LAB_c05a2d2a;
                sd_config_discard(iVar19,5);
              }
            }
            else if (*(int *)(iVar19 + 0x15c) == 0) {
LAB_c05a2eb4:
              sd_config_discard(iVar19,2);
            }
            else {
LAB_c05a2d2a:
              sd_config_discard(iVar19,1);
            }
          }
        }
      }
      kfree(iVar23);
      iVar23 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (((iVar23 != 0) &&
          (iVar8 = scsi_get_vpd_page(*(undefined4 *)(iVar19 + 4),0xb1,iVar23,0x40), iVar8 == 0)) &&
         (CONCAT11(*(undefined1 *)(iVar23 + 4),*(undefined1 *)(iVar23 + 5)) == 1)) {
        iVar8 = *(int *)(*(int *)(iVar19 + 0x140) + 0x20c);
        *(uint *)(iVar8 + 0x204) = *(uint *)(iVar8 + 0x204) | 0x1000;
        iVar8 = *(int *)(*(int *)(iVar19 + 0x140) + 0x20c);
        *(uint *)(iVar8 + 0x204) = *(uint *)(iVar8 + 0x204) & 0xfffeffff;
      }
      kfree(iVar23);
    }
    iVar23 = *(int *)(iVar19 + 4);
    cVar1 = *(char *)(iVar19 + 0x179);
    set_disk_ro(*(undefined4 *)(iVar19 + 0x140),0);
    bVar22 = *(byte *)(iVar23 + 0xaa) & 0x20;
    if ((*(byte *)(iVar23 + 0xaa) & 0x20) == 0) {
      bVar26 = *(byte *)(iVar23 + 0xab) & 1;
      if ((*(byte *)(iVar23 + 0xab) & 1) == 0) {
        puVar32 = &uStack_34;
        pbVar29 = (byte *)0x3e8;
        uVar31 = 5;
        uVar14 = 4;
        uVar7 = scsi_mode_sense(iVar23,bVar26,0x3f,pbVar6,4,1000,5,puVar32,bVar26);
        if (((uVar7 & 0xee) != 0) && ((uVar7 & 0xfe) != 0x22 && (uVar7 & 0xfe) != 0x14)) {
          puVar32 = &uStack_34;
          uVar31 = 5;
          pbVar29 = (byte *)0x3e8;
          uVar14 = 4;
          uVar7 = scsi_mode_sense(iVar23,0,0,pbVar6,4,1000,5,puVar32,0);
          if (((uVar7 & 0xee) != 0) && ((uVar7 & 0xfe) != 0x14 && (uVar7 & 0xfe) != 0x22)) {
            puVar32 = &uStack_34;
            uVar31 = 5;
            pbVar29 = (byte *)0x3e8;
            uVar14 = 0xff;
            uVar7 = scsi_mode_sense(iVar23,0,0x3f,pbVar6,0xff,1000,5,puVar32,0);
            goto LAB_c05a2236;
          }
        }
      }
      else {
        puVar32 = &uStack_34;
        uVar31 = 5;
        pbVar29 = (byte *)0x3e8;
        uVar14 = 0xc0;
        uVar7 = scsi_mode_sense(iVar23,bVar22,0x3f,pbVar6,0xc0,1000,5,puVar32,bVar22);
LAB_c05a2236:
        if (((uVar7 & 0xee) != 0) && ((uVar7 & 0xfe) != 0x22 && (uVar7 & 0xfe) != 0x14)) {
          uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
          if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            sdev_prefix_printk(&DAT_c0758dc4,*(undefined4 *)(iVar19 + 4),iVar23,
                               "Test WP failed, assume Write Enabled\n");
            uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
          }
          goto LAB_c05a227c;
        }
      }
      *(byte *)(iVar19 + 0x179) = bStack_2d >> 7;
      set_disk_ro(*(undefined4 *)(iVar19 + 0x140));
      uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) == 0) {
        cVar20 = *(char *)(iVar19 + 0x179);
        if (cVar1 == cVar20) goto LAB_c05a227c;
      }
      else {
        cVar20 = *(char *)(iVar19 + 0x179);
      }
      iVar23 = *(int *)(iVar19 + 0x140);
      pcVar17 = "on";
      if (iVar23 != 0) {
        iVar23 = iVar23 + 0xc;
      }
      if (cVar20 == '\0') {
        pcVar17 = "off";
      }
      sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,"Write Protect is %s\n",
                         pcVar17);
      iVar23 = *(int *)(iVar19 + 0x140);
      puVar32 = (undefined4 *)(uint)pbVar6[3];
      if (iVar23 != 0) {
        iVar23 = iVar23 + 0xc;
      }
      uVar31 = (uint)pbVar6[2];
      pbVar29 = (byte *)(uint)pbVar6[1];
      uVar14 = (uint)*pbVar6;
      sdev_prefix_printk(&DAT_c0753818,*(undefined4 *)(iVar19 + 4),iVar23,
                         "Mode Sense: %02x %02x %02x %02x\n",uVar14,pbVar29,uVar31,puVar32);
      uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
    }
    else {
      uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
        iVar23 = *(int *)(iVar19 + 0x140);
        if (iVar23 != 0) {
          iVar23 = iVar23 + 0xc;
        }
        sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                           "Assuming Write Enabled\n");
        uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
      }
    }
LAB_c05a227c:
    piVar24 = *(int **)(iVar19 + 4);
    if ((uVar7 & 2) == 0) {
      bVar22 = *(byte *)((int)piVar24 + 0xaa);
      if ((bVar22 & 0x10) == 0) {
        uVar13 = 4;
        if ((char)piVar24[0x19] == '\x0e') {
          iVar23 = 6;
          bVar26 = 8;
        }
        else {
          iVar23 = 8;
          bVar26 = 0;
        }
LAB_c05a22b8:
        uVar31 = 5;
        puVar32 = &uStack_34;
        pbVar29 = (byte *)0x3e8;
        uVar3 = uVar7 & 7;
        uVar4 = uVar7 & 0xf;
        uVar5 = uVar7 & 0x1f;
        uVar14 = uVar13;
        uVar10 = scsi_mode_sense(piVar24,bVar26,iVar23,pbVar6,uVar13,1000,5,puVar32,&bStack_3e);
        uStack_60 = uVar10 & 0xee;
        uVar10 = uVar10 & 0xfe;
        if ((uStack_60 != 0) && (uVar10 != 0x22 && uVar10 != 0x14)) {
LAB_c05a230a:
          uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
          if ((bStack_3e & 0x70) == 0x70) {
LAB_c05a2bfc:
            if (((cStack_3d == '\x05') && (cStack_3c == '$')) && (bStack_3b == 0)) {
              if ((uVar7 & 0x20) == 0) goto LAB_c05a2aa4;
              iVar23 = *(int *)(iVar19 + 0x140);
              if (iVar23 != 0) {
                iVar23 = iVar23 + 0xc;
              }
              sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                                 "Cache data unavailable\n");
              uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
              piVar21 = *(int **)(iVar19 + 4);
              goto LAB_c05a2348;
            }
          }
          if ((uVar7 & 0x20) != 0) {
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            pcVar17 = "Asking for cache data failed\n";
LAB_c05a2338:
            sdev_prefix_printk(&DAT_c07552e8,*(undefined4 *)(iVar19 + 4),iVar23,pcVar17);
            uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
            piVar21 = *(int **)(iVar19 + 4);
            goto LAB_c05a2348;
          }
LAB_c05a2aa4:
          if (-1 < (char)piVar24[0x2b]) goto LAB_c05a2376;
          piVar21 = *(int **)(iVar19 + 4);
          goto LAB_c05a2ab2;
        }
        if (bStack_2c == 0) {
          uVar7 = (uint)*(byte *)(iVar19 + 0x17c);
          if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            sdev_prefix_printk(&DAT_c07552e8,*(undefined4 *)(iVar19 + 4),iVar23,
                               "Missing header in MODE_SENSE response\n");
            if ((int)uStack_34 < 3) goto LAB_c05a230a;
            if (0x200 < (int)uStack_34) {
              if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x1a) < 0) {
                iVar23 = 6;
                uVar13 = 0;
                goto LAB_c05a2b44;
              }
              goto LAB_c05a2c92;
            }
LAB_c05a2830:
            iVar23 = 6;
            uVar7 = uStack_34;
LAB_c05a2834:
            puVar32 = &uStack_34;
            pbVar29 = (byte *)0x3e8;
            uVar31 = 5;
            uVar14 = uVar7;
            uStack_60 = scsi_mode_sense(piVar24,bVar26,iVar23,pbVar6,uVar7,1000,5,puVar32,&bStack_3e
                                       );
            uVar10 = uStack_60 & 0xfe;
            uStack_60 = uStack_60 & 0xee;
            goto LAB_c05a2860;
          }
          if (2 < (int)uStack_34) {
            if (0x200 < (int)uStack_34) {
LAB_c05a2c92:
              iVar23 = 6;
              goto LAB_c05a2c96;
            }
            goto LAB_c05a2830;
          }
          if ((bStack_3e & 0x70) == 0x70) goto LAB_c05a2bfc;
          goto LAB_c05a2aa4;
        }
        if ((int)uStack_34 < 3) goto LAB_c05a230a;
        if (0x200 < (int)uStack_34) {
          if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
LAB_c05a2b44:
            iVar8 = *(int *)(iVar19 + 0x140);
            if (iVar8 != 0) {
              iVar8 = iVar8 + 0xc;
            }
            pbVar29 = &DAT_00000200;
            uVar14 = uStack_34;
            sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar8,
                               "Truncating mode parameter data from %d to %d bytes\n",uStack_34,
                               0x200);
          }
          if ((iVar23 == 0x3f) && ((int)((uint)*(byte *)((int)piVar24 + 0xab) << 0x1f) < 0)) {
            uVar7 = 0xc0;
            goto LAB_c05a2b80;
          }
LAB_c05a2c96:
          uVar7 = 0x200;
          goto LAB_c05a2834;
        }
        uVar7 = uStack_34;
        if ((iVar23 == 0x3f) && ((*(byte *)((int)piVar24 + 0xab) & 1) != 0)) {
          uVar7 = 0xc0;
        }
LAB_c05a2b80:
        if ((int)uVar13 < (int)uVar7) goto LAB_c05a2834;
LAB_c05a2860:
        if ((uStack_60 != 0) && (uVar10 != 0x22 && uVar10 != 0x14)) goto LAB_c05a230a;
        iVar23 = (uint)uStack_30 + (uint)bStack_2c;
        while (iVar23 < (int)uVar7) {
          iVar8 = uVar7 - iVar23;
          bVar22 = pbVar6[iVar23] & 0x3f;
          if ((bVar22 - 6 & 0xfd) == 0) {
            if (iVar8 < 3) {
LAB_c05a28b6:
              bVar22 = *(byte *)(iVar19 + 0x17c);
              if ((bVar22 & 0x20) == 0) goto LAB_c05a2c9c;
              if (*(int *)(iVar19 + 0x140) == 0) {
                pcVar17 = "Incomplete mode parameter data\n";
                iVar23 = 0;
              }
              else {
                iVar23 = *(int *)(iVar19 + 0x140) + 0xc;
                pcVar17 = "Incomplete mode parameter data\n";
              }
              goto LAB_c05a2338;
            }
            if (bVar22 == 8) {
              bVar26 = *(byte *)(iVar19 + 0x17c);
              bVar22 = pbVar6[iVar23 + 2];
              *(byte *)(iVar19 + 0x17c) = bVar26 & 0xfb | bVar22 & 4;
              *(byte *)(iVar19 + 0x17c) = bVar26 & 0xf3 | bVar22 & 4 | (pbVar6[iVar23 + 2] & 1) << 3
              ;
            }
            else {
              *(byte *)(iVar19 + 0x17c) =
                   (~pbVar6[iVar23 + 2] & 1) << 2 | *(byte *)(iVar19 + 0x17c) & 0xf3;
            }
            bVar22 = *(byte *)(iVar19 + 0x17c) & 0xef | bStack_2d & 0x10;
            *(byte *)(iVar19 + 0x17c) = bVar22;
            if ((int)((uint)*(byte *)((int)piVar24 + 0xad) << 0x1e) < 0) {
              if ((int)((uint)bVar22 << 0x1a) < 0) {
                iVar23 = *(int *)(iVar19 + 0x140);
                if (iVar23 != 0) {
                  iVar23 = iVar23 + 0xc;
                }
                sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar19 + 4),iVar23,
                                   "Disabling FUA\n",uVar14,pbVar29);
              }
              piVar24 = *(int **)(iVar19 + 4);
              bVar22 = *(byte *)(iVar19 + 0x17c) & 0xef;
              *(byte *)(iVar19 + 0x17c) = bVar22;
              uVar31 = (uint)bVar22;
            }
            else {
              bVar22 = *(byte *)(iVar19 + 0x17c);
              uVar31 = (uint)bVar22;
              piVar24 = *(int **)(iVar19 + 4);
              if (((bVar22 & 0x10) != 0) && ((piVar24[0x2a] & 0x88000U) == 0)) {
                if ((bVar22 & 0x20) != 0) {
                  iVar23 = *(int *)(iVar19 + 0x140);
                  if (iVar23 != 0) {
                    iVar23 = iVar23 + 0xc;
                  }
                  sdev_prefix_printk(&DAT_c0768f14,piVar24,iVar23,
                                     "Uses READ/WRITE(6), disabling FUA\n",uVar14,pbVar29);
                  piVar24 = *(int **)(iVar19 + 4);
                }
                bVar22 = *(byte *)(iVar19 + 0x17c) & 0xef;
                *(byte *)(iVar19 + 0x17c) = bVar22;
                uVar31 = (uint)bVar22;
              }
            }
            if (((uVar31 & 4) != 0) && (*(char *)(iVar19 + 0x179) != '\0')) {
              bVar22 = (byte)uVar31 & 0xfb;
              *(byte *)(iVar19 + 0x17c) = bVar22;
              uVar31 = (uint)bVar22;
            }
            if (((((uVar31 & 0x20) != 0) || (-((int)(uVar31 << 0x1d) >> 0x1f) != uVar3 >> 2)) ||
                (-((int)(uVar31 << 0x1c) >> 0x1f) != uVar4 >> 3)) ||
               (-((int)(uVar31 << 0x1b) >> 0x1f) != uVar5 >> 4)) {
              if (*(int *)(iVar19 + 0x140) == 0) {
                iVar23 = 0;
              }
              else {
                iVar23 = *(int *)(iVar19 + 0x140) + 0xc;
              }
              if ((uVar31 & 4) == 0) {
                pcVar17 = "disabled";
              }
              else {
                pcVar17 = "enabled";
              }
              pcVar12 = "supports DPO and FUA";
              pcVar18 = "disabled";
              if ((uVar31 & 8) == 0) {
                pcVar18 = "enabled";
              }
              if ((uVar31 & 0x10) == 0) {
                pcVar12 = "doesn\'t support DPO or FUA";
              }
              sdev_prefix_printk(&DAT_c0768f14,piVar24,iVar23,
                                 "Write cache: %s, read cache: %s, %s\n",pcVar17,pcVar18,pcVar12);
              piVar24 = *(int **)(iVar19 + 4);
            }
            goto LAB_c05a2390;
          }
          if ((pbVar6[iVar23] & 0x40) == 0) {
            if (iVar8 < 2) goto LAB_c05a28b6;
            iVar23 = (uint)pbVar6[iVar23 + 1] + iVar23 + 2;
          }
          else {
            if (iVar8 < 4) goto LAB_c05a28b6;
            iVar23 = iVar23 + 4 + (uint)pbVar6[iVar23 + 3] + (uint)pbVar6[iVar23 + 2] * 0x100;
          }
        }
        bVar22 = *(byte *)(iVar19 + 0x17c);
        if ((bVar22 & 0x20) != 0) {
          if (*(int *)(iVar19 + 0x140) == 0) {
            pcVar17 = "No Caching mode page found\n";
            iVar23 = 0;
          }
          else {
            iVar23 = *(int *)(iVar19 + 0x140) + 0xc;
            pcVar17 = "No Caching mode page found\n";
          }
          goto LAB_c05a2338;
        }
LAB_c05a2c9c:
        uVar7 = (uint)bVar22;
        if (-1 < (char)piVar24[0x2b]) {
          piVar21 = *(int **)(iVar19 + 4);
          goto LAB_c05a2354;
        }
LAB_c05a2ad4:
        piVar21 = *(int **)(iVar19 + 4);
LAB_c05a2ad6:
        *(byte *)(iVar19 + 0x17c) = *(byte *)(iVar19 + 0x17c) | 4;
        piVar24 = piVar21;
      }
      else {
        piVar21 = piVar24;
        if (((char)piVar24[0x19] != '\x0e') && (bVar26 = bVar22 & 0x20, (bVar22 & 0x20) == 0)) {
          iVar23 = 0x3f;
          if ((*(byte *)((int)piVar24 + 0xab) & 1) == 0) {
            uVar13 = 4;
          }
          else {
            uVar13 = 0xc0;
          }
          goto LAB_c05a22b8;
        }
LAB_c05a2348:
        if ((char)piVar24[0x2b] < '\0') {
LAB_c05a2ab2:
          if ((int)(uVar7 << 0x1a) < 0) {
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            sdev_prefix_printk(&DAT_c0768f14,piVar21,iVar23,"Assuming drive cache: write back\n",
                               uVar14,pbVar29,uVar31,puVar32);
            goto LAB_c05a2ad4;
          }
          goto LAB_c05a2ad6;
        }
LAB_c05a2354:
        if ((int)(uVar7 << 0x1a) < 0) {
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          sdev_prefix_printk(&DAT_c07552e8,piVar21,iVar23,"Assuming drive cache: write through\n",
                             uVar14,pbVar29,uVar31,puVar32);
LAB_c05a2376:
          piVar21 = *(int **)(iVar19 + 4);
        }
        *(byte *)(iVar19 + 0x17c) = *(byte *)(iVar19 + 0x17c) & 0xfb;
        piVar24 = piVar21;
      }
      *(byte *)(iVar19 + 0x17c) = *(byte *)(iVar19 + 0x17c) & 0xe7;
    }
LAB_c05a2390:
    if (((char)piVar24[0x19] == '\0') && (*(char *)(iVar19 + 0x17a) != '\0')) {
      uVar14 = scsi_mode_sense(piVar24,1,10,pbVar6,0x24,1000,5,&uStack_34,&bStack_3e);
      if ((((uVar14 & 0xee) == 0) || ((uVar14 & 0xfe) == 0x22 || (uVar14 & 0xfe) == 0x14)) &&
         ((bStack_2c != 0 && (5 < uStack_34)))) {
        iVar23 = (uint)bStack_2c + (uint)uStack_30;
        if ((pbVar6[iVar23] & 0x3f) != 10) {
          if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x1a) < 0) {
            iVar23 = *(int *)(iVar19 + 0x140);
            if (iVar23 != 0) {
              iVar23 = iVar23 + 0xc;
            }
            sdev_prefix_printk(&DAT_c07552e8,*(undefined4 *)(iVar19 + 4),iVar23,
                               "ATO Got wrong page\n");
          }
          goto LAB_c05a240c;
        }
        piVar24 = *(int **)(iVar19 + 4);
        if ((char)pbVar6[iVar23 + 5] < '\0') {
          *(byte *)(iVar19 + 0x17c) = *(byte *)(iVar19 + 0x17c) | 1;
        }
      }
      else {
        if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x1a) < 0) {
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          sdev_prefix_printk(&DAT_c0758dc4,*(undefined4 *)(iVar19 + 4),iVar23,
                             "getting Control mode page failed, assume no ATO\n");
        }
        if ((bStack_3e & 0x70) == 0x70) {
          iVar23 = *(int *)(iVar19 + 0x140);
          if (iVar23 != 0) {
            iVar23 = iVar23 + 0xc;
          }
          scsi_print_sense_hdr(*(undefined4 *)(iVar19 + 4),iVar23,&bStack_3e);
          piVar24 = *(int **)(iVar19 + 4);
        }
        else {
LAB_c05a240c:
          piVar24 = *(int **)(iVar19 + 4);
        }
      }
    }
    if ((int)((uint)*(byte *)(*piVar24 + 0xe9) << 0x1e) < 0) {
      *(byte *)((int)piVar24 + 0xaa) = *(byte *)((int)piVar24 + 0xaa) | 4;
    }
    else {
      iVar23 = scsi_report_opcode(piVar24,pbVar6,0x200,0x12);
      if (iVar23 < 0) {
        *(byte *)((int)piVar24 + 0xaa) = *(byte *)((int)piVar24 + 0xaa) | 2;
        iVar23 = scsi_get_vpd_page(piVar24,0x89,pbVar6,0x40);
        if (iVar23 == 0) {
          *(byte *)((int)piVar24 + 0xaa) = *(byte *)((int)piVar24 + 0xaa) | 4;
        }
      }
      iVar23 = scsi_report_opcode(piVar24,pbVar6,0x200,0x93);
      if (iVar23 == 1) {
        *(byte *)(iVar19 + 0x17d) = *(byte *)(iVar19 + 0x17d) | 0x20;
      }
      iVar23 = scsi_report_opcode(piVar24,pbVar6,0x200,0x41);
      if (iVar23 == 1) {
        *(byte *)(iVar19 + 0x17d) = *(byte *)(iVar19 + 0x17d) | 0x10;
      }
    }
  }
  uVar14 = 0xffff;
  sd_set_flush_flag(iVar19);
  uVar31 = *(uint *)(iVar19 + 0x150);
  if ((*(byte *)(iVar25 + 0xaa) & 8) != 0) {
    uVar14 = 0xffffffff;
  }
  if ((uVar31 != 0) && (uVar31 <= uVar14)) {
    uVar14 = uVar31;
  }
  *(uint *)(iVar15 + 0x300) = uVar14 << (0x16U - LZCOUNT(*(undefined4 *)(iVar25 + 0x5c)) & 0xff);
  uVar31 = *(uint *)(iVar19 + 0x154);
  if (uVar31 == 0) {
    bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
LAB_c05a1f3e:
    iVar23 = LZCOUNT(*(undefined4 *)(iVar25 + 0x5c));
    uVar31 = uVar14 >> iVar23 + 10;
    iVar8 = uVar14 << (0xfffffff6U - iVar23 & 0xff);
    uVar14 = uVar14 << (0x16U - iVar23 & 0xff);
    bVar28 = uVar14 != 0;
    if (!bVar28 && (iVar8 == 0 && uVar31 == 0)) {
      uVar14 = 0xa00;
    }
    if (bVar28 || (iVar8 != 0 || uVar31 != 0)) {
      bVar28 = iVar8 == 0 && uVar31 == 0;
      if (iVar8 == 0 && uVar31 == 0) {
        bVar28 = uVar14 < 0xa01;
      }
      if (!bVar28) {
        uVar14 = 0xa00;
      }
    }
  }
  else {
    iVar23 = *(int *)(iVar19 + 4);
    if (uVar14 < uVar31) {
      bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
        iVar8 = *(int *)(iVar19 + 0x140);
        if (iVar8 != 0) {
          iVar8 = iVar8 + 0xc;
        }
        sdev_prefix_printk(&DAT_c0758dc4,iVar23,iVar8,
                           "Optimal transfer size %u logical blocks > dev_max (%u logical blocks)\n"
                           ,uVar31,uVar14);
        bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      }
      goto LAB_c05a1f3e;
    }
    if (0xffff < uVar31) {
      bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
        if (*(int *)(iVar19 + 0x140) == 0) {
          uVar30 = 0xffff;
          pcVar17 =
          "Optimal transfer size %u logical blocks > sd driver limit (%u logical blocks)\n";
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar19 + 0x140) + 0xc;
          pcVar17 =
          "Optimal transfer size %u logical blocks > sd driver limit (%u logical blocks)\n";
          uVar30 = 0xffff;
        }
LAB_c05a25bc:
        sdev_prefix_printk(&DAT_c0758dc4,iVar23,iVar8,pcVar17,uVar31,uVar30);
        bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      }
      goto LAB_c05a1f3e;
    }
    uVar7 = *(int *)(iVar23 + 0x5c) * uVar31;
    if (uVar7 < 0x1000) {
      bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
        iVar8 = *(int *)(iVar19 + 0x140);
        if (iVar8 != 0) {
          iVar8 = iVar8 + 0xc;
        }
        uVar30 = 0x1000;
        pcVar17 = "Optimal transfer size %u bytes < PAGE_SIZE (%u bytes)\n";
        uVar31 = uVar7;
        goto LAB_c05a25bc;
      }
      goto LAB_c05a1f3e;
    }
    if ((*(int *)(iVar19 + 0x16c) - 1U & uVar7) != 0) {
      bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      if ((*(byte *)(iVar19 + 0x17c) & 0x20) != 0) {
        iVar8 = *(int *)(iVar19 + 0x140) + 0xc;
        if (*(int *)(iVar19 + 0x140) == 0) {
          iVar8 = 0;
        }
        sdev_prefix_printk(&DAT_c0758dc4,iVar23,iVar8,
                           "Optimal transfer size %u bytes not a multiple of physical block size (%u bytes)\n"
                           ,uVar7,*(int *)(iVar19 + 0x16c));
        bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
      }
      goto LAB_c05a1f3e;
    }
    if ((int)((uint)*(byte *)(iVar19 + 0x17c) << 0x1a) < 0) {
      iVar8 = *(int *)(iVar19 + 0x140);
      if (iVar8 != 0) {
        iVar8 = iVar8 + 0xc;
      }
      sdev_prefix_printk(&DAT_c074e7f8,iVar23,iVar8,"Optimal transfer size %u bytes\n",uVar7);
      uVar31 = *(uint *)(iVar19 + 0x154);
    }
    *(uint *)(iVar15 + 800) = uVar31 * *(int *)(iVar25 + 0x5c);
    bVar22 = *(byte *)(iVar19 + 0x17c) & 0x20;
    uVar14 = *(int *)(iVar19 + 0x154) << (0x16U - LZCOUNT(*(undefined4 *)(iVar25 + 0x5c)) & 0xff);
  }
  uVar31 = *(uint *)(iVar15 + 0x2fc);
  if (uVar31 <= uVar14) {
    uVar14 = uVar31;
  }
  if (bVar22 == 0) {
    if (*(uint *)(iVar15 + 0x300) <= uVar31) {
      uVar31 = *(uint *)(iVar15 + 0x300);
    }
    if (*(uint *)(iVar15 + 0x308) <= uVar31) goto LAB_c05a1fa4;
  }
  *(uint *)(iVar15 + 0x308) = uVar14;
LAB_c05a1fa4:
  uVar14 = *(uint *)(iVar19 + 0x148);
  *(byte *)(iVar19 + 0x17c) = *(byte *)(iVar19 + 0x17c) & 0xdf;
  iVar25 = LZCOUNT(*(undefined4 *)(iVar25 + 0x5c));
  *(uint *)(param_1 + 0x4c) =
       *(int *)(iVar19 + 0x14c) << (0x16U - iVar25 & 0xff) | uVar14 << (0xfffffff6U - iVar25 & 0xff)
       | uVar14 >> iVar25 + 10;
  *(uint *)(param_1 + 0x48) = uVar14 << (0x16U - iVar25 & 0xff);
  sd_config_write_same(iVar19);
  kfree(pbVar6);
  return 0;
}
