// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e70c34、FUN_ram_02e6d352，读写参数对象字段。
// 名称：FUN_ram_02e6a318
// 地址：0x2e6a318
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a318(void)

{
  int unaff_gp;

  FUN_ram_02e70c34(unaff_gp + 0x3884,unaff_gp + 0x22558,0x3200000 - (unaff_gp + 0x22558),0);
  *(undefined4 *)(unaff_gp + 0x3c94) = 0;
  FUN_ram_02e6d352(FUN_ram_02e6a2c8,unaff_gp + 0x3884,unaff_gp + -0x1e63c);
  return;
}
