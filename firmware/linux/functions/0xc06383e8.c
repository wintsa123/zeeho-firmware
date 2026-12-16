// 功能：报告非法 XDP 返回值：用 warn_slowpath_fmt 打印 Illegal XDP return value %u, expect packet loss，并将该值交给调用者。
// 名称：bpf_warn_invalid_xdp_action
// 地址：0xc06383e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_warn_invalid_xdp_action(undefined4 param_1)

{
  if (DAT_c0834815 == '\0') {
    DAT_c0834815 = 1;
    warn_slowpath_fmt("net/core/filter.c",0xad6,"Illegal XDP return value %u, expect packet loss\n",
                      param_1);
    return;
  }
  return;
}
