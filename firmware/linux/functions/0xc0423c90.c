// 功能：按 ptrace 模式检查当前进程 capability：区分审计模式调用 has_ns_capability 或 noaudit，检查 CAP_SYS_PTRACE。
// 名称：ptrace_has_cap
// 地址：0xc0423c90
// 组件：Linux
// 反编译器：Ghidra 12.2

void ptrace_has_cap(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  if (-1 < (int)(param_2 << 0x1a)) {
    uStack_8 = param_4;
    if ((param_2 & 4) == 0) {
      has_ns_capability(*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc),param_1,0x13);
      return;
    }
    has_ns_capability_noaudit();
  }
  return;
}
