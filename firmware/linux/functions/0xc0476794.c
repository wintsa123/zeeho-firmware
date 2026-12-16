// 功能：将调用转交给 seq_list_next。
// 名称：slab_next
// 地址：0xc0476794
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_next(undefined4 param_1,undefined4 param_2)

{
  seq_list_next(param_2,&DAT_c0818bc0);
  return;
}
