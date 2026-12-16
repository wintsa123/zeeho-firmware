// 功能：将调用转交给 __get_vm_area_node。
// 名称：get_vm_area_caller
// 地址：0xc04837f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_vm_area_caller(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __get_vm_area_node(param_1,1,param_2,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,0xffffffff,
                     0x24000c0,param_3);
  return;
}
