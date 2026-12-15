// 功能：将调用转交给 free_vfsmnt。
// 名称：delayed_free_vfsmnt
// 地址：0xc04a53c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_free_vfsmnt(int param_1)

{
  free_vfsmnt(param_1 + -0x1c);
  return;
}
