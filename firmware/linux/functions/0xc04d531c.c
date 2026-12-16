// 功能：列出 SquashFS inode 的 xattr 名称：读 xattr 头后遍历各条目，将名称逐个拷贝到用户缓冲并控制剩余长度。
// 名称：squashfs_listxattr
// 地址：0xc04d531c
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_listxattr(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uStack_54;
  char *pcStack_50;
  uint uStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  ushort uStack_32;
  int iStack_30;
  int iStack_2c;

  iVar1 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(iVar1 + 0x1c);
  iVar4 = *(int *)(iVar3 + 600);
  uVar2 = (uint)*(ushort *)(iVar1 + -0x26) | *(int *)(iVar1 + -0x24) << 0x10;
  iStack_30 = uVar2 + *(uint *)(iVar4 + 0x50);
  iStack_2c = *(int *)(iVar4 + 0x54) + (uint)CARRY4(uVar2,*(uint *)(iVar4 + 0x50));
  uStack_3c = (uint)*(ushort *)(iVar1 + -0x28);
  iVar1 = *(int *)(iVar1 + -0x1c);
  if (*(int *)(iVar4 + 0x24) == 0) {
    iVar4 = -0x5f;
  }
  else {
    iVar4 = 0;
    if (iVar1 != 0) {
      uStack_54 = param_3;
      while (iVar4 = squashfs_read_metadata(iVar3,&uStack_34,&iStack_30,&uStack_3c,4), -1 < iVar4) {
        uVar2 = (uint)uStack_32;
        if (((((uStack_34 & 0xfe00) == 0) && ((byte)uStack_34 < 3)) &&
            (puVar6 = *(undefined4 **)(&DAT_c06d7738 + (uint)(byte)uStack_34 * 4),
            puVar6 != (undefined4 *)0x0)) &&
           (((code *)puVar6[3] == (code *)0x0 || (iVar4 = (*(code *)puVar6[3])(param_1), iVar4 != 0)
            ))) {
          pcStack_50 = (char *)puVar6[1];
          if (pcStack_50 == (char *)0x0) {
            pcStack_50 = (char *)*puVar6;
            __n = strlen(pcStack_50);
            if (param_2 == (void *)0x0) goto LAB_c04d5474;
LAB_c04d53ac:
            if (uStack_54 < uVar2 + 1 + __n) {
              return -0x22;
            }
            pvVar5 = (void *)((int)param_2 + __n);
            mmiocpy(param_2,pcStack_50,__n);
            iVar4 = squashfs_read_metadata(iVar3,pvVar5,&iStack_30,&uStack_3c,uVar2);
            if (iVar4 < 0) {
              return iVar4;
            }
            param_2 = pvVar5;
            if (pvVar5 != (void *)0x0) {
              *(undefined1 *)((int)pvVar5 + uVar2) = 0;
              param_2 = (void *)((int)pvVar5 + uVar2 + 1);
            }
          }
          else {
            __n = strlen(pcStack_50);
            if (param_2 != (void *)0x0) goto LAB_c04d53ac;
LAB_c04d5474:
            iVar4 = squashfs_read_metadata(iVar3,param_2,&iStack_30,&uStack_3c,uVar2);
            if (iVar4 < 0) {
              return iVar4;
            }
          }
          uStack_54 = ~uVar2 + (uStack_54 - __n);
        }
        else {
          iVar4 = squashfs_read_metadata(iVar3,0,&iStack_30,&uStack_3c,uVar2);
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        iVar4 = squashfs_read_metadata(iVar3,&uStack_38,&iStack_30,&uStack_3c,4);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = squashfs_read_metadata(iVar3,0,&iStack_30,&uStack_3c,uStack_38);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) {
          return param_3 - uStack_54;
        }
      }
    }
  }
  return iVar4;
}
