// 功能：刷新 FAT 超级块上的所有 inode：遍历 inode 哈希桶，对每个 inode 调用 writeback_inode 并 filemap_flush。
// 名称：fat_flush_inodes
// 地址：0xc04da434
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_flush_inodes(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(param_1 + 600) + 0x79);
  if ((bVar1 & 1) == 0) {
    return bVar1 & 1;
  }
  if (param_2 == 0) {
    if (param_3 == 0) goto LAB_c04da464;
LAB_c04da472:
    uVar2 = writeback_inode(param_3);
  }
  else {
    uVar2 = writeback_inode(param_2);
    if (uVar2 == 0 && param_3 != 0) goto LAB_c04da472;
  }
  if (uVar2 != 0) {
    return uVar2;
  }
LAB_c04da464:
  uVar2 = filemap_flush(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 8) + 0x20));
  return uVar2;
}
