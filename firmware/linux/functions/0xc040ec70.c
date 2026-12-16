// 功能：断点陷入处理入口：取 current 后调用 ptrace_break 通知调试器
// 名称：break_trap
// 地址：0xc040ec70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 break_trap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  ptrace_break(*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc),param_1);
  return 0;
}
