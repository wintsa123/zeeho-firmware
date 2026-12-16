// 功能：判断请求能否与 bio 合并：比较请求的起始扇区与长度字段和 bio 的 bi_sector、bi_size，返回 0 不可合并、1 前向合并、2 后向合并。
// 名称：blk_try_merge
// 地址：0xc051fef4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool blk_try_merge(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x38);
  uVar1 = *(uint *)(param_1 + 0x34) >> 9;
  if (*(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar2,uVar1) == *(int *)(param_2 + 0x1c) &&
      uVar2 + uVar1 == *(int *)(param_2 + 0x18)) {
    return (bool)2;
  }
  uVar1 = *(uint *)(param_2 + 0x20) >> 9;
  return *(int *)(param_1 + 0x3c) - (uint)(uVar2 < uVar1) == *(int *)(param_2 + 0x1c) &&
         uVar2 - uVar1 == *(int *)(param_2 + 0x18);
}
