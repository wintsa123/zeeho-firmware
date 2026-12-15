// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4e55e，使用字符串 "[PGC]: PlayProgramAtCell-> Program: %d, Cell:…"，读写参数对象字段。
// 名称：FUN_ram_02d4e742
// 地址：0x2d4e742
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4e742(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e6869e("[PGC]: PlayProgramAtCell-> Program: %d, Cell: %d.\n",param_1,param_2);
  iVar1 = *(int *)(unaff_gp + -0x25c8);
  *(char *)(iVar1 + 4) = (char)param_1;
  *(char *)(iVar1 + 5) = (char)param_2;
  FUN_ram_02d4e55e();
  return;
}
