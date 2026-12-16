// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e695a6、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68f4a
// 地址：0x2e68f4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68f4a(int param_1)

{
  int unaff_gp;

  FUN_ram_02e687b2();
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_ram_02e695a6(unaff_gp + 0x37f8,param_1);
  }
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 4;
  FUN_ram_02e687c4();
  return;
}
