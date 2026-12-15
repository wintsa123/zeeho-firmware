// 功能：调度相关的 ptrace 访问检查：在模式参数上追加标志位后调用 __ptrace_may_access 并返回布尔结果。
// 名称：ptrace_may_access_sched
// 地址：0xc0423f88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ptrace_may_access_sched(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __ptrace_may_access(param_1,param_2 | 0x20,param_3,param_4,param_4);
  return iVar1 != 0;
}
