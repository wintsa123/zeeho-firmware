// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c950，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e3e252
// 地址：0x2e3e252
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3e252(void)

{
  int unaff_gp;

  if (*(char *)(unaff_gp + 0xa2d) == '\0') {
    *(undefined4 *)(unaff_gp + 0xb4c) = 1;
  }
  else {
    FUN_ram_02e3c950(0,0,0);
  }
  if (*(char *)(unaff_gp + 0xa45) == '\0') {
    *(undefined4 *)(unaff_gp + 0xb64) = 1;
  }
  else {
    FUN_ram_02e3c950(1,0,0);
  }
  return 0;
}
