// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e695a6、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68e96
// 地址：0x2e68e96
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68e96(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  if (*(int *)(iVar1 + 0x4c) == 0) {
    FUN_ram_02e695a6(unaff_gp + 0x37f8,iVar1);
  }
  *(uint *)(iVar1 + 0x4c) = *(uint *)(iVar1 + 0x4c) | 1;
  FUN_ram_02e687c4();
  return;
}
