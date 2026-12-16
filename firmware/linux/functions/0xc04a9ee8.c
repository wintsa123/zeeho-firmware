// 功能：删除目录项时的简单 unlink：用当前时间刷新被删 dentry 和 inode 的时间戳，drop_nlink 减少 inode 链接数，然后 dput 释放目标 dentry。
// 名称：simple_unlink
// 地址：0xc04a9ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_unlink(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_2 + 0x28);
  current_time(&uStack_20,iVar1);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_20;
  *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x48) = uStack_20;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_1c;
  drop_nlink(iVar1);
  dput(param_2);
  return 0;
}
