// 功能：将调用转交给 __neigh_notify。
// 名称：neigh_app_ns
// 地址：0xc062f100
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_app_ns(undefined4 param_1)

{
  __neigh_notify(param_1,0x1e,1);
  return;
}
