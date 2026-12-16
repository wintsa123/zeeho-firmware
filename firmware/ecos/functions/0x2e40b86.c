// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4006c、FUN_ram_02e3fca6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e40b86
// 地址：0x2e40b86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40b86(void)

{
  int unaff_gp;

  if (*(char *)(unaff_gp + 0xea8) == '\0') {
    return 1;
  }
  FUN_ram_02e4006c();
  FUN_ram_02e3fca6();
  return 0;
}
