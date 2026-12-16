// 功能：注销带关联数据加密接口并释放算法记录。
// 名称：sp_cipher_aead_finit
// 地址：0xc05fc26c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_cipher_aead_finit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  crypto_unregister_algs(&DAT_c082c880,2,param_3,param_4,param_4);
  return 0;
}
