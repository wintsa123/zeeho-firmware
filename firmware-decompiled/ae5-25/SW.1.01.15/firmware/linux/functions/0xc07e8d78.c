// 功能：功能未能确认；可见对 ipc_init_proc_interface 的调用。
// 名称：shm_init
// 地址：0xc07e8d78
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_init(void)

{
  ipc_init_proc_interface
            ("sysvipc/shm",
             "       key      shmid perms       size  cpid  lpid nattch   uid   gid  cuid  cgid      atime      dtime      ctime        rss       swap\n"
             ,2,0xc04fe17d);
  return;
}
