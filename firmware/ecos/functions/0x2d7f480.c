// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e260fa、FUN_ram_02d7f44c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7f480
// 地址：0x2d7f480
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f480(int param_1)

{
  int unaff_gp;

  if (param_1 == -1) {
    return;
  }
  if (*(char *)(unaff_gp + -0x1e370) == '\x02') {
    FUN_ram_02e260fa();
    return;
  }
  FUN_ram_02d7f44c();
  return;
}
