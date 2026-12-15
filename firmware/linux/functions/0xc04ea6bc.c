// 功能：移除 opaque 标记：对 given dentry 调用 vfs_removexattr 删除 trusted.overlay.opaque，失败时打印包含 inode 号与错误码的告警。
// 名称：ovl_remove_opaque
// 地址：0xc04ea6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_remove_opaque(int param_1)

{
  int iVar1;

  iVar1 = vfs_removexattr(param_1,"trusted.overlay.opaque");
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c075a3ac,*(undefined4 *)(param_1 + 0x20),iVar1);
  return;
}
