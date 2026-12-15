// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：crypto_ablkcipher_ctxsize
// 地址：0xc0506f04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ablkcipher_ctxsize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
