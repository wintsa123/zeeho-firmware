// 功能：计算 YAFFS 名称校验和：逐字符取低 5 位乘以递增位置权重累加，遇 NUL 或累计 127 个字符停止，空名返回 0。
// 名称：yaffs_calc_name_sum.part.0
// 地址：0xc04f0ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

short yaffs_calc_name_sum_part_0(byte *param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;

  uVar3 = (ushort)*param_1;
  if (uVar3 == 0) {
    return 0;
  }
  sVar2 = 0;
  sVar4 = 1;
  do {
    uVar1 = uVar3 & 0x1f;
    sVar5 = sVar4 + 1;
    param_1 = param_1 + 1;
    uVar3 = (ushort)*param_1;
    sVar2 = sVar2 + uVar1 * sVar4;
    sVar4 = sVar5;
  } while (sVar5 != 0x7f && uVar3 != 0);
  return sVar2;
}
