// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a6c0、FUN_ram_02e6ede2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6a84a
// 地址：0x2e6a84a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6a84a(int param_1)

{
  int iVar1;
  int local_24;

  if ((*(uint *)(param_1 + 0x28) & 0x80) != 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0) {
    return 0x16;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x1c) == iVar1) {
    return 0;
  }
  local_24 = *(int *)(param_1 + 0x1c) - iVar1;
  iVar1 = FUN_ram_02e6a6c0(*(undefined4 *)(param_1 + 8),iVar1,&local_24);
  if (iVar1 == 0) {
    FUN_ram_02e6ede2(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  return iVar1;
}
