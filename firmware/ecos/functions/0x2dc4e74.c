// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4b34、FUN_ram_02dc4b18，读写参数对象字段。
// 名称：FUN_ram_02dc4e74
// 地址：0x2dc4e74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4e74(void)

{
  int unaff_gp;

  FUN_ram_02dc4b34();
  *(undefined4 *)(unaff_gp + -0x1fd88) = 3;
  FUN_ram_02dc4b18((undefined1 *)(unaff_gp + 0x1d644));
  *(undefined1 *)(unaff_gp + 0x1d644) = 2;
  *(undefined1 *)(unaff_gp + 0x1d645) = 3;
  *(undefined1 *)(unaff_gp + 0x1d646) = 1;
  return;
}
