// 功能：对任意长度数据计算 YAFFS 扩展 ECC：逐字节查表累加列奇偶校验与行奇偶校验，按长度收集地址校验位并写入 ecc 结构的首字节及 +4/+8 字段，长度为 0 时清零。
// 名称：yaffs_ecc_calc_other
// 地址：0xc04ee1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_ecc_calc_other(byte *param_1,int param_2,undefined1 *param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *param_3 = 0;
    return;
  }
  uVar3 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar5 = uVar5 ^ (byte)(&DAT_c06dcd80)[*pbVar2];
    if ((int)((uint)(byte)(&DAT_c06dcd80)[*pbVar2] << 0x1f) < 0) {
      uVar3 = uVar3 ^ uVar4;
      uVar6 = ~(uVar4 ^ uVar6);
    }
    uVar4 = uVar4 + 1;
    pbVar2 = pbVar1;
  } while (param_1 + param_2 != pbVar1);
  *(uint *)(param_3 + 4) = uVar3;
  *(uint *)(param_3 + 8) = uVar6;
  *param_3 = (char)(uVar5 >> 2);
  return;
}
