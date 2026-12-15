// 功能：将调用转交给 free_area_init_node。
// 名称：free_area_init
// 地址：0xc07e5262
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_area_init(undefined4 param_1)

{
  free_area_init_node(0,param_1,0x41000);
  return;
}
