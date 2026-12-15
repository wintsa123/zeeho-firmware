// 功能：解码 YAFFS1 tnode 的页地址字段：按 chunkId 低 4 位与每字段位数计算位偏移和跨字掩码，把对象的 32 位 chunk 地址写入 tnode 数组对应位段。
// 名称：yaffs_load_tnode_0
// 地址：0xc04f0af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_load_tnode_0(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = *(int *)(param_1 + 0xcc) * (param_3 & 0xf);
  param_4 = param_4 >> (*(ushort *)(param_1 + 0xc4) & 0xff);
  uVar3 = uVar1 & 0x1f;
  uVar1 = uVar1 >> 5;
  uVar4 = 0x20 - uVar3;
  uVar5 = *(uint *)(param_2 + uVar1 * 4);
  *(uint *)(param_2 + uVar1 * 4) =
       *(int *)(param_1 + 0xd0) << uVar3 & (param_4 << uVar3 ^ uVar5) ^ uVar5;
  if (uVar4 < *(uint *)(param_1 + 0xcc)) {
    iVar2 = uVar1 * 4 + 4;
    uVar1 = *(uint *)(param_2 + iVar2);
    *(uint *)(param_2 + iVar2) =
         (param_4 >> (uVar4 & 0xff) ^ uVar1) & *(uint *)(param_1 + 0xd0) >> (uVar4 & 0xff) ^ uVar1;
  }
  return;
}
