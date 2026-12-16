// 功能：取得 inode 对应的块设备 bdev：若 inode->i_bdev 已存在则 ihold 后返回；否则按 inode->i_rdev 调用 bdget 创建/查找 bdev，在确认未竞争挂上后 ihold 并写入 inode->i_bdev 与 i_mapping
// 名称：bd_acquire
// 地址：0xc04b3b44
// 组件：Linux
// 反编译器：Ghidra 12.2

int bd_acquire(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 == 0) {
    iVar1 = bdget(*(undefined4 *)(param_1 + 0x2c));
    iVar2 = 0;
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x110) == 0) {
        ihold(*(undefined4 *)(iVar1 + 8));
        *(int *)(param_1 + 0x110) = iVar1;
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20);
      }
      return iVar1;
    }
  }
  else {
    ihold(*(undefined4 *)(iVar2 + 8));
  }
  return iVar2;
}
