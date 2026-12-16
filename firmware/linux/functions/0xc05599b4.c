// 功能：将调用转交给 queue_work_on。
// 名称：sysrq_handle_moom
// 地址：0xc05599b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_moom(void)

{
  queue_work_on(1,0,&DAT_c081d9b0);
  return;
}
