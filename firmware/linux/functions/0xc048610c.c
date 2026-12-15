// 功能：将 param_1 写入 DAT_c0818e54。
// 名称：memblock_set_current_limit
// 地址：0xc048610c
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_set_current_limit(undefined4 param_1)

{
  DAT_c0818e54 = param_1;
  return;
}
