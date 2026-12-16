// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2cfc8，读写参数对象字段。
// 名称：FUN_ram_02e31f80
// 地址：0x2e31f80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31f80(short param_1,short param_2,short param_3,short param_4)

{
  int unaff_gp;

  *(short *)(unaff_gp + -0x1eda8) = param_1;
  *(short *)(unaff_gp + -0x1ed9a) = param_2;
  *(short *)(unaff_gp + -0x1eda0) = param_3;
  *(short *)(unaff_gp + -0x1ed92) = param_4;
  FUN_ram_02e2cfc8(param_1 + -1,param_2 + -1,param_3 + -1,param_4 + -1);
  return;
}
