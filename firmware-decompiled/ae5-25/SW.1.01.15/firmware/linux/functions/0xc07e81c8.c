// 功能：初始化匿名 inode 文件系统：调用 kern_mount_data 挂载 anon_inodefs 并分配根 inode，失败时 panic 或打印错误。
// 名称：anon_inode_init
// 地址：0xc07e81c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
anon_inode_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_c0800a20 = kern_mount_data(&DAT_c0819c5c,0,param_3,param_4,param_4);
  if (0xfffff000 < DAT_c0800a20) {
                    /* WARNING: Subroutine does not return */
    panic("anon_inode_init() kernel mount failed (%ld)\n");
  }
  _DAT_c0844988 = alloc_anon_inode(*(undefined4 *)(DAT_c0800a20 + 4),DAT_c0800a20);
  if (0xfffff000 < _DAT_c0844988) {
                    /* WARNING: Subroutine does not return */
    panic("anon_inode_init() inode allocation failed (%ld)\n",_DAT_c0844988);
  }
  return 0;
}
