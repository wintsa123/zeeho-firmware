// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d518、FUN_ram_02d6d142，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6d602
// 地址：0x2d6d602
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d602(void)

{
  char local_11;

  FUN_ram_02d6d518(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d6d142(0);
  }
  return 0;
}
