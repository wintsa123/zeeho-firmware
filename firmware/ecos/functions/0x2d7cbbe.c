// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d7cb32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7cbbe
// 地址：0x2d7cbbe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7cbbe(int param_1)

{
  int iVar1;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return -1;
  }
  if (1 < *(int *)(param_1 + 4) - 2U) {
    return -0xe;
  }
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    if (1 < *(int *)(param_1 + 4) - 2U) {
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
      return -0xe;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_ram_02d7cb32(param_1);
  }
  else {
    if (iVar1 == 2) {
      return -0xd;
    }
    if (iVar1 == 1) {
      return -7;
    }
  }
  return iVar1;
}
