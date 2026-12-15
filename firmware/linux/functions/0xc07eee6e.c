// 功能：将调用转交给 xt_register_match。
// 名称：quota_mt_init
// 地址：0xc07eee6e
// 组件：Linux
// 反编译器：Ghidra 12.2

void quota_mt_init(void)

{
  xt_register_match(&DAT_c080221c);
  return;
}
