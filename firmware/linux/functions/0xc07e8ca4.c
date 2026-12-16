// 功能：初始化 System V 消息队列：调用 ipc_init_ids 建立消息队列 ID 分配器，并创建 /proc/sysvipc/msg 展示文件。
// 名称：msg_init
// 地址：0xc07e8ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void msg_init(void)

{
  DAT_c081a5c4 = 0x2000;
  DAT_c081a5c8 = 0x4000;
  DAT_c081a5d0 = 0;
  DAT_c081a5d4 = 0;
  DAT_c081a5cc = 32000;
  ipc_init_ids(&DAT_c081a550);
  ipc_init_proc_interface
            ("sysvipc/msg",
             "       key      msqid perms      cbytes       qnum lspid lrpid   uid   gid  cuid  cgid      stime      rtime      ctime\n"
             ,1,0xc04fbbe1);
  return;
}
