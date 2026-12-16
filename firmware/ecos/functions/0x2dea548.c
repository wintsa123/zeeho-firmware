// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dea548
// 地址：0x2dea548
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dea548(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x9c4) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) * 800);
    *(int *)(param_1 + 0x29c) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
  }
  if (*(int *)(param_1 + 0x9c4) == 0) {
    return true;
  }
  iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) * 0x5dc);
  *(int *)(param_1 + 0x2a0) = iVar1;
  return iVar1 != 0;
}
