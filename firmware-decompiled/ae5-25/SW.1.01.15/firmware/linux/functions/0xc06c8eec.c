// 功能：将调用转交给 klist_put。
// 名称：klist_del
// 地址：0xc06c8eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_del(undefined4 param_1)

{
  klist_put(param_1,1);
  return;
}
