// 功能：YAFFS ECC 校验与纠错：比较两份 3 字节 ECC，无差异返回 0；单比特数据错误时定位并翻转对应数据位返回 1；仅 ECC 自身单比特出错时以正确 ECC 覆盖存储返回 1；多比特错误返回 -1。
// 名称：yaffs_ecc_correct
// 地址：0xc04ee0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_ecc_correct(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;

  bVar1 = *param_2 ^ *param_3;
  uVar4 = (uint)bVar1;
  bVar2 = param_2[1] ^ param_3[1];
  bVar3 = param_2[2] ^ param_3[2];
  uVar10 = (uint)bVar3;
  if ((bVar1 == 0 && bVar2 == 0) && bVar3 == 0) {
    uVar8 = 0;
  }
  else if (((((bVar1 ^ bVar1 >> 1) & 0x55) == 0x55) && (((bVar2 ^ bVar2 >> 1) & 0x55) == 0x55)) &&
          (((bVar3 ^ bVar3 >> 1) & 0x54) == 0x54)) {
    uVar9 = bVar2 & 0x80;
    if ((bVar2 & 0x20) != 0) {
      uVar9 = uVar9 | 0x40;
    }
    if ((bVar2 & 8) != 0) {
      uVar9 = uVar9 | 0x20;
    }
    if ((bVar2 & 2) != 0) {
      uVar9 = uVar9 | 0x10;
    }
    if ((int)(uVar4 << 0x18) < 0) {
      uVar9 = uVar9 | 8;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      uVar9 = uVar9 | 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar9 = uVar9 | 2;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar9 = uVar9 | 1;
    }
    if ((bVar3 & 0x80) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 4;
    }
    if ((int)(uVar10 << 0x1a) < 0) {
      uVar4 = uVar4 | 2;
    }
    if ((int)(uVar10 << 0x1c) < 0) {
      uVar4 = uVar4 | 1;
    }
    uVar8 = 1;
    *(byte *)(param_1 + uVar9) = (byte)(1 << uVar4) ^ *(byte *)(param_1 + uVar9);
  }
  else {
    iVar5 = __sw_hweight8();
    iVar6 = __sw_hweight8((uint)bVar2);
    iVar7 = __sw_hweight8(uVar10);
    if (iVar7 + iVar5 + iVar6 == 1) {
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      param_2[2] = param_3[2];
      uVar8 = 1;
    }
    else {
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}
