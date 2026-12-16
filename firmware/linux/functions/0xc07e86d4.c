// 功能：注册 /proc/kmsg 表项，供读取内核日志缓冲区消息。
// 名称：proc_kmsg_init
// 地址：0xc07e86d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_kmsg_init(void)

{
  proc_create_data(&DAT_c0757e94,0x100,0,&DAT_c06d6680,0);
  return 0;
}
