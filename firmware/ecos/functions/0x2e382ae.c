// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，读写参数对象字段。
// 名称：FUN_ram_02e382ae
// 地址：0x2e382ae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e382ae(int param_1)

{
  int unaff_gp;

  FUN_ram_02e3813e();
  *(uint *)(unaff_gp + 0x804 + param_1 * 4) =
       *(uint *)(*(int *)(unaff_gp + 0x810) + param_1 * 0x80 + 0x34) & 0x1fff;
  FUN_ram_02e38198(param_1);
  return;
}
