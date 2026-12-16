// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a222、FUN_ram_02d8ad8c、FUN_ram_02d8adb8、FUN_ram_02d89842、FUN_ram_02d89864，返回处理结果。
// 名称：FUN_ram_02d8ae48
// 地址：0x2d8ae48
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ae48(undefined4 param_1)

{
  FUN_ram_02d8a222(param_1,FUN_ram_02d889d2);
  FUN_ram_02d8ad8c(param_1);
  FUN_ram_02d8adb8(param_1,0,0);
  FUN_ram_02d89842();
  FUN_ram_02d89864(param_1,0);
  return 0;
}
