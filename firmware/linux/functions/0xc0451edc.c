// 功能：单 CPU 的 smp_call_function_single 实现：目标 CPU 非 0 时发出警告，关闭中断后直接执行回调并返回 0。
// 名称：smp_call_function_single
// 地址：0xc0451edc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smp_call_function_single(int param_1,code *param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    warn_slowpath_null("kernel/up.c",0x10);
  }
  disableIRQinterrupts();
  (*param_2)(param_3);
  return 0;
}
