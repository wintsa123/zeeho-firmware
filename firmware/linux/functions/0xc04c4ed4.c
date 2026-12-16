// 功能：将调用转交给 mem_rw，不传入参数。
// 名称：mem_read
// 地址：0xc04c4ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mem_read(void)

{
  mem_rw();
  return;
}
