// 功能：将调用转交给 __dev_set_allmulti。
// 名称：dev_set_allmulti
// 地址：0xc0629584
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_set_allmulti(undefined4 param_1,undefined4 param_2)

{
  __dev_set_allmulti(param_1,param_2,1);
  return;
}
