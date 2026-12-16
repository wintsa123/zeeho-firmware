// 功能：将调用转交给 ___ratelimit。
// 名称：__printk_ratelimit
// 地址：0xc043c338
// 组件：Linux
// 反编译器：Ghidra 12.2

void __printk_ratelimit(undefined4 param_1)

{
  ___ratelimit(&DAT_c080a5b0,param_1);
  return;
}
