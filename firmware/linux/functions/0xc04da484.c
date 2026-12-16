// 功能：挂载 FAT 主流程：读取 boot sector 与 BPB，计算簇数/FAT 起始和大小，解析挂载选项与字符集，分配 sb_info，初始化根 inode、缓存与 NFS 导出操作。
// 名称：fat_fill_super
// 地址：0xc04da484
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fat_fill_super(int param_1,char *param_2,uint param_3,uint param_4,code *param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort *puVar4;
  char *pcVar5;
  int iVar6;
  ushort *puVar7;
  undefined1 uVar8;
  uint extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  char *pcStack_8c;
  undefined4 uStack_88;
  ushort uStack_84;
  byte bStack_82;
  ushort uStack_80;
  ushort uStack_7e;
  ushort uStack_7c;
  uint uStack_78;
  byte bStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  ushort uStack_64;
  byte bStack_62;
  undefined4 uStack_60;
  char acStack_5c [56];

  uStack_a0 = param_3;
  puVar4 = (ushort *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  if (puVar4 == (ushort *)0x0) {
    return -0xc;
  }
  *(ushort **)(param_1 + 600) = puVar4;
  *(undefined **)(param_1 + 0x24) = &DAT_c06d7cb8;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x800;
  *(undefined4 *)(param_1 + 0x3c) = 0x4d44;
  *(undefined **)(param_1 + 0x30) = &DAT_c06d8020;
  __mutex_init(puVar4 + 0x1a,"&sbi->nfs_build_inode_lock",&DAT_c0845c38);
  __memzero(puVar4 + 0x52,0x18);
  puVar4[0x52] = 500;
  puVar4[0x53] = 0;
  *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0xef | (byte)((param_4 & 1) << 4);
  puVar4[0x54] = 10;
  puVar4[0x55] = 0;
  *(undefined4 *)(puVar4 + 0x2c) =
       *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc) + 0x308) + 4);
  *(undefined4 *)(puVar4 + 0x2e) =
       *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc) + 0x308) + 8);
  pcStack_8c = param_2;
  uVar3 = current_umask();
  puVar4[0x3b] = 0xffff;
  puVar4[0x31] = uVar3;
  puVar4[0x30] = uVar3;
  puVar4[0x32] = 0x1b5;
  if (*(undefined **)(puVar4 + 0x36) != &DAT_c081a0fc) {
    kfree(*(undefined **)(puVar4 + 0x36));
    *(undefined **)(puVar4 + 0x36) = &DAT_c081a0fc;
  }
  if (param_4 == 0) {
    puVar4[0x38] = 0;
    *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 0x10;
  }
  else {
    *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) & 0xef;
    puVar4[0x38] = 0x104;
  }
  puVar4[0x39] = 0x36e;
  puVar4[0x3c] = puVar4[0x3c] & 0xf110 | 0x80;
  *(undefined1 *)(puVar4 + 0x3a) = 0;
  if (pcStack_8c != (char *)0x0) {
switchD_c04da5de_caseD_e:
    pcVar5 = strsep(&pcStack_8c,",");
joined_r0xc04da5bc:
    if (pcVar5 == (char *)0x0) goto LAB_c04da6cc;
    if (*pcVar5 == '\0') goto switchD_c04da5de_caseD_e;
    iVar6 = match_token(pcVar5,&DAT_c06d7d10,acStack_5c);
    if (iVar6 == 0x29) {
      if (param_4 == 0) {
        iVar6 = match_token(pcVar5,&DAT_c06d7f40,acStack_5c);
      }
      else {
        iVar6 = match_token(pcVar5,&DAT_c06d7e60,acStack_5c);
      }
    }
    switch(iVar6) {
    case 0:
      goto switchD_c04da5de_caseD_0;
    case 1:
      *(undefined1 *)(puVar4 + 0x39) = 0x72;
      goto switchD_c04da5de_caseD_e;
    case 2:
      *(undefined1 *)(puVar4 + 0x39) = 0x73;
      goto switchD_c04da5de_caseD_e;
    case 3:
      iVar6 = match_int(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      *(uint *)(puVar4 + 0x2c) = uStack_88;
      break;
    case 4:
      iVar6 = match_int(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      *(uint *)(puVar4 + 0x2e) = uStack_88;
      break;
    case 5:
      iVar6 = match_octal(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      puVar4[0x31] = (ushort)uStack_88;
      puVar4[0x30] = (ushort)uStack_88;
      goto switchD_c04da5de_caseD_e;
    case 6:
      iVar6 = match_octal(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      puVar4[0x31] = (ushort)uStack_88;
      goto switchD_c04da5de_caseD_e;
    case 7:
      iVar6 = match_octal(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      puVar4[0x30] = (ushort)uStack_88;
      goto switchD_c04da5de_caseD_e;
    case 8:
      iVar6 = match_octal(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      puVar4[0x3b] = (ushort)uStack_88 & 0x12;
      goto switchD_c04da5de_caseD_e;
    case 9:
      iVar6 = match_int(acStack_5c,&uStack_88);
      if (iVar6 != 0) goto LAB_c04dab1a;
      puVar4[0x32] = (ushort)uStack_88;
      goto switchD_c04da5de_caseD_e;
    case 10:
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 4;
      goto switchD_c04da5de_caseD_e;
    case 0xb:
      if (param_4 != 0) goto switchD_c04da5de_caseD_14;
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 2;
      goto switchD_c04da5de_caseD_e;
    case 0xc:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 1;
      goto switchD_c04da5de_caseD_e;
    case 0xd:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 2;
    case 0xe:
      goto switchD_c04da5de_caseD_e;
    case 0xf:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 4;
      goto switchD_c04da5de_caseD_e;
    case 0x10:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 8;
      goto switchD_c04da5de_caseD_e;
    case 0x11:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0xf7;
      goto switchD_c04da5de_caseD_e;
    case 0x12:
      if (*(undefined **)(puVar4 + 0x36) != &DAT_c081a0fc) {
        kfree();
        *(undefined **)(puVar4 + 0x36) = &DAT_c081a0fc;
      }
      iVar6 = match_strdup(acStack_5c);
      if (iVar6 == 0) goto LAB_c04db02a;
      *(int *)(puVar4 + 0x36) = iVar6;
      goto switchD_c04da5de_caseD_e;
    case 0x13:
      puVar4[0x38] = 0x101;
      goto switchD_c04da5de_caseD_e;
    case 0x14:
      goto switchD_c04da5de_caseD_14;
    case 0x15:
      puVar4[0x38] = 0x204;
      goto switchD_c04da5de_caseD_e;
    case 0x16:
      puVar4[0x38] = 0x104;
      goto switchD_c04da5de_caseD_e;
    case 0x17:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0xdf;
      goto switchD_c04da5de_caseD_e;
    case 0x18:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 0x20;
      goto switchD_c04da5de_caseD_e;
    case 0x19:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0xbf;
      goto switchD_c04da5de_caseD_e;
    case 0x1a:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 0x40;
      goto switchD_c04da5de_caseD_e;
    case 0x1b:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] | 0x80;
      goto switchD_c04da5de_caseD_e;
    case 0x1c:
      *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0x7f;
      goto switchD_c04da5de_caseD_e;
    case 0x1d:
      fat_msg(param_1,&DAT_c074e7f8,"\"%s\" option is obsolete, not supported now",pcVar5);
      goto switchD_c04da5de_caseD_e;
    case 0x1e:
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 1;
      goto switchD_c04da5de_caseD_e;
    case 0x1f:
      puVar4[0x34] = 0;
      puVar4[0x35] = 0;
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 8;
      goto switchD_c04da5de_caseD_e;
    case 0x20:
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 0x10;
      goto switchD_c04da5de_caseD_e;
    case 0x21:
      *(undefined1 *)((int)puVar4 + 0x73) = 1;
      goto switchD_c04da5de_caseD_e;
    case 0x22:
      *(undefined1 *)((int)puVar4 + 0x73) = 2;
      goto switchD_c04da5de_caseD_e;
    case 0x23:
      *(undefined1 *)((int)puVar4 + 0x73) = 3;
      goto switchD_c04da5de_caseD_e;
    case 0x24:
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 0x20;
      goto switchD_c04da5de_caseD_e;
    default:
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"Unrecognized mount option \"%s\" or missing value",pcVar5);
      }
      goto LAB_c04dab1a;
    case 0x26:
      iVar6 = match_int(acStack_5c,&uStack_88);
      if ((iVar6 != 0) || (0xb40 < uStack_88 + 0x5a0)) goto LAB_c04dab1a;
      *(uint *)(puVar4 + 0x34) = uStack_88;
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 8;
      goto switchD_c04da5de_caseD_e;
    case 0x27:
      *(undefined1 *)(puVar4 + 0x3a) = 1;
      goto switchD_c04da5de_caseD_e;
    case 0x28:
      *(undefined1 *)(puVar4 + 0x3a) = 2;
      goto switchD_c04da5de_caseD_e;
    case 0x2a:
      *(byte *)((int)puVar4 + 0x79) = *(byte *)((int)puVar4 + 0x79) | 0x40;
      goto switchD_c04da5de_caseD_e;
    }
    if (uStack_88 == 0xffffffff) goto LAB_c04dab1a;
    goto switchD_c04da5de_caseD_e;
  }
LAB_c04da6cc:
  iVar6 = strcmp(*(char **)(puVar4 + 0x36),"utf8");
  if (iVar6 == 0) {
    fat_msg(param_1,&DAT_c0758dc4,
            "utf8 is not a recommended IO charset for FAT filesystems, filesystem will be case sensitive!"
           );
  }
  if (puVar4[0x3b] == 0xffff) {
    puVar4[0x3b] = ~puVar4[0x31] & 0x12;
  }
  if ((int)((uint)(byte)puVar4[0x3c] << 0x19) < 0) {
    *(byte *)(puVar4 + 0x3c) = (byte)puVar4[0x3c] & 0xdf;
  }
  if ((char)puVar4[0x3a] == '\x02') {
    *(undefined **)(param_1 + 0x30) = &DAT_c06d7ffc;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
  }
  (*param_5)(param_1);
  sb_min_blocksize(param_1,0x200);
  uStack_a8 = *(uint *)(param_1 + 0x10);
  iStack_a4 = 8;
  iVar6 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),uStack_a8,0,0);
  if (iVar6 == 0) {
    iVar15 = -5;
    fat_msg(param_1,&DAT_c07552e8,"unable to read boot sector");
    goto LAB_c04dab1e;
  }
  iVar15 = *(int *)(iVar6 + 0x1c);
  __memzero(&uStack_88,0x2c);
  uVar10 = (uint)*(ushort *)(iVar15 + 0xb);
  bVar1 = *(byte *)(iVar15 + 0xd);
  uStack_88 = CONCAT13(uStack_88._3_1_,*(undefined3 *)(iVar15 + 0xb));
  uStack_84 = *(ushort *)(iVar15 + 0xe);
  bStack_82 = *(byte *)(iVar15 + 0x10);
  uStack_80 = *(ushort *)(iVar15 + 0x11);
  uStack_7e = *(ushort *)(iVar15 + 0x13);
  uStack_7c = *(ushort *)(iVar15 + 0x16);
  uStack_78 = *(uint *)(iVar15 + 0x20);
  bStack_74 = *(byte *)(iVar15 + 0x25);
  uStack_70 = *(undefined4 *)(iVar15 + 0x27);
  iStack_6c = *(int *)(iVar15 + 0x24);
  uStack_68 = *(undefined4 *)(iVar15 + 0x2c);
  uStack_64 = *(ushort *)(iVar15 + 0x30);
  bStack_62 = *(byte *)(iVar15 + 0x41);
  uStack_60 = *(undefined4 *)(iVar15 + 0x43);
  if (uStack_84 == 0) {
    if (uStack_a0 == 0) {
      fat_msg(param_1,&DAT_c07552e8,"bogus number of reserved sectors");
    }
LAB_c04da818:
    if ((int)((uint)*(byte *)((int)puVar4 + 0x79) << 0x19) < 0) {
      puVar11 = *(uint **)(iVar6 + 0x1c);
      if ((*puVar11 & 0xff00ff) == 0x9000eb) {
        if ((((((*(short *)((int)puVar11 + 0xb) == 0) && (*(char *)((int)puVar11 + 0xd) == '\0')) &&
              (*(short *)((int)puVar11 + 0xe) == 0)) &&
             (((char)puVar11[4] == '\0' && (*(short *)((int)puVar11 + 0x11) == 0)))) &&
            ((*(short *)((int)puVar11 + 0x13) == 0 &&
             ((*(char *)((int)puVar11 + 0x15) == '\0' && (*(short *)((int)puVar11 + 0x16) == 0))))))
           && (((short)puVar11[6] == 0 && (*(short *)((int)puVar11 + 0x1a) == 0)))) {
          puVar11 = &DAT_c081a104;
          iVar15 = *(int *)(*(int *)(param_1 + 0x6c) + 8);
          uVar10 = *(uint *)(iVar15 + 0x30);
          iVar15 = *(int *)(iVar15 + 0x34);
          uVar12 = iVar15 >> 0x1f & 0x1ff;
          iVar15 = iVar15 + (uint)CARRY4(uVar12,uVar10);
          uVar10 = uVar12 + uVar10 >> 9 | iVar15 * 0x800000;
          iVar15 = iVar15 >> 9;
          iVar14 = 0;
          do {
            uVar12 = *puVar11;
            puVar11 = puVar11 + 5;
            if (iVar15 == 0 && uVar10 == uVar12) {
              if (uStack_a0 == 0) {
                fat_msg(param_1,&DAT_c074e7f8,
                        "This looks like a DOS 1.x volume; assuming default BPB values");
              }
              __memzero(&uStack_88,0x2c);
              iVar15 = iVar14 * 0x14;
              uStack_84 = 1;
              bStack_82 = 2;
              uStack_88._0_3_ = CONCAT12((char)*(undefined4 *)(&DAT_c081a108 + iVar15),0x200);
              uStack_80 = (ushort)*(undefined4 *)(&DAT_c081a10c + iVar15);
              uStack_7e = (ushort)(&DAT_c081a104)[iVar14 * 5];
              uStack_7c = (ushort)*(undefined4 *)(&DAT_c081a114 + iVar15);
              __brelse(iVar6);
              goto LAB_c04daba8;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 != 4);
          if (uStack_a0 == 0) {
            uStack_a8 = uVar10;
            iStack_a4 = iVar15;
            fat_msg(param_1,&DAT_c0758dc4,
                    "This looks like a DOS 1.x volume, but isn\'t a recognized floppy size (%llu sectors)"
                   );
            __brelse(iVar6);
            goto LAB_c04db078;
          }
        }
        else if (uStack_a0 == 0) {
          pcVar5 = "%s; DOS 2.x BPB is non-zero";
          goto LAB_c04db064;
        }
      }
      else if (uStack_a0 == 0) {
        pcVar5 = "%s; no bootstrapping code";
LAB_c04db064:
        fat_msg(param_1,&DAT_c07552e8,pcVar5,"This doesn\'t look like a DOS 1.x volume");
        __brelse(iVar6);
        goto LAB_c04db078;
      }
      iVar15 = -0x16;
      __brelse(iVar6);
      goto LAB_c04dab1e;
    }
LAB_c04dafbe:
    __brelse(iVar6);
    if (uStack_a0 == 0) {
LAB_c04db078:
      iVar15 = -0x16;
      fat_msg(param_1,&DAT_c074e7f8,"Can\'t find a valid FAT filesystem");
      goto LAB_c04dab1e;
    }
  }
  else {
    if (bStack_82 == 0) {
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"bogus number of FAT structure");
      }
      goto LAB_c04da818;
    }
    bVar2 = *(byte *)(iVar15 + 0x15);
    if (bVar2 < 0xf8 && bVar2 != 0xf0) {
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"invalid media value (0x%02x)",bVar2);
      }
      goto LAB_c04da818;
    }
    if ((0xe00 < uVar10 - 0x200) || ((uVar10 - 1 & uVar10) != 0)) {
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"bogus logical sector size %u",uVar10);
      }
      goto LAB_c04da818;
    }
    if ((bVar1 == 0) || ((bVar1 - 1 & bVar1) != 0)) {
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"bogus sectors per cluster %u");
      }
      goto LAB_c04da818;
    }
    __brelse(iVar6);
