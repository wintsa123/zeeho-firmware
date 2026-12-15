// 功能：设置 spawn 的类型指针为 skcipher 类型（DAT_c06dd758），再调用 crypto_grab_spawn 抓取算法。
// 名称：crypto_grab_skcipher
// 地址：0xc05080c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_grab_skcipher(int param_1)

{
  *(undefined **)(param_1 + 0x10) = &DAT_c06dd758;
  crypto_grab_spawn();
  return;
}
