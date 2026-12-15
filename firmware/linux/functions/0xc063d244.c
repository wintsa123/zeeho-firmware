// 功能：将调用转交给 alloc_netdev_mqs。
// 名称：alloc_etherdev_mqs
// 地址：0xc063d244
// 组件：Linux
// 反编译器：Ghidra 12.2

void alloc_etherdev_mqs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  alloc_netdev_mqs(param_1,"eth%d",0,0xc063d1f5,param_2,param_3);
  return;
}
