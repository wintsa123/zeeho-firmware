// 功能：按 pid 查找进程时的 pid 为 0 分支：从当前线程栈的 thread_info 读取 task 指针并返回，作为查找结果。
// 名称：find_process_by_pid.part.0
// 地址：0xc0432b28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_process_by_pid_part_0(void)

{
  undefined1 auStack_84 [128];

  return *(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
}
