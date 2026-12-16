// 功能：销毁整条过滤器链：循环取出 tcf_proto 链头并摘链，逐个调用 tcf_destroy 释放过滤器。
// 名称：tcf_destroy_chain
// 地址：0xc06403e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_destroy_chain(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    *param_1 = *piVar1;
    tcf_destroy(piVar1,1);
    piVar1 = (int *)*param_1;
  }
  return;
}
