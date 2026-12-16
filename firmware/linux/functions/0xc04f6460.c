// 功能：读取 NAND chunk 并做 YAFFS1 ECC 校验：调用底层读回调后对两段 256 字节数据计算/纠正 ECC，统计纠正与未纠正错误数，设置错误状态返回给调用者。
// 名称：yaffs_rd_chunk_nand
// 地址：0xc04f6460
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
yaffs_rd_chunk_nand(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                   uint param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_23 [7];

  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = (**(code **)(param_1 + 0x84))();
    return uVar2;
  }
  uVar2 = (**(code **)(param_1 + 0x84))();
  uVar6 = (param_6 ^ 1) & 1;
  if (param_3 == 0) {
    uVar6 = 1;
  }
  if (uVar6 == 0) {
    yaffs_ecc_calc(param_3,auStack_23);
    uVar3 = yaffs_ecc_correct(param_3,param_4 + 8,auStack_23);
    yaffs_ecc_calc(param_3 + 0x100,auStack_23);
    uVar6 = yaffs_ecc_correct(param_3 + 0x100,param_4 + 0xd,auStack_23);
    if ((int)uVar3 < 1) {
      if (uVar3 != 0) {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075c860,param_2);
        }
        *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
      }
    }
    else {
      if ((int)(DAT_c081a3c0 << 1) < 0) {
        printk(&DAT_c075c824,param_2);
      }
      *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
    }
    if ((int)uVar6 < 1) {
      if (uVar6 == 0) {
        if (uVar3 == 0) goto LAB_c04f65b8;
      }
      else {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075c8d0,param_2);
        }
        *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
      }
    }
    else {
      if ((int)(DAT_c081a3c0 << 1) < 0) {
        printk(&DAT_c075c894,param_2);
      }
      *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
    }
    iVar4 = __udivsi3(param_2,*(undefined4 *)(param_1 + 0xc));
    iVar5 = *(int *)(param_1 + 0xfc) + iVar4;
    if ((iVar5 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar5)) {
      if ((int)(DAT_c081a3c0 << 1) < 0) {
        printk(&DAT_c075b090,iVar5);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04f65dc);
      (*pcVar1)();
    }
    iVar5 = *(int *)(param_1 + 0x13c) + (iVar5 - *(int *)(param_1 + 0xf4)) * 8;
    *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) | 1;
    if ((DAT_c081a3c0 & 0x40000010) != 0) {
      printk(&DAT_c075c904,iVar4);
    }
    if ((int)(uVar3 | uVar6) < 0) {
      *param_5 = 3;
      return uVar2;
    }
    if ((int)uVar6 < 1) {
      uVar6 = uVar3;
    }
    if ((int)uVar6 < 1) {
LAB_c04f65b8:
      *param_5 = 1;
      return uVar2;
    }
    *param_5 = 2;
  }
  return uVar2;
}
