// 功能：按路径解析并取得块设备：kern_path 查找路径节点，校验 inode 为块设备（S_IFBLK）并通过 may_open_dev 权限检查后调用 bd_acquire 返回 bdev 指针；非块设备返回 -ENOTBLK，权限不通过返回 -EACCES，bdget 失败返回 -ENOMEM，最后 path_put 释放路径
// 名称：lookup_bdev.part.0
// 地址：0xc04b3c30
// 组件：Linux
// 反编译器：Ghidra 12.2

int lookup_bdev_part_0(undefined4 param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined1 auStack_10 [4];
  int iStack_c;

  iVar1 = kern_path(param_1,1,auStack_10);
  if (iVar1 == 0) {
    puVar2 = *(ushort **)(iStack_c + 0x28);
    if ((*puVar2 & 0xf000) == 0x6000) {
      iVar1 = may_open_dev(auStack_10);
      if (iVar1 == 0) {
        iVar1 = -0xd;
      }
      else {
        iVar1 = bd_acquire(puVar2);
        if (iVar1 == 0) {
          iVar1 = -0xc;
        }
      }
    }
    else {
      iVar1 = -0xf;
    }
    path_put(auStack_10);
  }
  return iVar1;
}