LAB_c04daba8:
    uVar12 = uStack_88 & 0xffff;
    uVar10 = *(uint *)(param_1 + 0x10);
    *puVar4 = (ushort)uStack_88._2_1_;
    if (uVar12 < uVar10) {
      fat_msg(param_1,&DAT_c07552e8,
              "logical sector size too small for device (logical sector size = %u)",uVar12);
      iVar15 = -5;
      goto LAB_c04dab1e;
    }
    if (uVar10 < uVar12) {
      iVar15 = sb_set_blocksize(param_1,uVar12);
      if (iVar15 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"unable to set blocksize %u",uVar12);
        iVar15 = -5;
        goto LAB_c04dab1e;
      }
      uStack_a8 = *(uint *)(param_1 + 0x10);
      iStack_a4 = 8;
      iVar15 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),uStack_a8,0,0);
      if (iVar15 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"unable to read boot sector (logical sector size = %lu)",
                *(undefined4 *)(param_1 + 0x10));
        iVar15 = -5;
        goto LAB_c04dab1e;
      }
      __brelse();
    }
    __mutex_init(puVar4 + 0x20,"&sbi->s_lock",&DAT_c0845c38);
    uVar17 = *(uint *)(param_1 + 0x10);
    puVar4[0x28] = 0xffff;
    puVar4[0x29] = 0xffff;
    uVar10 = uVar17 * *puVar4;
    *(undefined1 *)((int)puVar4 + 9) = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x2a] = 0;
    puVar4[0x2b] = 0;
    puVar4[0x26] = 2;
    puVar4[0x27] = 0;
    *(uint *)(puVar4 + 2) = uVar10;
    puVar4[1] = 0x1f - (short)LZCOUNT(-uVar10 & uVar10);
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar20 = (uint)bStack_82;
    uVar12 = (uint)uStack_84;
    uVar10 = (uint)uStack_7c;
    *(byte *)(puVar4 + 4) = bStack_82;
    puVar4[5] = uStack_84;
    *(uint *)(puVar4 + 6) = uVar10;
    if (uVar10 == 0) {
      if (iStack_6c == 0) {
        uVar10 = 0;
        cVar16 = '\0';
        goto LAB_c04dac5a;
      }
      *(int *)(puVar4 + 6) = iStack_6c;
      *(undefined4 *)(puVar4 + 0x10) = uStack_68;
      *(undefined1 *)((int)puVar4 + 9) = 0x20;
      if (uStack_64 == 0) {
        uVar3 = 1;
        puVar4[0x12] = 1;
        puVar4[0x13] = 0;
      }
      else {
        *(uint *)(puVar4 + 0x12) = (uint)uStack_64;
        uVar3 = uStack_64;
      }
      iStack_a4 = 8;
      uStack_a8 = uVar17;
      iVar15 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),8,uVar3,0);
      if (iVar15 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"bread failed, FSINFO block (sector = %lu)",
                *(undefined4 *)(puVar4 + 0x12));
        iVar15 = -5;
        goto LAB_c04dab1e;
      }
      piVar19 = *(int **)(iVar15 + 0x1c);
      if ((*piVar19 == 0x41615252) && (piVar19[0x79] == 0x61417272)) {
        if ((int)((uint)*(byte *)((int)puVar4 + 0x79) << 0x1d) < 0) {
          puVar4[0x2a] = 1;
          puVar4[0x2b] = 0;
        }
        *(int *)(puVar4 + 0x28) = piVar19[0x7a];
        *(int *)(puVar4 + 0x26) = piVar19[0x7b];
      }
      else {
        iStack_a4 = *(int *)(puVar4 + 0x12);
        uStack_a8 = piVar19[0x79];
        fat_msg(param_1,&DAT_c0758dc4,"Invalid FSINFO signature: 0x%08x, 0x%08x (sector = %lu)");
      }
      __brelse(iVar15);
      cVar16 = *(char *)((int)puVar4 + 9);
      if (cVar16 != ' ') {
        uVar17 = *(uint *)(param_1 + 0x10);
        uVar12 = (uint)puVar4[5];
        uVar20 = (uint)(byte)puVar4[4];
        uVar10 = *(uint *)(puVar4 + 6);
        goto LAB_c04dac5a;
      }
      uVar17 = *(uint *)(param_1 + 0x10);
      uVar12 = (uint)puVar4[5];
      uVar20 = (uint)(byte)puVar4[4];
      uVar10 = *(uint *)(puVar4 + 6);
      uVar9 = uStack_60;
    }
    else {
      cVar16 = '\0';
LAB_c04dac5a:
      uVar9 = uStack_70;
    }
    uVar12 = uVar10 * uVar20 + uVar12;
    uVar20 = uVar17 >> 5;
    uVar10 = (uint)uStack_80;
    *(undefined4 *)(puVar4 + 0x48) = uVar9;
    *(uint *)(puVar4 + 0x44) = uVar20;
    puVar4[10] = uStack_80;
    *(uint *)(puVar4 + 8) = uVar12;
    *(int *)(puVar4 + 0x46) = 0x1f - LZCOUNT(-uVar20 & uVar20);
    if ((uVar20 - 1 & uVar10) == 0) {
      uStack_98 = uVar12;
      iVar15 = __udivsi3(uVar10 << 5,uVar17);
      *(uint *)(puVar4 + 0xc) = iVar15 + uStack_98;
      uVar10 = (uint)uStack_7e;
      if (uStack_7e == 0) {
        uVar10 = uStack_78;
      }
      uVar10 = __udivsi3(uVar10 - (iVar15 + uStack_98),*puVar4);
      if (cVar16 == ' ') {
        bVar1 = bStack_62;
      }
      else {
        if (uVar10 < 0xff5) {
          uVar8 = 0xc;
        }
        else {
          uVar8 = 0x10;
        }
        *(undefined1 *)((int)puVar4 + 9) = uVar8;
        bVar1 = bStack_74;
      }
      iVar15 = *(int *)(param_1 + 600);
      *(uint *)(puVar4 + 0x45e) = bVar1 & 1;
      if (*(byte *)(iVar15 + 9) == 0xc) {
        uVar20 = 0xff4;
        uVar12 = (*(int *)(iVar15 + 0xc) * uVar17 * 8) / 0xc - 2;
        if (uVar10 <= uVar12) {
          uVar12 = uVar10;
        }
      }
      else {
        uStack_98 = (uint)*(byte *)(iVar15 + 9);
        uStack_94 = uVar10;
        iVar14 = __udivsi3(uVar17 << 3);
        uVar12 = *(int *)(iVar15 + 0xc) * iVar14 - 2;
        if (uStack_94 <= uVar12) {
          uVar12 = uStack_94;
        }
        if (uStack_98 == 0x20) {
          uVar20 = 0xffffff6;
        }
        else if (uStack_98 == 0x10) {
          uVar20 = 0xfff4;
        }
        else {
          uVar20 = 0xff4;
        }
      }
      if (uVar12 <= uVar20) {
LAB_c04dad30:
        uVar10 = *(uint *)(puVar4 + 0x28);
        bVar21 = 0xfffffffe < uVar10;
        if (uVar10 != 0xffffffff) {
          bVar21 = uVar12 <= uVar10;
        }
        *(uint *)(puVar4 + 0xe) = uVar12 + 2;
        if (bVar21 && (uVar10 != 0xffffffff && uVar10 != uVar12)) {
          puVar4[0x28] = 0xffff;
          puVar4[0x29] = 0xffff;
        }
        __aeabi_uidivmod(*(undefined4 *)(puVar4 + 0x26));
        if (extraout_r1 < 2) {
          puVar4[0x26] = 2;
          puVar4[0x27] = 0;
        }
        else {
          *(uint *)(puVar4 + 0x26) = extraout_r1;
        }
        puVar13 = (undefined4 *)(iVar15 + 0xb8);
        do {
          puVar13 = puVar13 + 1;
          *puVar13 = 0;
        } while ((undefined4 *)(iVar15 + 0x4b8) != puVar13);
        iVar6 = *(int *)(param_1 + 600);
        puVar13 = (undefined4 *)(iVar6 + 0x4b8);
        do {
          puVar13 = puVar13 + 1;
          *puVar13 = 0;
        } while (puVar13 != (undefined4 *)(iVar6 + 0x8b8));
        fat_ent_access_init(param_1);
        sprintf(acStack_5c,"cp%d",(uint)puVar4[0x32]);
        iVar6 = load_nls(acStack_5c);
        *(int *)(puVar4 + 0x3e) = iVar6;
        if (iVar6 == 0) {
          fat_msg(param_1,&DAT_c07552e8,"codepage %s not found",acStack_5c);
          iVar15 = -0x16;
          goto LAB_c04dab1e;
        }
        if ((int)((uint)(byte)puVar4[0x3c] << 0x1b) < 0) {
          iVar6 = load_nls(*(undefined4 *)(puVar4 + 0x36));
          *(int *)(puVar4 + 0x40) = iVar6;
          if (iVar6 == 0) {
            fat_msg(param_1,&DAT_c07552e8,"IO charset %s not found",*(undefined4 *)(puVar4 + 0x36));
            iVar15 = -0x16;
            goto LAB_c04dab1e;
          }
        }
        iVar6 = new_inode(param_1);
        if (iVar6 == 0) {
LAB_c04db02a:
          iVar15 = -0xc;
          goto LAB_c04dab1e;
        }
        *(int *)(puVar4 + 0x4e) = iVar6;
        iVar14 = new_inode(param_1);
        if (iVar14 == 0) {
          iVar15 = -0xc;
        }
        else {
          *(undefined4 *)(iVar14 + 0x24) = 2;
          *(int *)(puVar4 + 0x50) = iVar14;
          __insert_inode_hash(iVar14,*(undefined4 *)(iVar14 + 0x24));
          puVar7 = (ushort *)new_inode(param_1);
          if (puVar7 == (ushort *)0x0) {
            iVar15 = -0xc;
          }
          else {
            puVar7[0x12] = 1;
            puVar7[0x13] = 0;
            puVar7[0x54] = 1;
            puVar7[0x55] = 0;
            puVar7[0x56] = 0;
            puVar7[0x57] = 0;
            iVar18 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
            puVar7[-0xffffffff00000014] = 1;
            puVar7[-0xffffffff00000013] = 0;
            puVar7[-0xffffffff00000012] = 0;
            puVar7[-0xffffffff00000011] = 0;
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(iVar18 + 0x58);
            uVar9 = *(undefined4 *)(iVar18 + 0x5c);
            puVar7[0x54] = 2;
            puVar7[0x55] = 0;
            puVar7[0x56] = 0;
            puVar7[0x57] = 0;
            puVar7[0x8a] = 0;
            puVar7[0x8b] = 0;
            *(undefined4 *)(puVar7 + 4) = uVar9;
            *puVar7 = ~*(ushort *)(iVar18 + 0x62) & 0x1ff | 0x4000;
            uVar9 = *(undefined4 *)(iVar18 + 0x84);
            *(undefined **)(puVar7 + 0x5e) = &DAT_c06d7a74;
            *(undefined4 *)(puVar7 + 0xc) = uVar9;
            if (*(char *)(iVar18 + 9) == ' ') {
              *(undefined4 *)(puVar7 + -0x1c) = *(undefined4 *)(iVar18 + 0x20);
              iVar15 = fat_calc_dir_size();
              if (iVar15 < 0) {
                iput(puVar7);
                goto LAB_c04db0f2;
              }
              uVar10 = *(uint *)(puVar7 + 0x18);
              iVar15 = *(int *)(puVar7 + 0x1a);
            }
            else {
              puVar7[-0xffffffff0000001c] = 0;
              puVar7[-0xffffffff0000001b] = 0;
              iVar15 = 0;
              uVar10 = (uint)*(ushort *)(iVar18 + 0x14) << 5;
              *(uint *)(puVar7 + 0x18) = uVar10;
              puVar7[0x1a] = 0;
              puVar7[0x1b] = 0;
            }
            iVar18 = *(int *)(iVar18 + 4);
            *(uint *)(puVar7 + -0x20) = uVar10;
            *(int *)(puVar7 + -0x1e) = iVar15;
            uStack_a0 = uVar10 + (iVar18 - 1U);
            uStack_9c = iVar15 + (uint)CARRY4(uVar10,iVar18 - 1U);
            puVar7[-0xffffffff0000001a] = 0;
            puVar7[-0xffffffff00000019] = 0;
            uVar10 = uStack_9c & -(uint)(iVar18 != 0);
            puVar7[-0xffffffff00000018] = 0;
            puVar7[-0xffffffff00000017] = 0;
            puVar7[0x24] = 0;
            puVar7[0x25] = 0;
            *(uint *)(puVar7 + 0x2c) = (uStack_a0 & -iVar18) >> 9 | uVar10 << 0x17;
            *(int *)(puVar7 + 0x2e) = (int)uVar10 >> 9;
            puVar7[0x1c] = 0;
            puVar7[0x1d] = 0;
            puVar7[0x20] = 0;
            puVar7[0x21] = 0;
            puVar7[0x26] = 0;
            puVar7[0x27] = 0;
            puVar7[0x1e] = 0;
            puVar7[0x1f] = 0;
            puVar7[0x22] = 0;
            puVar7[0x23] = 0;
            iVar15 = fat_subdirs(puVar7);
            set_nlink(puVar7,iVar15 + 2);
            __insert_inode_hash(puVar7,*(undefined4 *)(puVar7 + 0x12));
            fat_attach(puVar7,extraout_r1_00,0,0);
            iVar15 = d_make_root();
            *(int *)(param_1 + 0x40) = iVar15;
            if (iVar15 != 0) {
              if (((int)((uint)*(byte *)((int)puVar4 + 0x79) << 0x1a) < 0) &&
                 (-1 < *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x48) + 0x20c) + 0x204)
                       << 0x11)) {
                fat_msg(param_1,&DAT_c0758dc4,
                        "mounting with \"discard\" option, but the device does not support discard")
                ;
              }
              fat_set_state(param_1,1,0);
              return 0;
            }
            iVar15 = -0xc;
            fat_msg(param_1,&DAT_c07552e8,"get root inode failed");
          }
