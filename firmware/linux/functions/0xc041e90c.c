// 功能：系统调用 256，保存线程退出时需清零的用户地址并取得当前线程编号。
// 名称：sys_set_tid_address
// 地址：0xc041e90c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_set_tid_address(undefined4 param_1)

{
  undefined1 auStack_84 [128];

  *(undefined4 *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 600) = param_1;
  __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc),0);
  return;
}
