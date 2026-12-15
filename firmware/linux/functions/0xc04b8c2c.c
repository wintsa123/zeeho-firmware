// 功能：目录 inode 的 fsnotify 子 dentry 标志更新入口：判断 inode 为目录（S_IFDIR）时调用 __fsnotify_update_child_dentry_flags.part.0 遍历更新子 dentry 标志，否则直接返回
// 名称：__fsnotify_update_child_dentry_flags
// 地址：0xc04b8c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fsnotify_update_child_dentry_flags(ushort *param_1)

{
  if ((*param_1 & 0xf000) == 0x4000) {
    __fsnotify_update_child_dentry_flags_part_0();
    return;
  }
  return;
}
