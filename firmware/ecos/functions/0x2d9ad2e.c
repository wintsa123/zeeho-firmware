// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9a886，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9ad2e
// 地址：0x2d9ad2e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9ad2e(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d9a886();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1d0);
    *(code **)(iVar1 + 0x2d344) = FUN_ram_02d98c80;
    *(code **)(iVar1 + 8) = FUN_ram_02d98c80;
  }
  return;
}
