// 功能：YAFFS 扩展 ECC 纠错：比较两份扩展 ECC 的列/行校验，定位单比特错误并翻转数据位（偏移须小于数据长度），仅 ECC 差异时复制正确 ECC，超出单比特范围返回 -1。
// 名称：yaffs_ecc_correct_other
// 地址：0xc04ee20c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_ecc_correct_other(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;

  uVar2 = *(uint *)(param_3 + 4) ^ *(uint *)(param_4 + 4);
  uVar9 = *(uint *)(param_3 + 8) ^ *(uint *)(param_4 + 8);
  bVar1 = *param_3 ^ *param_4;
  uVar8 = (uint)bVar1;
  uVar7 = 0;
  if ((uVar2 != 0 || uVar9 != 0) || uVar8 != 0) {
    if ((~uVar9 == uVar2) && (((bVar1 ^ bVar1 >> 1) & 0x15) == 0x15)) {
      if ((bVar1 & 0x20) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 4;
      }
      if ((int)(uVar8 << 0x1c) < 0) {
        uVar9 = uVar9 | 2;
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        uVar9 = uVar9 | 1;
      }
      if (uVar2 < param_2) {
        *(byte *)(param_1 + uVar2) = (byte)(1 << uVar9) ^ *(byte *)(param_1 + uVar2);
        return 1;
      }
    }
    else {
      iVar3 = __sw_hweight32();
      iVar4 = __sw_hweight32(uVar9);
      iVar5 = __sw_hweight8(uVar8);
      if (iVar3 + iVar4 + iVar5 == 1) {
        uVar7 = *(undefined4 *)(param_4 + 4);
        uVar6 = *(undefined4 *)(param_4 + 8);
        *(undefined4 *)param_3 = *(undefined4 *)param_4;
        *(undefined4 *)(param_3 + 4) = uVar7;
        *(undefined4 *)(param_3 + 8) = uVar6;
        return 1;
      }
    }
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
