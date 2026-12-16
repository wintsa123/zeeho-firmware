// 功能：将调用转交给 gen_pool_alloc_algo。
// 名称：gen_pool_alloc
// 地址：0xc0540484
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_alloc(int param_1,undefined4 param_2)

{
  gen_pool_alloc_algo(param_1,param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10)
                     );
  return;
}
