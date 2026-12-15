// 功能：FUSE fill_super：校验挂载标志，逐项解析 fd、rootmode、user_id、group_id、max_read、blksize 等选项，分配/初始化连接与设备，发送 INIT 并建立根 inode 及超级块操作。
// 名称：fuse_fill_super
// 地址：0xc04e7bc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_fill_super(int param_1,char *param_2)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  char *pcStack_64;
  uint uStack_60;
  undefined1 auStack_5c [24];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  byte bStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar11 = *(int *)(param_1 + 0x6c);
  if ((int)(*(uint *)(param_1 + 0x34) << 0x19) < 0) {
    return -0x16;
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xef7fffff;
  pcStack_64 = param_2;
  __memzero(&uStack_44,0x1c);
  uStack_30 = 0xffffffff;
  uStack_2c = 0x200;
LAB_c04e7c08:
  pcVar3 = strsep(&pcStack_64,",");
  if (pcVar3 != (char *)0x0) {
    while (*pcVar3 != '\0') {
      uVar4 = match_token(pcVar3,&DAT_c06db1b4,auStack_5c);
      switch(uVar4) {
      case 0:
        iVar5 = match_int(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        uStack_44 = uStack_60;
        bStack_34 = bStack_34 | 1;
        goto LAB_c04e7c08;
      case 1:
        iVar5 = match_octal(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        iVar5 = fuse_valid_type(uStack_60);
        if (iVar5 == 0) {
          return -0x16;
        }
        uStack_40 = uStack_60;
        bStack_34 = bStack_34 | 2;
        goto LAB_c04e7c08;
      case 2:
        iVar5 = fuse_match_uint(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        uStack_3c = uStack_60;
        if (uStack_60 == 0xffffffff) {
          return -0x16;
        }
        bStack_34 = bStack_34 | 4;
        goto LAB_c04e7c08;
      case 3:
        iVar5 = fuse_match_uint(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        uStack_38 = uStack_60;
        if (uStack_60 == 0xffffffff) {
          return -0x16;
        }
        bStack_34 = bStack_34 | 8;
        goto LAB_c04e7c08;
      case 4:
        bStack_34 = bStack_34 | 0x10;
        goto LAB_c04e7c08;
      case 5:
        bStack_34 = bStack_34 | 0x20;
        goto LAB_c04e7c08;
      case 6:
        iVar5 = match_int(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        uStack_30 = uStack_60;
        goto LAB_c04e7c08;
      case 7:
        if (iVar11 == 0) {
          return -0x16;
        }
        iVar5 = match_int(auStack_5c,&uStack_60);
        if (iVar5 != 0) {
          return -0x16;
        }
        uStack_2c = uStack_60;
        pcVar3 = strsep(&pcStack_64,",");
        if (pcVar3 == (char *)0x0) goto LAB_c04e7c5a;
        break;
      default:
        return -0x16;
      }
    }
    goto LAB_c04e7c08;
  }
LAB_c04e7c5a:
  if ((bStack_34 & 0xf) != 0xf) {
    return -0x16;
  }
  if (iVar11 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0x1000;
    *(undefined1 *)(param_1 + 0xc) = 0xc;
  }
  else {
    iVar5 = sb_set_blocksize(param_1,uStack_2c);
    if (iVar5 == 0) {
      return -0x16;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0x65735546;
  *(undefined **)(param_1 + 0x24) = &DAT_c06db1fc;
  *(undefined **)(param_1 + 0x30) = &DAT_c06db254;
  *(undefined4 *)(param_1 + 0x18) = 0xfffff000;
  *(undefined4 *)(param_1 + 0x1c) = 0xfff;
  *(undefined **)(param_1 + 0x58) = &DAT_c081a2d8;
  *(undefined4 *)(param_1 + 0x264) = 1;
  iVar5 = fget(uStack_44);
  if (iVar5 == 0) {
    return -0x16;
  }
  if ((*(undefined **)(iVar5 + 0x14) != &DAT_c06dad40) ||
     (*(undefined **)(*(int *)(iVar5 + 0x4c) + 0x68) != &DAT_c0808774)) {
    iVar12 = -0x16;
    goto LAB_c04e7ccc;
  }
  iVar6 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
  if (iVar6 == 0) {
    iVar12 = -0xc;
    goto LAB_c04e7ccc;
  }
  fuse_conn_init();
  *(undefined4 *)(iVar6 + 0x238) = 0xc04e6fdd;
  iVar7 = fuse_dev_alloc(iVar6);
  if (iVar7 == 0) {
    iVar12 = -0xc;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar13 = iVar6 + 0xc0;
    *(int *)(iVar6 + 0x23c) = param_1;
    *(undefined **)(iVar6 + 0xd8) = &DAT_c0759c48;
    *(undefined4 *)(iVar6 + 0x200) = uVar4;
    *(undefined4 *)(iVar6 + 200) = 8;
    *(undefined4 *)(iVar6 + 0xcc) = 0x14;
    iVar12 = bdi_init(iVar13);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_1 + 0x6c);
      *(byte *)(iVar6 + 0xb0) = *(byte *)(iVar6 + 0xb0) | 0x20;
      if (iVar12 == 0) {
        iVar12 = bdi_register_dev(iVar13,*(undefined4 *)(iVar6 + 0x200));
      }
      else {
        iVar12 = bdi_register(iVar13,0,"%u:%u-fuseblk",*(uint *)(iVar6 + 0x200) >> 0x14,
                              *(uint *)(iVar6 + 0x200) & 0xfffff);
      }
      if (iVar12 == 0) {
        bdi_set_max_ratio(iVar13,1);
        uVar9 = *(uint *)(param_1 + 0x34);
        *(int *)(param_1 + 0x70) = iVar13;
        uVar10 = uVar9 << 0xf;
        bVar14 = (int)uVar10 < 0;
        bVar1 = *(byte *)(iVar6 + 0xb4);
        if (bVar14) {
          uVar10 = (uint)*(byte *)(iVar6 + 0xb3);
        }
        if (bVar14) {
          *(byte *)(iVar6 + 0xb3) = (byte)uVar10 | 1;
        }
        *(uint *)(param_1 + 0x34) = uVar9 | 0x10000;
        *(int *)(param_1 + 600) = iVar6;
        *(byte *)(iVar6 + 0xb4) =
             (byte)(((bStack_34 & 0x1f) >> 4) << 2) | (byte)(((bStack_34 & 0x3f) >> 5) << 3) |
             bVar1 & 0xf3;
        *(uint *)(iVar6 + 0x10) = uStack_3c;
        *(uint *)(iVar6 + 0x14) = uStack_38;
        uVar9 = uStack_30;
        if (uStack_30 < 0x1000) {
          uVar9 = 0x1000;
        }
        *(uint *)(iVar6 + 0x18) = uVar9;
        fuse_get_root_inode(param_1,uStack_40);
        *(undefined **)(param_1 + 0x27c) = &DAT_c06dafc0;
        iVar13 = d_make_root();
        if (iVar13 == 0) {
          iVar12 = -0xc;
        }
        else {
          *(undefined **)(param_1 + 0x27c) = &DAT_c06db000;
          iVar8 = fuse_request_alloc(0);
          if (iVar8 == 0) {
            iVar12 = -0xc;
          }
          else {
            *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) | 4;
            if (iVar11 == 0) {
LAB_c04e7f0a:
              iVar12 = -0x16;
              mutex_lock(&DAT_c081a2a0);
              if ((*(int *)(iVar5 + 0x78) == 0) && (iVar12 = fuse_ctl_add_conn(iVar6), iVar12 == 0))
              {
                *(undefined1 **)(iVar6 + 0x1f8) = &DAT_c0845d4c;
                piVar2 = _DAT_c0845d50;
                iVar11 = iVar6 + 0x1f8;
                *(int **)(iVar6 + 0x1fc) = _DAT_c0845d50;
                _DAT_c0845d50 = (int *)iVar11;
                *piVar2 = iVar6 + 0x1f8;
                *(int *)(param_1 + 0x40) = iVar13;
                *(int *)(iVar5 + 0x78) = iVar7;
                mutex_unlock(&DAT_c081a2a0);
                fput(iVar5);
                *(undefined4 *)(iVar8 + 0xa0) = 7;
                *(undefined4 *)(iVar8 + 0xa4) = 0x1a;
                iVar11 = *(int *)(iVar6 + 200);
                *(uint *)(iVar8 + 0xac) = *(uint *)(iVar8 + 0xac) | 0x1ffffb;
                *(byte *)(iVar8 + 0x80) = *(byte *)(iVar8 + 0x80) | 1;
                *(undefined4 *)(iVar8 + 0x110) = 0xc04e742d;
                *(int *)(iVar8 + 0x5c) = iVar8 + 0xa0;
                *(int *)(iVar8 + 0x8c) = iVar8 + 0xa0;
                *(undefined4 *)(iVar8 + 0x2c) = 0x1a;
                *(int *)(iVar8 + 0xa8) = iVar11 << 0xc;
                *(undefined4 *)(iVar8 + 0x54) = 1;
                *(undefined4 *)(iVar8 + 0x84) = 1;
                *(undefined4 *)(iVar8 + 0x58) = 0x10;
                *(undefined4 *)(iVar8 + 0x88) = 0x40;
                fuse_request_send_background(iVar6,iVar8);
                return 0;
              }
              mutex_unlock(&DAT_c081a2a0);
            }
            else {
              iVar11 = fuse_request_alloc(0);
              *(int *)(iVar6 + 0x22c) = iVar11;
              if (iVar11 != 0) goto LAB_c04e7f0a;
              iVar12 = -0xc;
            }
            fuse_request_free(iVar8);
          }
          dput(iVar13);
        }
      }
    }
    fuse_dev_free(iVar7);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0xb0) << 0x1a) < 0) {
    bdi_destroy(iVar6 + 0xc0);
  }
  fuse_conn_put(iVar6);
  *(undefined4 *)(param_1 + 600) = 0;
LAB_c04e7ccc:
  fput(iVar5);
  return iVar12;
}
