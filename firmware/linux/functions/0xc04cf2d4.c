// 功能：处理 configfs inode 属性变更：按需分配属性快照，调用 simple_setattr 应用权限与时间，再按 ATTR_MODE/UID/GID/ATIME/MTIME/CTIME 将截断后的时间戳和权限写回快照。
// 名称：configfs_setattr
// 地址：0xc04cf2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_setattr(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar6 = *(int *)(param_1 + 100);
  iVar7 = *(int *)(param_1 + 0x28);
  iVar5 = *param_2;
  if (iVar6 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar4 = *(int *)(iVar6 + 0x30);
    if (iVar4 == 0) {
      iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (iVar4 == 0) {
        return -0xc;
      }
      uVar1 = *(undefined2 *)(iVar6 + 0x28);
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined2 *)(iVar4 + 4) = uVar1;
      current_time(&uStack_28,iVar7);
      *(undefined4 *)(iVar4 + 0x28) = uStack_28;
      *(undefined4 *)(iVar4 + 0x2c) = uStack_24;
      *(undefined4 *)(iVar4 + 0x20) = uStack_28;
      *(undefined4 *)(iVar4 + 0x24) = uStack_24;
      *(undefined4 *)(iVar4 + 0x18) = uStack_28;
      *(undefined4 *)(iVar4 + 0x1c) = uStack_24;
      *(int *)(iVar6 + 0x30) = iVar4;
    }
    iVar2 = simple_setattr(param_1,param_2);
    if (iVar2 == 0) {
      if (iVar5 << 0x1e < 0) {
        *(int *)(iVar4 + 8) = param_2[2];
      }
      if (iVar5 << 0x1d < 0) {
        *(int *)(iVar4 + 0xc) = param_2[3];
      }
      if (iVar5 << 0x1b < 0) {
        timespec_trunc(&uStack_28,param_2[6],param_2[7],
                       *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x264));
        *(undefined4 *)(iVar4 + 0x18) = uStack_28;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_24;
      }
      if (iVar5 << 0x1a < 0) {
        timespec_trunc(&uStack_28,param_2[8],param_2[9],
                       *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x264));
        *(undefined4 *)(iVar4 + 0x20) = uStack_28;
        *(undefined4 *)(iVar4 + 0x24) = uStack_24;
      }
      if (iVar5 << 0x19 < 0) {
        timespec_trunc(&uStack_28,param_2[10],param_2[0xb],
                       *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x264));
        *(undefined4 *)(iVar4 + 0x28) = uStack_28;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_24;
      }
      if (iVar5 << 0x1f < 0) {
        uVar3 = *(ushort *)(param_2 + 1);
        iVar5 = in_group_p(*(undefined4 *)(iVar7 + 8));
        if ((iVar5 == 0) && (iVar5 = capable(4), iVar5 == 0)) {
          uVar3 = uVar3 & 0xfbff;
        }
        *(ushort *)(iVar6 + 0x28) = uVar3;
        *(ushort *)(iVar4 + 4) = uVar3;
        return 0;
      }
    }
  }
  return iVar2;
}
