// 功能：将调用转交给 do_task_stat，不传入参数。
// 名称：proc_tgid_stat
// 地址：0xc04c85c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tgid_stat(void)

{
  do_task_stat();
  return;
}
