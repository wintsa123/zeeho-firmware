// 功能：功能未能确认；可见对 proc_init_inodecache、register_filesystem 的调用。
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
