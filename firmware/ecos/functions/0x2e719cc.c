// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e73cd8、FUN_ram_02e71ace、FUN_ram_02e73ccc、FUN_ram_02e71a12、FUN_ram_02e68f4a，返回处理结果。
// 名称：FUN_ram_02e719cc
// 地址：0x2e719cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e719cc(undefined4 param_1)

{
  int unaff_gp;
  char *local_30;
  undefined4 local_2c;

  FUN_ram_02e73cd8();
  FUN_ram_02e71ace(0);
  FUN_ram_02e73ccc(param_1);
  local_30 = "";
  local_2c = 0;
  FUN_ram_02e71a12(1,&local_30);
  FUN_ram_02e719cc();
  FUN_ram_02e68f4a(*(undefined4 *)(unaff_gp + 0x3880));
  return 0;
}
