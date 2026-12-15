// 功能：将调用转交给 kstrtou16。
// 名称：param_set_ushort
// 地址：0xc042ebe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_ushort(undefined4 param_1,int param_2)

{
  kstrtou16(param_1,0,*(undefined4 *)(param_2 + 0x10));
  return;
}
