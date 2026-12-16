// 功能：注册 /proc/softirqs 表项，输出各软中断的触发计数。
// 名称：proc_softirqs_init
// 地址：0xc07e85be
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_softirqs_init(void)

{
  proc_create_data("softirqs",0,0,&DAT_c06d6000,0);
  return 0;
}
