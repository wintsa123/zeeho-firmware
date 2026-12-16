// 功能：ESN setkey：提取复合密钥并分别设置 ahash 与 skcipher 的密钥，失败时用 memzero_explicit 清除栈上密钥临时副本并返回错误码。
// 名称：crypto_authenc_esn_setkey
// 地址：0xc05105c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_authenc_esn_setkey(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_1 + 0x84);
  puVar4 = *(undefined4 **)(param_1 + 0x88);
  iVar1 = crypto_authenc_extractkeys(&uStack_30);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(iVar3 + 0x40) & 0xfff000ff;
    *(uint *)(iVar3 + 0x40) = uVar2;
    *(uint *)(iVar3 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfff00 | uVar2;
    iVar1 = crypto_ahash_setkey(iVar3,uStack_30,uStack_28);
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | *(uint *)(iVar3 + 0x40) & 0xfff00000;
    if (iVar1 == 0) {
      uVar2 = puVar4[0x10];
      puVar4[0x10] = uVar2 & 0xfff000ff;
      puVar4[0x10] = *(uint *)(param_1 + 0x40) & 0xfff00 | uVar2 & 0xfff000ff;
      iVar1 = (*(code *)*puVar4)(puVar4,uStack_2c,uStack_24);
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | puVar4[0x10] & 0xfff00000;
    }
  }
  else {
    iVar1 = -0x16;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200000;
  }
  memzero_explicit(&uStack_30,0x10);
  return iVar1;
}
