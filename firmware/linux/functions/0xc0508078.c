// 功能：skcipher 到 ablkcipher 的解密适配：填充 ablkcipher_request 并调用底层 decrypt。
// 名称：skcipher_decrypt_ablkcipher
// 地址：0xc0508078
// 组件：Linux
// 反编译器：Ghidra 12.2

void skcipher_decrypt_ablkcipher(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1[8] + 0x40) + 0x10);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1[8] + 0x20) + 0xb4);
  param_1[0x12] = param_1[6];
  param_1[0x13] = param_1[7];
  param_1[0x15] = param_1[9];
  param_1[0x14] = uVar1;
  param_1[0x18] = param_1[2];
  param_1[0x19] = param_1[3];
  param_1[0x16] = *param_1;
  param_1[0x17] = param_1[1];
                    /* WARNING: Could not recover jumptable at 0xc05080aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  return;
}
