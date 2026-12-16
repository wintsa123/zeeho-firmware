// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e687ea
// 地址：0x2e687ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e687ea(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e674) == 0) {
    return;
  }
  FUN_ram_02e687c4();
  return;
}
