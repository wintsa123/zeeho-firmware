// 功能：重新挂载 SquashFS：sync_filesystem 同步文件系统并强制设置 MS_RDONLY 标志，返回 0。
// 名称：squashfs_remount
// 地址：0xc04d431c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_remount(undefined4 param_1,uint *param_2)

{
  sync_filesystem();
  *param_2 = *param_2 | 1;
  return 0;
}
