// 功能：从目录项/簇号填充 FAT inode：解析时间、大小、属性、起始簇，计算目录大小和链接数，设置 inode 权限与操作。
// 名称：fat_fill_inode
// 地址：0xc04db64c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_fill_inode(ushort *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  char *__s2;
  int iVar9;
  char acStack_32 [14];

  uVar7 = *(uint *)(param_1 + 0x54);
  iVar8 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  param_1[-0xffffffff00000014] = 0;
  param_1[-0xffffffff00000013] = 0;
  param_1[-0xffffffff00000012] = 0;
  param_1[-0xffffffff00000011] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(iVar8 + 0x58);
  uVar3 = *(undefined4 *)(iVar8 + 0x5c);
  *(uint *)(param_1 + 0x54) = uVar7 + 1;
  *(uint *)(param_1 + 0x56) = *(int *)(param_1 + 0x56) + (uint)(0xfffffffe < uVar7);
  *(undefined4 *)(param_1 + 4) = uVar3;
  uVar7 = get_seconds();
  *(uint *)(param_1 + 0x8a) = uVar7;
  if (((int)((uint)(byte)param_2[0xb] << 0x1b) < 0) && (*param_2 != '\0' && *param_2 != -0x1b)) {
    *(uint *)(param_1 + 0x8a) = uVar7 & 0xfffffffe;
    bVar1 = param_2[0xb];
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      if (-1 < (int)((uint)bVar1 << 0x1b)) {
        uVar6 = 0x16d;
        goto LAB_c04db91c;
      }
      uVar6 = 0x16d;
      if ((*(byte *)(iVar8 + 0x79) & 0x10) == 0) {
        uVar6 = 0x1ff;
      }
LAB_c04db802:
      uVar6 = uVar6 & ~*(ushort *)(iVar8 + 0x62) | 0x4000;
    }
    else {
      uVar6 = 0x1ff;
      if ((bVar1 & 0x10) != 0) goto LAB_c04db802;
LAB_c04db91c:
      uVar6 = uVar6 & ~*(ushort *)(iVar8 + 0x60) | 0x8000;
    }
    *param_1 = uVar6;
    uVar3 = *(undefined4 *)(iVar8 + 0x84);
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d7a74;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    uVar7 = (uint)*(ushort *)(param_2 + 0x1a);
    if (*(char *)(iVar8 + 9) == ' ') {
      uVar7 = CONCAT22(*(undefined2 *)(param_2 + 0x14),*(ushort *)(param_2 + 0x1a));
    }
    *(uint *)(param_1 + -0x1c) = uVar7;
    *(uint *)(param_1 + -0x1a) = uVar7;
    uVar7 = fat_calc_dir_size(param_1);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    *(undefined4 *)(param_1 + -0x20) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + -0x1e) = *(undefined4 *)(param_1 + 0x1a);
    uVar3 = fat_subdirs(param_1);
    set_nlink(param_1,uVar3);
    iVar2 = *(int *)(param_1 + 0xe);
    if (*(uint *)(param_1 + 0x14) < 2) {
      __fat_fs_error(iVar2,1,"corrupted directory (invalid entries)");
      return 0xfffffffb;
    }
    if ((*(int *)(param_1 + -0x1c) == 0) ||
       (*(int *)(param_1 + -0x1c) == *(int *)(*(int *)(iVar2 + 600) + 0x20))) {
      __fat_fs_error(iVar2,1,"corrupted directory (invalid i_start)");
      return 0xfffffffb;
    }
    uVar7 = *(uint *)(param_1 + 0x18);
    iVar9 = *(int *)(param_1 + 0x1a);
  }
  else {
    *(uint *)(param_1 + 0x8a) = uVar7 | 1;
    bVar1 = param_2[0xb];
    if ((int)((uint)*(byte *)(iVar8 + 0x78) << 0x1e) < 0) {
      __s2 = acStack_32;
      builtin_strncpy(acStack_32,"EXECOMBAT",10);
      do {
        iVar2 = strncmp(param_2 + 8,__s2,3);
        if (iVar2 == 0) goto LAB_c04db6b0;
        __s2 = __s2 + 3;
      } while (*__s2 != '\0');
      uVar5 = 0x1b6;
      uVar6 = 0x1b6;
    }
    else {
LAB_c04db6b0:
      uVar5 = 0x1ff;
      uVar6 = 0x1ff;
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      if ((((bVar1 & 0x10) != 0) && (-1 < (int)((uint)*(byte *)(iVar8 + 0x79) << 0x1b))) ||
         (uVar6 = uVar5 & 0xff6d, (bVar1 & 0x10) != 0)) goto LAB_c04db7d8;
LAB_c04db6c4:
      uVar6 = uVar6 & ~*(ushort *)(iVar8 + 0x60) | 0x8000;
    }
    else {
      if ((bVar1 & 0x10) == 0) goto LAB_c04db6c4;
LAB_c04db7d8:
      uVar6 = uVar6 & ~*(ushort *)(iVar8 + 0x62) | 0x4000;
    }
    *param_1 = uVar6;
    uVar7 = (uint)*(ushort *)(param_2 + 0x1a);
    if (*(char *)(iVar8 + 9) == ' ') {
      uVar7 = CONCAT22(*(undefined2 *)(param_2 + 0x14),*(ushort *)(param_2 + 0x1a));
    }
    *(uint *)(param_1 + -0x1c) = uVar7;
    *(uint *)(param_1 + -0x1a) = uVar7;
    uVar3 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined **)(param_1 + 0xc) = &DAT_c06d7bc0;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d7c40;
    *(undefined **)(*(int *)(param_1 + 0x10) + 0x2c) = &DAT_c06d7f68;
    uVar7 = *(uint *)(param_1 + 0x18);
    iVar9 = *(int *)(param_1 + 0x1a);
    iVar2 = *(int *)(param_1 + 0xe);
    *(uint *)(param_1 + -0x20) = uVar7;
    *(int *)(param_1 + -0x1e) = iVar9;
  }
  uVar4 = (uint)(byte)param_2[0xb];
  if (((int)(uVar4 << 0x1d) < 0) && ((int)((uint)*(byte *)(iVar8 + 0x78) << 0x1d) < 0)) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 8;
    uVar4 = (uint)(byte)param_2[0xb];
  }
  iVar2 = *(int *)(iVar2 + 600);
  if ((*param_1 & 0xf000) == 0x4000) {
    if ((int)((uint)*(byte *)(iVar2 + 0x79) << 0x1b) < 0) {
      uVar6 = *(ushort *)(iVar2 + 0x62);
      goto LAB_c04db748;
    }
  }
  else {
    uVar6 = *(ushort *)(iVar2 + 0x60);
LAB_c04db748:
    if ((~uVar6 & 0x92) != 0) {
      uVar4 = uVar4 & 0x2e;
      goto LAB_c04db756;
    }
  }
  uVar4 = uVar4 & 0x2f;
LAB_c04db756:
  *(uint *)(param_1 + -0x18) = uVar4;
  iVar2 = *(int *)(iVar8 + 4);
  uVar4 = iVar9 + (uint)CARRY4(uVar7,iVar2 - 1U) & -(uint)(iVar2 != 0);
  *(uint *)(param_1 + 0x2c) = (uVar7 + (iVar2 - 1U) & -iVar2) >> 9 | uVar4 << 0x17;
  *(int *)(param_1 + 0x2e) = (int)uVar4 >> 9;
  fat_time_fat2unix(iVar8,param_1 + 0x20,*(undefined2 *)(param_2 + 0x16),
                    *(undefined2 *)(param_2 + 0x18),0);
  bVar1 = *(byte *)(iVar8 + 0x78);
  if ((bVar1 & 0x10) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_1 + 0x22);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_1 + 0x22);
    return bVar1 & 0x10;
  }
  fat_time_fat2unix(iVar8,param_1 + 0x24,*(undefined2 *)(param_2 + 0xe),
                    *(undefined2 *)(param_2 + 0x10),param_2[0xd]);
  fat_time_fat2unix(iVar8,param_1 + 0x1c,0,*(undefined2 *)(param_2 + 0x12),0);
  return 0;
}
