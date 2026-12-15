// 功能：将调用转交给 single_open_size。
// 名称：stat_open
// 地址：0xc04c9618
// 组件：Linux
// 反编译器：Ghidra 12.2

void stat_open(undefined4 param_1,undefined4 param_2)

{
  single_open_size(param_2,0xc04c9639,0,0x680);
  return;
}
