// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x100、0xffff。
// 名称：FUN_ram_02d44c08
// 地址：0x2d44c08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44c08(int *param_1,int param_2,int param_3,short *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  for (iVar3 = 0; iVar3 < param_5; iVar3 = iVar3 + 1) {
    iVar1 = *param_1 + *(short *)(param_3 + iVar3 * 2) * 0x100;
    *(int *)(param_2 + iVar3 * 4) = iVar1;
    uVar2 = iVar1 * 4;
    iVar1 = (int)uVar2 >> 0x10;
    uVar2 = uVar2 & 0xffff;
    *param_1 = ((int)(uVar2 * (int)*param_4) >> 0x10) + iVar1 * *param_4 + param_1[1];
    param_1[1] = ((int)(uVar2 * (int)param_4[1]) >> 0x10) + iVar1 * param_4[1];
  }
  return;
}
