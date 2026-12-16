// 功能：将调用转交给 render_sigset_t。
// 名称：signalfd_show_fdinfo
// 地址：0xc04bb5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void signalfd_show_fdinfo(undefined4 param_1)

{
  render_sigset_t(param_1,"sigmask:\t");
  return;
}
