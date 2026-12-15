// 功能：释放挂载命名空间引用：原子方式递减 ns->count，归零时卸载其挂载树（drop_collected_mounts）、释放 proc inode 号、归还 ucount 配额并 kfree 命名空间对象
// 名称：put_mnt_ns
// 地址：0xc04a7b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_mnt_ns(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    drop_collected_mounts(param_1[4] + 0x10);
    proc_free_inum(param_1[3]);
    dec_ucount(param_1[8],5);
    kfree(param_1);
    return;
  }
  return;
}
