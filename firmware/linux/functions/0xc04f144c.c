// 功能：从 YAFFS1 tnode 的位压缩数组读取 chunkId 对应的 chunk 地址：按 chunkId 低 4 位与位数计算位偏移和跨字掩码，取值后掩码并左移还原。
// 名称：yaffs_get_group_base
// 地址：0xc04f144c
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_get_group_base(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0xcc) * (param_3 & 0xf);
  uVar2 = uVar1 & 0x1f;
  uVar3 = 0x20 - uVar2;
  uVar1 = uVar1 >> 5;
  uVar2 = *(uint *)(param_2 + uVar1 * 4) >> uVar2;
  if (uVar3 < *(uint *)(param_1 + 0xcc)) {
    uVar2 = uVar2 | *(int *)(uVar1 * 4 + param_2 + 4) << (uVar3 & 0xff);
  }
  return (uVar2 & *(uint *)(param_1 + 0xd0)) << (*(ushort *)(param_1 + 0xc4) & 0xff);
}
