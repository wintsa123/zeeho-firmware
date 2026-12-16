// 功能：将调用转交给 gnet_stats_start_copy_compat。
// 名称：gnet_stats_start_copy
// 地址：0xc06219c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gnet_stats_start_copy
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  gnet_stats_start_copy_compat(param_1,param_2,0,0,param_3,param_4,param_5);
  return;
}
