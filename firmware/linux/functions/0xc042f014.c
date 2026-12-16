// 功能：将调用转交给 complete。
// 名称：module_kobj_release
// 地址：0xc042f014
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_kobj_release(int param_1)

{
  complete(*(undefined4 *)(param_1 + 0x30));
  return;
}
