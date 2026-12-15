// 功能：初始化 cipher TFM 的操作函数表：设置 setkey 为 cpu_to_le32 包装/底层 setkey，encrypt/decrypt 按 alignmask 选择直接函数或 *_unaligned 包装，写入 tfm 相应操作槽并返回 0。
// 名称：crypto_init_cipher_ops
// 地址：0xc05056dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_cipher_ops(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 4) = 0xc0505645;
  if (*(int *)(iVar2 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0xb8);
    iVar1 = *(int *)(iVar2 + 0x1c);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0xc050561d;
    iVar1 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0xbc);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xc05055f5;
  return 0;
}
