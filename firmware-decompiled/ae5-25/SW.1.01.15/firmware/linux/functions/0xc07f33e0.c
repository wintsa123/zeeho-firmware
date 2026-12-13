// 功能：功能未能确认；可见对 setup_sysctl_set 的调用。
// 名称：sysctl_net_init
// 地址：0xc07f33e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_net_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  setup_sysctl_set(param_1 + 100,&DAT_c0833e0c,0xc06c89d5,param_4,param_4);
  return 0;
}
