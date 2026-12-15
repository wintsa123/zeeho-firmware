// 功能：DRBG 上下文初始化：对 ctx+0x40 的 drbg_mutex 调用 __mutex_init 初始化互斥锁，返回 0。
// 名称：drbg_kcapi_init
// 地址：0xc051152c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drbg_kcapi_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __mutex_init(param_1 + 0x40,"&drbg->drbg_mutex",&DAT_c0845f40,param_4,param_4);
  return 0;
}
