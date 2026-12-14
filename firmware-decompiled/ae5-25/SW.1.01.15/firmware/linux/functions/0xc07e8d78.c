// 功能：创建 /proc/sysvipc/shm 展示文件，供查看 System V 共享内存段。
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
