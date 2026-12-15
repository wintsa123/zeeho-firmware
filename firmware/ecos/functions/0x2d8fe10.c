// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fd72，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8fe10
// 地址：0x2d8fe10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8fe10(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02d90b00;
  *(undefined4 *)(iVar1 + 0x2d4d4) = 0;
  FUN_ram_02d8fd72();
  return 1;
}
