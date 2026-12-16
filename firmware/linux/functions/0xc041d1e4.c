// 功能：获取任务的可执行文件：当任务 mm 存在且未退出时调用 get_mm_exe_file 并返回引用。
// 名称：get_task_exe_file
// 地址：0xc041d1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_exe_file(int param_1)

{
  if ((*(int *)(param_1 + 0x178) != 0) && (-1 < *(int *)(param_1 + 0xc) << 10)) {
    get_mm_exe_file(*(int *)(param_1 + 0x178));
  }
  return;
}
