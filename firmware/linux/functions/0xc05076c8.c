// 功能：初始化 blkcipher 的加解密操作表：校验 ivsize 不超过 512，设置 geniv 标志对应的包装入口与底层 encrypt 回调。
// 名称：crypto_init_blkcipher_ops
// 地址：0xc05076c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_blkcipher_ops(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x20);
  if (0x200 < *(uint *)(iVar1 + 0xc4)) {
    return 0xffffffea;
  }
  if ((param_3 & 0xf) == 0xf) {
    uVar2 = *(uint *)(iVar1 + 0x1c);
    *(undefined4 *)(param_1 + 8) = 0xc0507f09;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xb0);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0xb4);
    *(uint *)(param_1 + 4) =
         (*(int *)(iVar1 + 0x18) + -1 + uVar2 + 1 & ~uVar2) + (param_1 + 0x3f + uVar2 + 1 & ~uVar2);
    return 0;
  }
  *(int *)(param_1 + 0x10) = param_1;
  *(undefined4 *)(param_1 + 4) = 0xc0507f91;
  *(undefined4 *)(param_1 + 8) = 0xc0507655;
  *(undefined4 *)(param_1 + 0xc) = 0xc050767d;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0xc4);
  return 0;
}
