// 功能：按 inode 号获取 SquashFS inode：iget_locked 取缓存项，新建时调用 squashfs_read_inode 填充，失败 iget_failed。
// 名称：squashfs_iget
// 地址：0xc04d3efc
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_iget(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = iget_locked(param_1,param_5);
  iVar1 = (int)uVar3;
  iVar2 = -0xc;
  if ((iVar1 == 0) || (iVar2 = iVar1, -1 < *(int *)(iVar1 + 0x60) << 0x1c)) {
    return iVar2;
  }
  iVar2 = squashfs_read_inode(iVar1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
  if (iVar2 == 0) {
    unlock_new_inode();
    return iVar1;
  }
  iget_failed(iVar1);
  return iVar2;
}
