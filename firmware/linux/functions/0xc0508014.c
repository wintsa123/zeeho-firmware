// 功能：skcipher 到 ablkcipher 的 setkey 适配：保存 flags 并调用内部 ablkcipher 的 setkey，回填密钥长度状态位。
// 名称：skcipher_setkey_ablkcipher
// 地址：0xc0508014
// 组件：Linux
// 反编译器：Ghidra 12.2

void skcipher_setkey_ablkcipher(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x80);
  *puVar1 = 0;
  *puVar1 = *(uint *)(param_1 + 0x40) & 0xfff00;
  (*(code *)puVar1[1])(puVar1[4]);
  *(uint *)(param_1 + 0x40) = *puVar1 & 0xfff00000 | *(uint *)(param_1 + 0x40);
  return;
}
