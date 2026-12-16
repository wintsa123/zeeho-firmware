// 功能：overlay 目录 fsync：仅当存在 upper 层时工作，惰性打开 upper 目录（结果缓存在目录文件私有数据 +0x10），在 inode 锁保护下取得真实文件后调用 vfs_fsync_range。
// 名称：ovl_dir_fsync
// 地址：0xc04eb770
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_dir_fsync(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_28 [12];

  uVar4 = *(undefined4 *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x78);
  uVar6 = *(uint *)(iVar5 + 0xc);
  uVar7 = ovl_path_type(uVar4);
  uVar2 = (undefined4)(uVar7 >> 0x20);
  uVar1 = 0;
  if ((uVar7 & 2) != 0) {
    if ((*(char *)(iVar5 + 1) == '\0') && (uVar6 = *(uint *)(iVar5 + 0x10), uVar6 == 0)) {
      iVar3 = *(int *)(param_1 + 0x10);
      ovl_path_upper(uVar4,auStack_28);
      uVar6 = ovl_path_open(auStack_28,0);
      iVar3 = iVar3 + 100;
      down_write(iVar3);
      if (*(uint *)(iVar5 + 0x10) == 0) {
        if (0xfffff000 < uVar6) {
          up_write(iVar3);
          return uVar6;
        }
        *(uint *)(iVar5 + 0x10) = uVar6;
      }
      else if (uVar6 < 0xfffff001) {
        fput(uVar6);
        uVar6 = *(uint *)(iVar5 + 0x10);
      }
      else {
        uVar6 = *(uint *)(iVar5 + 0x10);
      }
      up_write(iVar3);
      uVar2 = extraout_r1;
    }
    uVar1 = vfs_fsync_range(uVar6,uVar2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}
