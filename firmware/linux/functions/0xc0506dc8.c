// 功能：校验 AEAD 的 blocksize、ivsize、maxauthsize 均不超过 512，为 maxauthsize 补默认值，设置算法类型后调用 crypto_register_alg 注册。
// 名称：crypto_register_aead
// 地址：0xc0506dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_register_aead(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x24);
  uVar3 = *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x1c)) {
    uVar3 = *(uint *)(param_1 + 0x1c);
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  if (0x200 < uVar3) {
    return 0xffffffea;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x54);
  }
  *(undefined **)(param_1 + 0xe8) = &DAT_c06dd698;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff0 | 3;
  uVar1 = crypto_register_alg(param_1 + 0x40);
  return uVar1;
}
