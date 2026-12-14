// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4e774，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f48074
// 地址：0xf48074
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f48074(int param_1)

{
  int iVar1;
  byte *pbVar2;

  iVar1 = *(int *)(param_1 * 8 + 0xf9c6a0) + -1;
  *(int *)(param_1 * 8 + 0xf9c6a0) = iVar1;
  if (0 < iVar1) {
    return;
  }
  pbVar2 = *(byte **)(param_1 * 8 + 0xf9c6a4);
  if ((*pbVar2 & 4) != 0) {
    FUN_00f4e774(pbVar2);
  }
  pbVar2[0x60] = 0;
  pbVar2[0x61] = 0;
  pbVar2[0x62] = 0;
  pbVar2[99] = 0;
  *(undefined4 *)(param_1 * 8 + 0xf9c6a4) = 0;
  *(undefined4 *)(param_1 * 8 + 0xf9c6a0) = 0;
  return;
}
