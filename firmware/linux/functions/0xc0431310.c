// 功能：将调用转交给 kernel_restart。
// 名称：deferred_cad
// 地址：0xc0431310
// 组件：Linux
// 反编译器：Ghidra 12.2

void deferred_cad(void)

{
  kernel_restart(0);
  return;
}
