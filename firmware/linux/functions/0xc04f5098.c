// 功能：YAFFS 完整初始化：底层初始化后计算 chunk 位移、块/chunk 保留数等几何参数，分配临时缓冲池与缓存数组，初始化 tnode/对象池，创建初始目录，执行 checkpoint 恢复或 yaffs1_scan/yaffs2_scan_backwards 扫描并校验空闲块，失败回滚释放。
// 名称：yaffs_guts_initialise
// 地址：0xc04f5098
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_guts_initialise(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar2 = yaffs_guts_ll_init();
  if (iVar2 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    printk(&DAT_c075c3f8);
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xe4) = 1;
  if (uVar3 == 0) {
    iVar2 = 0;
    uVar6 = 0;
  }
  else if ((uVar3 & 1) == 0) {
    uVar6 = 0;
    uVar8 = uVar3;
    do {
      uVar8 = uVar8 >> 1;
      uVar6 = uVar6 + 1;
    } while (-1 < (int)(uVar8 << 0x1f));
    uVar3 = uVar3 >> (uVar6 & 0xff);
    iVar2 = (1 << (uVar6 & 0xff)) + -1;
  }
  else {
    iVar2 = 0;
    uVar6 = 0;
  }
  uVar8 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xd8) = uVar6;
  *(uint *)(param_1 + 0xdc) = uVar3;
  *(int *)(param_1 + 0xe0) = iVar2;
  uVar3 = *(int *)(param_1 + 0xf8) * uVar8 + uVar8;
  if (uVar3 < 2) {
    if (*(int *)(param_1 + 0x68) == 0) {
LAB_c04f52fc:
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0xcc) = 0x10;
      *(undefined4 *)(param_1 + 0xd0) = 0xffff;
      *(undefined2 *)(param_1 + 0xc4) = 0;
      iVar2 = 0x20;
      goto LAB_c04f5148;
    }
    *(undefined4 *)(param_1 + 0xcc) = 0x10;
    *(undefined4 *)(param_1 + 0xd0) = 0xffff;
LAB_c04f547a:
    uVar3 = 1;
    uVar5 = 1;
    *(undefined2 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0x20;
  }
  else {
    iVar2 = 0;
    uVar6 = 0;
    while( true ) {
      uVar7 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      if (uVar7 != 0) {
        iVar2 = iVar2 + 1;
      }
      uVar7 = uVar6 + 1;
      if (uVar3 == 1) break;
      uVar6 = uVar7;
    }
    if (iVar2 != 0) {
      uVar7 = uVar6 + 2;
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      if ((int)(uVar7 << 0x1f) < 0) {
        uVar7 = uVar7 + 1;
      }
      if (uVar7 < 0x10) goto LAB_c04f52fc;
      *(uint *)(param_1 + 0xcc) = uVar7;
      iVar2 = (uVar7 & 0xfffffff) << 1;
      if (uVar7 * 0x10 < 0xf9) {
        iVar2 = 0x20;
      }
      *(int *)(param_1 + 0xd0) = (1 << (uVar7 & 0xff)) + -1;
      *(undefined2 *)(param_1 + 0xc4) = 0;
      uVar3 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xcc) = 0x10;
      *(undefined4 *)(param_1 + 0xd0) = 0xffff;
      if (uVar7 < 0x11) goto LAB_c04f547a;
      iVar2 = 0x20;
      *(short *)(param_1 + 0xc4) = (short)(uVar7 - 0x10);
      uVar3 = 1 << (uVar7 - 0x10 & 0xff) & 0xffff;
    }
LAB_c04f5148:
    uVar5 = (undefined2)uVar3;
    *(int *)(param_1 + 0xd4) = iVar2;
  }
  *(undefined2 *)(param_1 + 0xc6) = uVar5;
  if (uVar8 < uVar3) {
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    printk(&DAT_c075c41c);
    return 0;
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xdac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd7c) = 1;
  *(int *)(param_1 + 0xe24) = param_1 + 0xe24;
  *(int *)(param_1 + 0xe28) = param_1 + 0xe24;
  *(undefined4 *)(param_1 + 0xe50) = 0;
  *(undefined4 *)(param_1 + 0xe54) = 0;
  *(undefined4 *)(param_1 + 0xe58) = 0;
  *(undefined4 *)(param_1 + 0xe60) = 0;
  *(undefined4 *)(param_1 + 0xd84) = 0;
  *(undefined4 *)(param_1 + 0xdb0) = 0;
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  *(undefined4 *)(param_1 + 0xdd0) = 0;
  *(undefined4 *)(param_1 + 0xdcc) = 0;
  *(undefined4 *)(param_1 + 0xe6c) = 0;
  *(undefined4 *)(param_1 + 0xe70) = 0;
  *(undefined4 *)(param_1 + 0xe74) = 0;
  *(undefined4 *)(param_1 + 0xe78) = 0;
  *(undefined4 *)(param_1 + 0xe48) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  *(undefined4 *)(param_1 + 0xe18) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 0;
  yaffs_endian_config(param_1);
  __memzero(param_1 + 0xdd4,0x30);
  do {
    *(undefined4 *)(param_1 + 0xdd8 + iVar2 * 8) = 0;
    iVar4 = __kmalloc(*(undefined4 *)(param_1 + 8),0x2400040);
    *(int *)(param_1 + 0xdd4 + iVar2 * 8) = iVar4;
    iVar2 = iVar2 + 1;
  } while (iVar4 != 0 && iVar2 < 6);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0xdb4) = 0;
    *(undefined4 *)(param_1 + 0xd74) = 0;
    *(undefined4 *)(param_1 + 0xe88) = 0;
