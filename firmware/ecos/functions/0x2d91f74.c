// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d91bec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d91f74
// 地址：0x2d91f74
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d91f74(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x2d344);
  iVar1 = FUN_ram_02d91bec();
  if (iVar1 != 2) {
    *(code **)(iVar2 + 8) = FUN_ram_02d8eaa6;
    iVar1 = 1;
  }
  return iVar1;
}
