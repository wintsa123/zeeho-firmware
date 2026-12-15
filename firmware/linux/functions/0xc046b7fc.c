// 功能：将调用转交给 pagevec_lru_move_fn。
// 名称：__pagevec_lru_add
// 地址：0xc046b7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pagevec_lru_add(undefined4 param_1)

{
  pagevec_lru_move_fn(param_1,0xc046b11d,0);
  return;
}
