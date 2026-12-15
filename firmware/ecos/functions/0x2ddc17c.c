// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2e0，返回处理结果。
// 名称：FUN_ram_02ddc17c
// 地址：0x2ddc17c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc17c(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x2e0) = 0x2f;
  return 0xf;
}
