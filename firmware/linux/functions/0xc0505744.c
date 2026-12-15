// 功能：初始化 compress TFM 的操作函数表：设置 compress 操作槽（0xc0505735）并返回 0。
// 名称：crypto_init_compress_ops
// 地址：0xc0505744
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_compress_ops(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xc0505725;
  *(undefined4 *)(param_1 + 8) = 0xc0505735;
  return 0;
}
