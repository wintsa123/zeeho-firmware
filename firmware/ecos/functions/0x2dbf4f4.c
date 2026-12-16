// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dbeb1e、FUN_ram_02d1bb36、FUN_ram_02da106a、FUN_ram_02da0ff0、FUN_ram_02dbeb80，读写参数对象字段。
// 名称：FUN_ram_02dbf4f4
// 地址：0x2dbf4f4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbf4f4(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02dbeb1e();
  uVar1 = FUN_ram_02d1bb36();
  *(undefined1 *)(param_1 + 0x4cad) = 0;
  *(undefined1 *)(param_1 + 0x4cac) = 1;
  *(undefined4 *)(param_1 + 0x4cbc) = 0xffffffff;
  FUN_ram_02da106a();
  FUN_ram_02da0ff0();
  *(undefined4 *)(param_1 + 0x4ca4) = 10;
  FUN_ram_02dbeb80(param_1);
  FUN_ram_02d81ea6();
  FUN_ram_02d1bb26(uVar1);
  return;
}
