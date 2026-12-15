// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e719cc、FUN_ram_02e69da0，读写参数对象字段。
// 名称：FUN_ram_02e71970
// 地址：0x2e71970
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71970(int param_1)

{
  int unaff_gp;

  FUN_ram_02e719cc(param_1 + 1000);
  FUN_ram_02e69da0(unaff_gp + 0x70d8);
  return;
}
