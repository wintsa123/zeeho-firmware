// 功能：将调用转交给 simple_strtoull，不传入参数。
// 名称：simple_strtoul
// 地址：0xc0533f00
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_strtoul(void)

{
  simple_strtoull();
  return;
}
