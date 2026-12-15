// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3527c、FUN_ram_02d3159a。
// 名称：FUN_ram_02d31884
// 地址：0x2d31884
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d31884(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d3527c(48000,0x3c0,0);
  FUN_ram_02d3159a(uVar1,param_1);
  return;
}
