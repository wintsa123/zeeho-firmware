// 功能：主动让出 CPU：先将当前任务相关指针字段清零，再调用 sys_sched_yield() 进入调度器让出 CPU；函数不返回结果。
// 名称：yield
// 地址：0xc06cd254
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield(void)

{
  undefined1 auStack_84 [128];

  **(undefined4 **)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) = 0;
  sys_sched_yield();
  return;
}
