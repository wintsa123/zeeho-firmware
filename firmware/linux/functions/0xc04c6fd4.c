// 功能：将调用转交给 proc_mkdir_data，不传入参数。
// 名称：proc_mkdir_mode
// 地址：0xc04c6fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_mkdir_mode(void)

{
  proc_mkdir_data();
  return;
}
