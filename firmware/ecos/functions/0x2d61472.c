// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d613ba、FUN_ram_02d613d4、FUN_ram_02d6111c、FUN_ram_02d61086，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d61472
// 地址：0x2d61472
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61472(undefined4 param_1,int param_2)

{
  int unaff_gp;

  if (param_2 == 0) {
    FUN_ram_02d613ba();
  }
  else {
    FUN_ram_02d613d4();
  }
  FUN_ram_02d6111c();
  if (*(char *)(*(int *)(unaff_gp + -0x1e214) + 0x8001) != '\0') {
    FUN_ram_02d61086();
  }
  return 0;
}
