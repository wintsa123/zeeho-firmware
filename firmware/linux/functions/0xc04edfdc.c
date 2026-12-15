// 功能：YAFFS ECC 计算：对 256 字节数据逐字节查表累加行/列奇偶校验，生成并输出 3 字节 ECC 校验码。
// 名称：yaffs_ecc_calc
// 地址：0xc04edfdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_ecc_calc(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar6 = 0;
  uVar7 = 0;
  bVar4 = 0;
  pbVar3 = param_1;
  do {
    pbVar2 = pbVar3 + 1;
    uVar5 = (int)pbVar3 - (int)param_1 & 0xff;
    bVar8 = ((&DAT_c06dcd80)[*pbVar3] & 1) != 0;
    if (bVar8) {
      uVar7 = uVar5 ^ uVar7;
    }
    bVar4 = bVar4 ^ (&DAT_c06dcd80)[*pbVar3];
    if (bVar8) {
      uVar6 = ~(uVar5 ^ uVar6) & 0xff;
    }
    pbVar3 = pbVar2;
  } while (pbVar2 != param_1 + 0x100);
  bVar1 = (byte)uVar7 & 0x80;
  if ((int)(uVar6 << 0x18) < 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((uVar7 & 0x40) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((int)(uVar6 << 0x19) < 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((uVar7 & 0x20) != 0) {
    bVar1 = bVar1 | 8;
  }
  param_2[2] = ~bVar4 | 3;
  if ((int)(uVar6 << 0x1a) < 0) {
    bVar1 = bVar1 | 4;
  }
  if ((uVar7 & 0x10) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    bVar1 = bVar1 | 1;
  }
  bVar4 = (byte)(uVar7 & 8);
  if ((uVar7 & 8) != 0) {
    bVar4 = 0x80;
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    bVar4 = bVar4 | 0x40;
  }
  if ((uVar7 & 4) != 0) {
    bVar4 = bVar4 | 0x20;
  }
  param_2[1] = ~bVar1;
  if ((int)(uVar6 << 0x1d) < 0) {
    bVar4 = bVar4 | 0x10;
  }
  if ((uVar7 & 2) != 0) {
    bVar4 = bVar4 | 8;
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    bVar4 = bVar4 | 4;
  }
  if ((uVar7 & 1) != 0) {
    bVar4 = bVar4 | 2;
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    bVar4 = bVar4 | 1;
  }
  *param_2 = ~bVar4;
  return;
}
