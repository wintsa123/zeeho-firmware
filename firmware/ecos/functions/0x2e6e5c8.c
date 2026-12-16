// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bbe，读写参数对象字段。
// 名称：FUN_ram_02e6e5c8
// 地址：0x2e6e5c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e5c8(undefined4 *param_1)

{
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  *param_1 = 0;
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return;
}
