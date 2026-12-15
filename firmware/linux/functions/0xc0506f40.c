// 功能：初始化 givcipher 操作表：校验 ivsize 上限，根据算法异步标志选择 setkey 入口，填充加解密操作与 IV 回调。
// 名称：crypto_init_givcipher_ops
// 地址：0xc0506f40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_givcipher_ops(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  if (0x200 < *(uint *)(iVar2 + 0xcc)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x10) << 0x16 < 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0xac);
  }
  else {
    uVar1 = 0xc05075cd;
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0xb0);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0xb4);
  *(int *)(param_1 + 0x10) = param_1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar2 + 0xcc);
  return 0;
}
