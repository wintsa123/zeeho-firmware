// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e274ac
// 地址：0x2e274ac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e274ac(int param_1)

{
  int unaff_gp;

  if ((param_1 == 0) || (*(int *)(unaff_gp + 0x7b0) == 0)) {
    return;
  }
  FUN_ram_02d10ba6(param_1,*(int *)(unaff_gp + 0x7b0),0x460);
  return;
}
