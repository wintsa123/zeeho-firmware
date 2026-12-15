// 功能：将调用转交给 _kstrtoul。
// 名称：param_set_ulong
// 地址：0xc042ec14
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_ulong(undefined4 param_1,int param_2)

{
  _kstrtoul(param_1,0,*(undefined4 *)(param_2 + 0x10));
  return;
}
