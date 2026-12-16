// 功能：FAT 目录 ioctl：处理 VFAT_IOCTL_READDIR 类请求，调用 fat_generic_ioctl 或遍历目录填充用户缓冲并写回结果。
// 名称：fat_dir_ioctl
// 地址：0xc04d7d80
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_dir_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *apuStack_50 [2];
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;

  if (param_2 == -0x7de78dff) {
    bVar6 = true;
    uVar8 = 0;
  }
  else {
    if (param_2 != -0x7de78dfe) {
      iVar1 = fat_generic_ioctl();
      return iVar1;
    }
    bVar6 = false;
    uVar8 = 1;
  }
  uVar2 = *(uint *)(((uint)apuStack_50 & 0xffffe000) + 8);
  uVar4 = param_3 + 0x218;
  uVar5 = uVar4;
  if (param_3 < 0xfffffde8) {
    uVar5 = (uVar4 - uVar2) - 1;
  }
  uVar3 = uVar2;
  if (param_3 < 0xfffffde8 && uVar4 <= uVar2) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    iStack_34 = __put_user_2(param_3 + 8,uVar2 - 1,0,uVar5);
    if (iStack_34 == 0) {
      iVar7 = iVar1 + 100;
      mmioset(auStack_44,0,0x24);
      uStack_48 = 0xc04d66c9;
      uStack_38 = param_3;
      down_read(iVar7);
      uStack_40 = *(undefined4 *)(param_1 + 0x30);
      uStack_3c = *(undefined4 *)(param_1 + 0x34);
      if (*(int *)(iVar1 + 0xc) << 0x1b < 0) {
        up_read(iVar7);
        return -2;
      }
      apuStack_50[0] = (undefined4 *)0x0;
      if (bVar6) {
        apuStack_50[0] = &uStack_48;
      }
      iVar1 = __fat_readdir(iVar1,param_1,&uStack_48,uVar8);
      *(undefined4 *)(param_1 + 0x30) = uStack_40;
      *(undefined4 *)(param_1 + 0x34) = uStack_3c;
      up_read(iVar7);
      if (-1 < iVar1) {
        iVar1 = iStack_34;
      }
      return iVar1;
    }
  }
  return -0xe;
}
