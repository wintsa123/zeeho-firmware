// 功能：注册 shash 实例：调用 shash_prepare_alg 准备实例参数后调用 crypto_register_instance。
// 名称：shash_register_instance
// 地址：0xc0509394
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_register_instance(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = shash_prepare_alg(param_2);
  if (iVar1 == 0) {
    crypto_register_instance(param_1,param_2 + 0x80,extraout_r2,param_4);
    return;
  }
  return;
}
