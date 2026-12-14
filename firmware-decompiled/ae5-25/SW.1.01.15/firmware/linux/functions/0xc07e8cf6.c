// 功能：初始化 System V 信号量：调用 ipc_init_ids 初始化信号量数组 id 管理，并创建 /proc/sysvipc/sem 展示文件。
// 名称：sem_init
// 地址：0xc07e8cf6
// 组件：Linux
// 反编译器：Ghidra 12.2

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;

  DAT_c081a5c0 = 0;
  DAT_c081a5b4 = 0x3d090000;
  DAT_c081a5b8 = 500;
  DAT_c081a5b0 = 32000;
  DAT_c081a5bc = 32000;
  ipc_init_ids(&DAT_c081a520);
  iVar1 = ipc_init_proc_interface
                    ("sysvipc/sem",
                     "       key      semid perms      nsems   uid   gid  cuid  cgid      otime      ctime\n"
                     ,0,0xc04fcc75);
  return iVar1;
}
