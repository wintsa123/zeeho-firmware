// 功能：将调用转交给 __get_vm_area_node。
// 名称：__get_vm_area_caller
// 地址：0xc0483794
// 组件：Linux
// 反编译器：Ghidra 12.2

void __get_vm_area_caller
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __get_vm_area_node(param_1,1,param_2,param_3,param_4,0xffffffff,0x24000c0,param_5);
  return;
}
