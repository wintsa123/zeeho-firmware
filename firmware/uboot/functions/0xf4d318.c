// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57d7c、FUN_00f4c774、FUN_00f4b490、FUN_00f4a5e4、FUN_00f4fc24，使用字符串 "silly old name"，并访问全局量 LAB_00f4d514，根据条件分支处理。
// 名称：FUN_00f4d318
// 地址：0xf4d318
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f4d318(byte *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,int *param_6
                )

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int extraout_r3;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 auStack_1b0 [4];
  undefined4 local_1ac;
  undefined4 local_1a8;
  uint local_194;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  uint local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 auStack_168 [72];
  undefined1 auStack_120 [256];

  iVar7 = *(int *)(param_1 + 8);
  FUN_00f57d7c(auStack_120,"silly old name");
  if ((((*param_1 & 8) != 0) && (param_1 != *(byte **)(iVar7 + 0xd80))) &&
     (param_3 == 0 && param_6 == (int *)0x0)) {
    return 0;
  }
  FUN_00f4c774(iVar7,0);
  FUN_00f4b490(param_1);
  puVar2 = (undefined4 *)FUN_00f4a5e4(*(undefined4 *)(param_1 + 8));
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x28);
  if (iVar9 < 1) {
    uVar5 = *(undefined4 *)(iVar7 + 0xa4);
  }
  else {
    FUN_00f4fc24(iVar7,iVar9,puVar2,auStack_168);
    FUN_00f51cb4(param_1,puVar2,auStack_168,0);
    FUN_00f083a8(auStack_120,(int)puVar2 + 10,0x100);
    uVar5 = 0x200;
  }
  FUN_00f57fa0(puVar2,0xff,uVar5);
  *puVar2 = *(undefined4 *)(param_1 + 100);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  puVar2[0x7a] = param_5;
  puVar2[0x43] = uVar5;
  puVar2[0x7e] = param_5;
  iVar8 = (int)puVar2 + 10;
  FUN_00f4618c(puVar2,param_1);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x30);
  }
  puVar2[1] = uVar5;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (iVar9 < 1) {
      FUN_00f57fa0(iVar8,0,0x100);
    }
    else {
      FUN_00f083a8(iVar8,auStack_120,0x100);
    }
  }
  else {
    FUN_00f57fa0(iVar8,0,0x100);
    FUN_00f57d98(iVar8,param_2,0xfe);
  }
  puVar2[0x7f] = param_4;
  iVar8 = *(int *)(param_1 + 100);
  if (iVar8 == 2) {
    pcVar4 = *(char **)(param_1 + 0x68);
    if (*(char **)(param_1 + 0x68) == (char *)0x0) {
      pcVar4 = "no alias";
    }
    FUN_00f57d98(puVar2 + 0x4b,pcVar4,0x9f);
    *(undefined1 *)((int)puVar2 + 0x1cb) = 0;
  }
  else if (iVar8 == 4) {
    puVar2[0x4a] = *(undefined4 *)(param_1 + 0x6c);
  }
  else if (iVar8 == 1) {
    if (puVar2[1] - 3 < 2) {
      uVar6 = 0;
      uVar5 = uVar6;
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x68);
      uVar6 = *(undefined4 *)(param_1 + 0x6c);
    }
    puVar2[0x49] = uVar5;
    puVar2[0x7c] = uVar6;
    goto LAB_00f4d514;
  }
  uVar5 = 0;
  uVar6 = uVar5;
LAB_00f4d514:
  if (param_6 != (int *)0x0) {
    puVar10 = puVar2 + 0x80;
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 0xa4) + -0x200;
    if (*param_6 == 0) {
      iVar3 = FUN_00f4fa6c(puVar10,iVar8,param_6[1]);
    }
    else {
      iVar3 = FUN_00f4faec(puVar10,iVar8,param_6[1],param_6[2],param_6[3],param_6[4]);
    }
    bVar1 = FUN_00f4fc0c(puVar10,iVar8);
    param_1[1] = param_1[1] & 0xdf | (bVar1 & 1) << 5 | 0x10;
    param_6[5] = iVar3;
  }
  FUN_00f57fa0(auStack_1b0,0,0x48);
  local_1a8 = 0;
  local_1ac = *(undefined4 *)(param_1 + 0x30);
  local_18c = 1;
  local_194 = (uint)(byte)(param_1[2] + 1);
  param_1[2] = param_1[2] + 1;
  local_188 = puVar2[1];
  local_184 = puVar2[0x7f];
  local_170 = puVar2[0x4a];
  local_180 = (uint)(0 < (int)puVar2[0x7e]);
  local_17c = *(undefined4 *)(param_1 + 100);
  local_178 = uVar5;
  local_174 = uVar6;
  FUN_00f51cb4(param_1,puVar2,auStack_1b0,1);
  iVar8 = FUN_00f4bcb0(iVar7,puVar2,auStack_1b0,0 < iVar9);
  FUN_00f4a674(iVar7,puVar2);
  if (-1 < iVar8) {
    *(int *)(param_1 + 0x28) = iVar8;
    if (0 < iVar9) {
      FUN_00f4b8e4(iVar7,iVar9,1,0xd49);
    }
    iVar9 = *(int *)(param_1 + 8);
    for (iVar7 = 0; iVar7 < *(int *)(iVar9 + 0x20); iVar7 = iVar7 + 1) {
      if ((*(byte **)(*(int *)(iVar9 + 0xd90) + iVar7 * 0x1c) == param_1) &&
         (*(int *)(*(int *)(iVar9 + 0xd90) + iVar7 * 0x1c + 0xc) != 0)) goto LAB_00f4d6e0;
    }
    *param_1 = *param_1 & 0xbf;
LAB_00f4d6e0:
    if (param_4 == 0) {
      return iVar8;
    }
    iVar3 = FUN_00f59074(iVar8,*(undefined4 *)(iVar9 + 0xc));
    iVar7 = *(int *)(iVar9 + 0xd0);
    if ((iVar3 < iVar7) || (*(int *)(iVar9 + 0xd4) < iVar3)) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar3);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info");
      iVar3 = FUN_00f58db0(&LAB_00f5e6e8_1);
      iVar7 = extraout_r3;
    }
    iVar7 = *(int *)(iVar9 + 0x118) + (iVar3 - iVar7) * 8;
    *(byte *)(iVar7 + 3) = *(byte *)(iVar7 + 3) | 0x80;
  }
  return iVar8;
}
