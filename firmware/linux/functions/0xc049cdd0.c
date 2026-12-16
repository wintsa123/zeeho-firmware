// 功能：将调用转交给 sys_renameat2，不传入参数。
// 名称：sys_renameat
// 地址：0xc049cdd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_renameat(void)

{
  sys_renameat2();
  return;
}
