// 功能：将调用转交给 seq_open。
// 名称：slabinfo_open
// 地址：0xc04767a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void slabinfo_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_slab_start_1_c06d1f5c);
  return;
}
