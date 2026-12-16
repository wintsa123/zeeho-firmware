// 功能：将调用转交给 sk_ns_capable。
// 名称：sk_capable
// 地址：0xc0617fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_capable(undefined4 param_1,undefined4 param_2)

{
  sk_ns_capable(param_1,&DAT_c0808774,param_2);
  return;
}
