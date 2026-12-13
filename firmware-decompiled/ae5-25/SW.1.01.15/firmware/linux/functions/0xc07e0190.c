// 功能：功能未能确认；可见对 memparse 的调用。
// 名称：early_coherent_pool
// 地址：0xc07e0190
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_coherent_pool(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = param_1;
  DAT_c0805020 = memparse(param_1,auStack_c);
  return 0;
}
