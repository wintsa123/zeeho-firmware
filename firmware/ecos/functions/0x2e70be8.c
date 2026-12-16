// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19db6、FUN_ram_02e70a66、FUN_ram_02e6966c。
// 名称：FUN_ram_02e70be8
// 地址：0x2e70be8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70be8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  FUN_ram_02d19db6();
  FUN_ram_02e70a66(param_3,param_2);
  FUN_ram_02e6966c(unaff_gp + 0x37f8);
  return;
}
