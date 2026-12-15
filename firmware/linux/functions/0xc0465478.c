// 功能：计算 per-cpu pageset 的 batch 值：依据 zone 的 managed 页数取对数、限制范围并返回适当的批量大小。
// 名称：zone_batchsize
// 地址：0xc0465478
// 组件：Linux
// 反编译器：Ghidra 12.2

int zone_batchsize(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x28) >> 10;
  if (0x80000 < uVar1 * 0x1000) {
    return 0x1f;
  }
  if (uVar1 < 4) {
    return 0;
  }
  return (0x80000000U >> LZCOUNT(((int)uVar1 >> 2) + (*(uint *)(param_1 + 0x28) >> 0xd))) - 1;
}
