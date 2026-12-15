// 功能：解包 YAFFS1 标签：若 12 字节全为 0xff 则视为空标签并清零结构；否则提取 chunkId、对象号、序列号、chunkId 高位与有效标志写入 yaffs_tags 结构。
// 名称：yaffs_unpack_tags1
// 地址：0xc04f6034
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_unpack_tags1(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = memcmp(&DAT_c06dd2bc,param_2,0xc);
  if (iVar2 == 0) {
    __memzero(param_1,0x48);
    return;
  }
  param_1[5] = 0;
  uVar3 = param_2[2];
  *param_1 = 1;
  if (uVar3 != 0xffffffff) {
    param_1[5] = 1;
  }
  param_1[1] = param_2[1] & 0x3ffff;
  param_1[2] = *param_2 & 0xfffff;
  uVar1 = *(ushort *)((int)param_2 + 2);
  param_1[4] = 1;
  param_1[3] = (uint)(uVar1 >> 6);
  param_1[6] = ((*(byte *)((int)param_2 + 7) ^ 0x40) & 0x7f) >> 6;
  param_1[7] = (*(byte *)((int)param_2 + 2) & 0x3f) >> 4;
  return;
}
