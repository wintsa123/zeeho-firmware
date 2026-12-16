// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e381e8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e3826c
// 地址：0x2e3826c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3826c(undefined4 *param_1)

{
  int unaff_gp;

  *(undefined4 **)(unaff_gp + 0x810) = param_1;
  *param_1 = 7;
  param_1[0x20] = 7;
  param_1[0x40] = 7;
  FUN_ram_02e381e8(0);
  FUN_ram_02e381e8(1);
  FUN_ram_02e381e8(2);
  return 0;
}
