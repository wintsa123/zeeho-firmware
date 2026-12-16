// 功能：计算 blkcipher tfm 所需上下文大小：基础大小加上按对齐要求对齐后的 IV/密钥空间（算法支持 geniv 时额外加 0xc4）。
// 名称：crypto_blkcipher_ctxsize
// 地址：0xc05076a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_blkcipher_ctxsize(int param_1,undefined4 param_2,uint param_3)

{
  if (((param_3 & 0xf) == 0xf) && (*(int *)(param_1 + 0xc4) != 0)) {
    return (*(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x1c) & ~*(uint *)(param_1 + 0x1c)) +
           *(int *)(param_1 + 0xc4);
  }
  return *(int *)(param_1 + 0x18);
}
