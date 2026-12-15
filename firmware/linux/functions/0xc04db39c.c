// 功能：为 FAT inode 分配新簇并加入簇链：fat_alloc_clusters 取簇，fat_chain_add 扩展链，失败释放簇。
// 名称：fat_add_cluster
// 地址：0xc04db39c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_add_cluster(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar1 = fat_alloc_clusters(param_1,auStack_14,1);
  if ((iVar1 == 0) && (iVar2 = fat_chain_add(param_1,auStack_14[0],1), iVar1 = 0, iVar2 != 0)) {
    fat_free_clusters(param_1,auStack_14[0]);
    return iVar2;
  }
  return iVar1;
}
