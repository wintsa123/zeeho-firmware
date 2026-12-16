// 功能：重置 RNG：若未给种子但指定了种子长度，则分配临时缓冲并由 get_random_bytes 填充随机种子；调用底层 reset 回调后 kzfree 临时缓冲并返回结果。
// 名称：crypto_rng_reset
// 地址：0xc0510ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_rng_reset(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0 && param_3 != 0) {
    param_2 = __kmalloc(param_3,0x24000c0,param_3,param_3 != 0,param_4);
    if (param_2 == 0) {
      return 0xfffffff4;
    }
    get_random_bytes(param_2,param_3);
    iVar2 = param_2;
  }
  else {
    iVar2 = 0;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x20) + -0x3c))(param_1,param_2,param_3);
  kzfree(iVar2);
  return uVar1;
}
