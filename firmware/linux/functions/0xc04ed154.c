// 功能：debugfs 文件操作起始保护：获取 SRCU 读锁并记录 cookie，检查 dentry 仍绑定 inode 且未被删除，节点正在删除时返回 -EBUSY。
// 名称：debugfs_use_file_start
// 地址：0xc04ed154
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_use_file_start(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = __srcu_read_lock(&DAT_c081a350);
  *param_2 = uVar1;
  if (*(int *)(param_1 + 0xc) != 0) {
    return 0;
  }
  if (param_1 == *(int *)(param_1 + 0x10)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
