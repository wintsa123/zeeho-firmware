// 功能：YAFFS/YAFFS2 超级块初始化：解析挂载选项与 MTD 设备、校验块几何、分配 dev/param、安装 MTD 驱动并登记全局链表、yaffs_guts_initialise 初始化、启动后台线程、建立根 inode 并填充 superblock（版本 1/2 不同分支）。
// 名称：yaffs_internal_read_super.constprop.0
// 地址：0xc04f0584
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04f07de) */
/* WARNING: Removing unreachable block (ram,0xc04f07e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int yaffs_internal_read_super_constprop_0(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_75 [33];
  int iStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  if (param_2 == 0) {
    printk(&DAT_c075b468);
    return 0;
  }
  *(undefined **)(param_2 + 0x24) = &DAT_c06dd1e8;
  uVar11 = *(uint *)(param_2 + 0x34) & 1;
  *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x400;
  *(undefined4 *)(param_2 + 0x3c) = 0x5941ff53;
  *(undefined4 **)(param_2 + 0x30) = &DAT_c081a4b8;
  if (*(int *)(param_2 + 8) == 0) {
    printk(&DAT_c075b480);
  }
  else {
    iVar4 = bdevname(*(undefined4 *)(param_2 + 0x6c),auStack_75);
    if (iVar4 == 0) {
      printk(&DAT_c075b49c);
    }
    else {
      uVar12 = *(undefined4 *)(param_2 + 8);
      uVar5 = bdevname(*(undefined4 *)(param_2 + 0x6c),auStack_75);
      pcVar9 = "rw";
      if (uVar11 != 0) {
        pcVar9 = "ro";
      }
      printk(&DAT_c075b4b8,uVar12,uVar5,pcVar9);
    }
  }
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_c07556d8;
  }
  printk(&DAT_c075b4dc,param_3);
  __memzero(&iStack_54,0x2c);
  iVar4 = yaffs_parse_options(&iStack_54,param_3);
  if (iVar4 != 0) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0x1000;
  uVar10 = DAT_c081a3c0;
  *(undefined1 *)(param_2 + 0xc) = 0xc;
  if (((int)(uVar10 << 0x1e) < 0) &&
     (printk(&DAT_c075b4f8,param_1), (int)(DAT_c081a3c0 << 0x1e) < 0)) {
    printk(&DAT_c075b524,*(undefined4 *)(param_2 + 0x10));
  }
  if ((DAT_c081a3c0 & 0xf0000000) != 0) {
    uVar10 = *(uint *)(param_2 + 8);
    uVar5 = bdevname(*(undefined4 *)(param_2 + 0x6c),auStack_75);
    printk(&DAT_c075b550,uVar10 >> 0x14,uVar10 & 0xfffff,uVar5);
  }
  uVar10 = get_mtd_device(0,*(uint *)(param_2 + 8) & 0xfffff);
  if (0xfffff000 < uVar10) {
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    printk(&DAT_c075b584,*(uint *)(param_2 + 8) & 0xfffff);
    return 0;
  }
  if (param_1 == 1) {
    if (0x7ff < *(uint *)(uVar10 + 0x14)) {
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075b5c4);
        goto LAB_c04f0728;
      }
      if (iStack_54 == 0) goto LAB_c04f07f0;
      goto LAB_c04f07ea;
    }
LAB_c04f074c:
    if (*(uint *)(uVar10 + 0x20) < 0x1c) {
      iVar4 = 1;
    }
    else {
      iVar4 = 1;
      if (iStack_54 == 0) {
        uVar5 = 0;
        goto LAB_c04f075c;
      }
    }
  }
  else {
LAB_c04f0728:
    if (iStack_54 == 0) {
      if (*(int *)(uVar10 + 0x14) == 0x200) {
        if ((DAT_c081a3c0 & 0xf0000000) != 0) {
          printk(&DAT_c075b5e4);
          goto LAB_c04f074c;
        }
        iVar4 = 1;
      }
      else {
LAB_c04f07f0:
        iVar4 = 2;
      }
      if (0x1b < *(uint *)(uVar10 + 0x20)) {
        uVar5 = 0;
        goto LAB_c04f075c;
      }
    }
    else {
LAB_c04f07ea:
      iVar4 = 2;
    }
  }
  uVar5 = 1;
LAB_c04f075c:
  iVar6 = yaffs_verify_mtd(uVar10,iVar4,uVar5);
  if (-1 < iVar6) {
    if (uVar11 == 0) {
      if (*(int *)(uVar10 + 4) << 0x15 < 0) {
        uVar12 = 0;
      }
      else {
        printk(&DAT_c075b604);
        uVar12 = 1;
        *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 1;
      }
    }
    else {
      uVar12 = 1;
    }
    puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    iVar6 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if ((puVar7 == (undefined4 *)0x0) || (iVar6 == 0)) {
      kfree(puVar7);
      kfree(iVar6);
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075b640);
        return 0;
      }
    }
    else {
      __memzero(puVar7,0xe94);
      __memzero(iVar6,0x3c);
      puVar7[0x2b] = iVar6;
      *(int *)iVar6 = iVar6;
      *(int *)(iVar6 + 4) = iVar6;
      *(undefined4 **)(param_2 + 600) = puVar7;
      puVar7[0x2c] = uVar10;
      *(undefined4 **)(iVar6 + 8) = puVar7;
      *(int *)(iVar6 + 0xc) = param_2;
      puVar7[0x3a] = uVar12;
      uVar12 = *(undefined4 *)(uVar10 + 0x38);
      puVar7[1] = uVar5;
      puVar7[7] = 5;
      if (iStack_48 == 0) {
        uVar5 = 10;
      }
      else {
        uVar5 = 0;
      }
      puVar7[8] = uVar5;
      *puVar7 = uVar12;
      puVar7[0x11] = 1;
      if (iStack_38 != 0) {
        puVar7[0x19] = (uint)(iStack_3c == 0);
      }
      puVar7[0x1c] = 1;
      if (iStack_40 != 0) {
        puVar7[0xc] = (uint)(iStack_44 == 0);
      }
      puVar7[0xe] = 1;
      puVar7[0x1e] = uStack_2c;
      puVar7[0xf] = 500;
      if (iStack_30 != 0) {
        puVar7[0xe] = uStack_34;
      }
      if (iVar4 == 2) {
        puVar7[0xd] = 1;
        puVar7[2] = *(undefined4 *)(uVar10 + 0x14);
        uVar5 = __udivsi3(*(undefined4 *)(uVar10 + 0x10));
        puVar7[3] = uVar5;
        iVar4 = YCALCBLOCKS(*(undefined4 *)(uVar10 + 8),*(undefined4 *)(uVar10 + 0xc),
                            *(undefined4 *)(uVar10 + 0x10));
      }
      else {
        puVar7[0xd] = 0;
        iVar4 = YCALCBLOCKS(*(undefined4 *)(uVar10 + 8),*(undefined4 *)(uVar10 + 0xc),0x4000);
        puVar7[2] = 0x200;
        puVar7[3] = 0x20;
      }
      puVar7[5] = 0;
      puVar7[6] = iVar4 + -1;
      yaffs_mtd_drv_install(puVar7);
      puVar7[0x16] = 0xc04ee2ad;
      puVar7[0x17] = 0xc04ee36d;
      *(int *)(puVar7[0x2b] + 0xc) = param_2;
      *(undefined1 *)((int)puVar7 + 0x41) = uStack_4c;
      *(undefined1 *)(puVar7 + 0x10) = uStack_50;
      puVar7[10] = 1;
      mutex_lock(0xc0845d68);
      puVar3 = DAT_c081a4b4;
      iVar4 = 0;
      do {
        bVar2 = true;
        puVar8 = DAT_c081a4b0;
        while ((undefined4 **)puVar8 != &DAT_c081a4b0) {
          piVar1 = puVar8 + 0xd;
          puVar8 = (undefined4 *)*puVar8;
          if (*piVar1 == iVar4) {
            bVar2 = false;
          }
        }
        iVar4 = iVar4 + 1;
      } while (!bVar2);
      puVar8 = (undefined4 *)puVar7[0x2b];
      *(int *)(iVar6 + 0x34) = iVar4;
      DAT_c081a4b4 = puVar8;
      *puVar8 = &DAT_c081a4b0;
      puVar8[1] = puVar3;
      *puVar3 = puVar8;
      mutex_unlock(0xc0845d68);
      iVar4 = puVar7[0x2b];
      *(int *)(iVar4 + 0x28) = iVar4 + 0x28;
      *(int *)(iVar4 + 0x2c) = iVar4 + 0x28;
      puVar7[0x15] = 0xc04ee2b9;
      __mutex_init(puVar7[0x2b] + 0x18,"&(yaffs_dev_to_lc(dev)->gross_lock)",&DAT_c0845d74);
      yaffs_gross_lock(puVar7);
      iVar4 = yaffs_guts_initialise(puVar7);
      if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
        pcVar9 = "OK";
        if (iVar4 != 1) {
          pcVar9 = "FAILED";
        }
        printk(&DAT_c075b6ac,pcVar9);
      }
      if (iVar4 == 1) {
        yaffs_bg_start(puVar7);
        if (*(int *)(iVar6 + 0x10) == 0) {
          puVar7[0x1c] = 0;
          uVar13 = yaffs_max_file_size(puVar7);
          *(undefined8 *)(param_2 + 0x18) = uVar13;
          yaffs_gross_unlock(puVar7);
        }
        else {
          uVar13 = yaffs_max_file_size(puVar7);
          *(undefined8 *)(param_2 + 0x18) = uVar13;
          yaffs_gross_unlock(puVar7);
        }
        uVar5 = yaffs_root(puVar7);
        iVar4 = yaffs_get_inode(param_2,0x41ed,0,uVar5);
        if (iVar4 != 0) {
          iVar6 = DAT_c081a3c0 << 0x1e;
          *(undefined **)(iVar4 + 0xbc) = &DAT_c06dd000;
          *(undefined **)(iVar4 + 0x18) = &DAT_c06dcf80;
          if (iVar6 < 0) {
            printk(&DAT_c075b6dc);
          }
          iVar4 = d_make_root(iVar4);
          if (iVar4 != 0) {
            iVar6 = puVar7[0x3b];
            *(int *)(param_2 + 0x40) = iVar4;
            if ((iVar6 == 0) && (puVar7[0x2b] != 0)) {
              *(undefined4 *)(puVar7[0x2b] + 0x38) = 1;
            }
            if ((DAT_c081a3c0 & 0xf0000000) != 0) {
              printk(&DAT_c075b708,puVar7[0x3b]);
            }
            if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
              printk(&DAT_c075b738);
            }
            __cleancache_init_fs(param_2);
            return param_2;
          }
        }
      }
      else {
        if (*(int *)(iVar6 + 0x10) == 0) {
          puVar7[0x1c] = 0;
        }
        uVar13 = yaffs_max_file_size(puVar7);
        *(undefined8 *)(param_2 + 0x18) = uVar13;
        yaffs_gross_unlock(puVar7);
      }
    }
  }
  return 0;
}
