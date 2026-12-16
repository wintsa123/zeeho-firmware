// 功能：skcipher 到 blkcipher 的解密适配：把请求参数转换成 blkcipher_request 并调用底层 decrypt 回调。
// 名称：skcipher_decrypt_blkcipher
// 地址：0xc0507fec
// 组件：Linux
// 反编译器：Ghidra 12.2

void skcipher_decrypt_blkcipher(undefined4 *param_1)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1[1];
  uStack_14 = param_1[9];
  uStack_1c = *(undefined4 *)(param_1[8] + 0x40);
  (**(code **)(*(int *)(param_1[8] + 0x20) + 0xb4))(&uStack_1c,param_1[3],param_1[2],*param_1);
  return;
}
