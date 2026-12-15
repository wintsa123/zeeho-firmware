// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e69cd4、FUN_ram_02e69cba、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6f0b4
// 地址：0x2e6f0b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6f0b4(int param_1)

{
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_ram_02e69cd4(unaff_gp + 0x7028);
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_02e69cba(unaff_gp + 0x7028);
    *(int *)(unaff_gp + 0x7030) = *(int *)(unaff_gp + 0x7030) + 1;
  }
  FUN_ram_02e687c4();
  return;
}
