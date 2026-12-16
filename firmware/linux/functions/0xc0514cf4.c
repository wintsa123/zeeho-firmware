// 功能：销毁散列会话：在初始化标志有效时清零释放异步请求缓冲、销毁 ahash 变换，并清除会话有效标志。
// 名称：cryptodev_hash_deinit
// 地址：0xc0514cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptodev_hash_deinit(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  kzfree(param_1[8]);
  crypto_destroy_tfm(param_1[3],param_1[3] + 0x40);
  *param_1 = 0;
  return;
}
