// 功能：初始化 proc 根目录：创建 proc inode 缓存并注册 proc 文件系统，建立 self、thread-self、mounts 链接以及 net、fs、driver、sysvipc、tty、sys 等目录和 nfsd 挂载点。
// 名称：proc_root_init
// 地址：0xc07e8344
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_root_init(void)

{
  int iVar1;

  proc_init_inodecache();
  iVar1 = register_filesystem(&DAT_c0819d68);
  if (iVar1 == 0) {
    proc_self_init();
    proc_thread_self_init();
    proc_symlink("mounts",0,"self/mounts");
    proc_net_init();
    proc_mkdir("sysvipc",0);
    proc_mkdir("fs",0);
    proc_mkdir("driver",0);
    proc_create_mount_point("fs/nfsd");
    proc_tty_init();
    proc_mkdir(&DAT_c0757004,0);
    proc_sys_init();
    return;
  }
  return;
}
