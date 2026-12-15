// 功能：目录 open 回调：调用 d_alloc_cursor 分配目录游标 dentry 并存入 file->private_data(0x78)，分配失败返回 -ENOMEM(0xfffffff4)。
// 名称：dcache_dir_open
// 地址：0xc04a9a14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dcache_dir_open(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = d_alloc_cursor(*(undefined4 *)(param_2 + 0xc));
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
