// 功能：将调用转交给 crypto_init_spawn2。
// 名称：crypto_init_shash_spawn
// 地址：0xc05093cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_init_shash_spawn(undefined4 param_1,int param_2,undefined4 param_3)

{
  crypto_init_spawn2(param_1,param_2 + 0x80,param_3,&DAT_c06dd7b8);
  return;
}
