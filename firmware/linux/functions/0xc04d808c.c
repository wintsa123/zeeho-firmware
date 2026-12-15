// 功能：按 FAT 项宽计算所在磁盘块号：根据 fat_bits 换算，带边界 WARN。
// 名称：fat_ent_blocknr
// 地址：0xc04d808c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_ent_blocknr(int param_1,uint param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 600);
  uVar2 = param_2 << (*(uint *)(iVar1 + 0x94) & 0xff);
  if (((int)param_2 < 2) || (*(uint *)(iVar1 + 0x1c) <= param_2)) {
    warn_slowpath_null("fs/fat/fatent.c",0x24);
  }
  *param_3 = *(int *)(param_1 + 0x10) - 1U & uVar2;
  iVar1 = ((int)uVar2 >> *(sbyte *)(param_1 + 0xc)) + (uint)*(ushort *)(iVar1 + 10);
  *param_4 = iVar1;
  param_4[1] = iVar1 >> 0x1f;
  return;
}
