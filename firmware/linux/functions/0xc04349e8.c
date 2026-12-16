// 功能：系统调用 156，按进程号和用户调度参数设置调度策略。
// 名称：sys_sched_setscheduler
// 地址：0xc04349e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_setscheduler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0xffffffea;
  }
  uVar1 = do_sched_setscheduler();
  return uVar1;
}