LAB_c04f5324:
    bVar1 = true;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
      bVar1 = true;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0xdb4) = 0;
    *(undefined4 *)(param_1 + 0xd74) = 0;
    if (uVar3 != 0) {
      iVar2 = uVar3 * 0x1c;
      if (0x14 < uVar3) {
        *(undefined4 *)(param_1 + 0x20) = 0x14;
      }
      iVar4 = __kmalloc(iVar2,0x2400040);
      *(int *)(param_1 + 0xdb4) = iVar4;
      if (iVar4 != 0) {
        if (iVar2 != 0) {
          __memzero(iVar4,iVar2);
        }
        if (*(int *)(param_1 + 0x20) == 0) {
LAB_c04f5502:
          *(undefined4 *)(param_1 + 0xdb8) = 0;
          *(undefined4 *)(param_1 + 0xe88) = 0;
          goto LAB_c04f53fa;
        }
        iVar2 = 0;
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar2) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar2 + 8) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar2 + 0xc) = 0;
          iVar4 = __kmalloc(*(undefined4 *)(param_1 + 8),0x2400040);
          iVar9 = *(int *)(param_1 + 0xdb4) + iVar2;
          iVar2 = iVar2 + 0x1c;
          *(int *)(iVar9 + 0x18) = iVar4;
          if (*(uint *)(param_1 + 0x20) <= uVar3) {
            if (iVar4 != 0) goto LAB_c04f5502;
            break;
          }
        } while (iVar4 != 0);
      }
      *(undefined4 *)(param_1 + 0xdb8) = 0;
      *(undefined4 *)(param_1 + 0xe88) = 0;
      goto LAB_c04f5324;
    }
    *(undefined4 *)(param_1 + 0xe88) = 0;
LAB_c04f53fa:
    iVar2 = __kmalloc(*(int *)(param_1 + 0xc) << 2,0x2400040);
    *(int *)(param_1 + 0xd74) = iVar2;
    if (iVar2 == 0) goto LAB_c04f5324;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
    iVar2 = yaffs_init_blocks(param_1);
    bVar1 = iVar2 == 0;
  }
  iVar4 = param_1 + 0x16c;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  yaffs_init_raw_tnodes_and_objs(param_1);
  iVar2 = iVar4;
  do {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = iVar2 + 0xc;
  } while (param_1 + 0xd6c != iVar2);
  if ((bVar1) || (iVar2 = yaffs_create_initial_dir(param_1), iVar2 == 0)) goto LAB_c04f535a;
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_c04f5390:
    iVar2 = yaffs1_scan(param_1);
joined_r0xc04f54f0:
    if (iVar2 != 0) {
LAB_c04f53a4:
      yaffs_guts_cleanup(param_1);
      *(undefined4 *)(param_1 + 0xe38) = 0;
      *(undefined4 *)(param_1 + 0xe34) = 0;
      *(undefined4 *)(param_1 + 0xe3c) = 0;
      *(undefined4 *)(param_1 + 0xe4c) = 0;
      *(undefined4 *)(param_1 + 0xe64) = 0;
      *(undefined4 *)(param_1 + 0xe68) = 0;
      yaffs_verify_free_chunks(param_1);
      yaffs_verify_blocks(param_1);
      if ((*(int *)(param_1 + 0xec) == 0) && (*(int *)(param_1 + 0x118) != 0)) {
        yaffs2_checkpt_invalidate(param_1);
      }
      if ((int)(DAT_c081a3c0 << 0x17) < 0) {
        printk(&DAT_c075c49c);
        return 1;
      }
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar2 = yaffs_summary_init(param_1);
      if (iVar2 == 0) goto LAB_c04f535a;
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_c04f5390;
    }
    iVar2 = yaffs2_checkpt_restore(param_1);
    if (iVar2 != 0) {
      yaffs_check_obj_details_loaded(*(undefined4 *)(param_1 + 0xda4));
      if ((DAT_c081a3c0 & 0x808000) != 0) {
        printk(&DAT_c075c43c);
      }
      goto LAB_c04f53a4;
    }
    yaffs_deinit_blocks(param_1);
    yaffs_deinit_raw_tnodes_and_objs(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0xd70) = 0;
    *(undefined4 *)(param_1 + 0xdc8) = 0;
    *(undefined4 *)(param_1 + 0xdcc) = 0;
    *(undefined4 *)(param_1 + 0xdd0) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
    iVar2 = yaffs_init_blocks(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    yaffs_init_raw_tnodes_and_objs(param_1);
    do {
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 4) = iVar4;
      *(undefined4 *)(iVar4 + 8) = 0;
      iVar4 = iVar4 + 0xc;
    } while (param_1 + 0xd6c != iVar4);
    if ((iVar2 != 0) && (iVar2 = yaffs_create_initial_dir(param_1), iVar2 != 0)) {
      iVar2 = yaffs2_scan_backwards(param_1);
      goto joined_r0xc04f54f0;
    }
  }
  yaffs_guts_cleanup(param_1);
LAB_c04f535a:
  if ((int)(DAT_c081a3c0 << 0x17) < 0) {
    printk(&DAT_c075c468);
  }
  if (*(int *)(param_1 + 0xe4) == 0) {
    return 0;
  }
  yaffs_deinitialise_part_0(param_1);
  return 0;
}
