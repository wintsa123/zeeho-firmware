// 功能：回收 summary 占用的 chunk：对带 summary 标志且每块条目数小于 chunk 数的块，遍历其 summary 区 chunk 位，逐位清除并递减块内已用计数、递增空闲 chunk 数。
// 名称：yaffs_summary_gc
// 地址：0xc04fa224
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_summary_gc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075b090,param_2,DAT_c081a3c0 << 1,DAT_c081a3c0,param_4);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04fa2aa);
    (*pcVar1)();
  }
  puVar5 = (uint *)(*(int *)(param_1 + 0x13c) + (param_2 - *(int *)(param_1 + 0xf4)) * 8);
  if (((int)((uint)*(byte *)((int)puVar5 + 3) << 0x19) < 0) &&
     (uVar3 = *(uint *)(param_1 + 0xe2c), *(uint *)(param_1 + 0xe2c) < *(uint *)(param_1 + 0xc))) {
    do {
      while (iVar2 = yaffs_check_chunk_bit(param_1,param_2,uVar3), iVar2 == 0) {
        uVar3 = uVar3 + 1;
        if (*(uint *)(param_1 + 0xc) <= uVar3) {
          return;
        }
      }
      uVar4 = uVar3 + 1;
      yaffs_clear_chunk_bit(param_1,param_2,uVar3);
      *puVar5 = *puVar5 & 0xfff003ff |
                ((((int)(*puVar5 << 0xc) >> 0x16) + -1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
      *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
      uVar3 = uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  return;
}
