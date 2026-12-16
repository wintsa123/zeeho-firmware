// 功能：跟踪系统调用入口，按跟踪返回的调用号重新装载参数或走跳过调用的返回路径。
// 名称：__sys_trace
// 地址：0xc040da82
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* 进入时栈顶保存 r4、r5，regs 位于 sp + 8。 */
void __sys_trace(struct pt_regs *regs)
{
  r7 = syscall_trace_enter(regs, r7);
  uint index = r7 < 400 ? r7 : 0;
  CSDB();
  lr = 0xc040dac1;  /* __sys_trace_return */
  r1 = (uint)regs;
  if (r7 < 400) {
    load_r0_to_r6(regs);
    replace_stack_args(r4, r5);
    tail_branch(*(uint *)(r8 + 4 * index));
  }
  if (r7 == 0xffffffff) {
    discard_stack_args(8);
    tail_branch(__sys_trace_return_nosave);
  }
  r0 = r7;
  if (r7 >= 0xf0000)
    tail_branch(arm_syscall);
  r8 = 0;
  tail_branch(0xc04302d1);
}
