// 功能：按块状态统计块数量：清零 9 项计数数组，遍历所有块读取块状态高 4 位，状态值小于 0xa0 时累加到对应状态桶，否则计入第 0 项，越界块号触发异常。
// 名称：yaffs_count_blocks_by_state
// 地址：0xc04f5678
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_count_blocks_by_state(int param_1,int *param_2)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  piVar5 = param_2 + -1;
  do {
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
  } while (piVar5 != param_2 + 9);
  uVar6 = *(uint *)(param_1 + 0xf4);
  uVar8 = *(uint *)(param_1 + 0xf8);
  if (uVar6 <= uVar8) {
    uVar7 = uVar6;
    while( true ) {
      if (((int)uVar7 < (int)uVar6) || ((int)uVar8 < (int)uVar7)) {
        if (DAT_c081a3c0 << 1 < 0) {
          printk(&DAT_c075b090,uVar7);
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04f56e4);
        (*pcVar1)();
      }
      iVar4 = uVar7 - uVar6;
      uVar7 = uVar7 + 1;
      bVar2 = *(byte *)(*(int *)(param_1 + 0x13c) + iVar4 * 8 + 2);
      if (bVar2 < 0xa0) {
        uVar3 = (ushort)(bVar2 >> 4);
        param_2[(short)uVar3] = param_2[(short)uVar3] + 1;
      }
      else {
        *param_2 = *param_2 + 1;
      }
      uVar8 = *(uint *)(param_1 + 0xf8);
      if (uVar8 < uVar7) break;
      uVar6 = *(uint *)(param_1 + 0xf4);
    }
  }
  return;
}
