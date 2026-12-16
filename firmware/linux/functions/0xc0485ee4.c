// 功能：将调用转交给 memblock_setclr_flag。
// 名称：memblock_clear_hotplug
// 地址：0xc0485ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_clear_hotplug(undefined4 param_1,undefined4 param_2)

{
  memblock_setclr_flag(param_1,param_2,0,1);
  return;
}
