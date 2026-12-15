// 功能：计算算法扩展大小：返回 alg->cra_ctxsize（+0x18）加上对齐掩码按 64 字节对齐后的偏移（alignmask & ~63），用于 TFM 上下文对齐分配。
// 名称：crypto_alg_extsize
// 地址：0xc05058a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_alg_extsize(int param_1)

{
  return *(int *)(param_1 + 0x18) + (*(uint *)(param_1 + 0x1c) & 0xffffffc0);
}