LAB_c04db0f2:
          iput(iVar14);
        }
        iput(iVar6);
        goto LAB_c04dab1e;
      }
      if (uStack_a0 == 0) {
        fat_msg(param_1,&DAT_c07552e8,"count of clusters too big (%u)",uVar12);
      }
      if (*(char *)((int)puVar4 + 9) == '\x10') {
        iVar15 = *(int *)(param_1 + 600);
        goto LAB_c04dad30;
      }
      goto LAB_c04dafbe;
    }
    if (uStack_a0 == 0) {
      fat_msg(param_1,&DAT_c07552e8,"bogus number of directory entries (%u)",uVar10);
      goto LAB_c04db078;
    }
  }
LAB_c04dab1a:
  iVar15 = -0x16;
LAB_c04dab1e:
  unload_nls(*(undefined4 *)(puVar4 + 0x40));
  unload_nls(*(undefined4 *)(puVar4 + 0x3e));
  if (*(undefined **)(puVar4 + 0x36) != &DAT_c081a0fc) {
    kfree();
    *(undefined **)(puVar4 + 0x36) = &DAT_c081a0fc;
  }
  *(undefined4 *)(param_1 + 600) = 0;
  kfree(puVar4);
  return iVar15;
switchD_c04da5de_caseD_14:
  puVar4[0x38] = 0x102;
  pcVar5 = strsep(&pcStack_8c,",");
  goto joined_r0xc04da5bc;
switchD_c04da5de_caseD_0:
  *(undefined1 *)(puVar4 + 0x39) = 0x6e;
  goto switchD_c04da5de_caseD_e;
}
