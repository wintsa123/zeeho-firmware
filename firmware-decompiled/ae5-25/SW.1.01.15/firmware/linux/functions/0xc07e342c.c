// 功能：功能未能确认；可见对 register_sysrq_key 的调用。
// 名称：pm_sysrq_init
// 地址：0xc07e342c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
pm_sysrq_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  register_sysrq_key(0x6f,&DAT_c080a574,param_3,param_4,param_4);
  return 0;
}
