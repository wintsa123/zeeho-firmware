// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a84、0x2afc，返回处理结果。
// 名称：FUN_ram_02d28e84
// 地址：0x2d28e84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28e84(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a84) == 1) {
    return *(undefined4 *)(unaff_gp + -0x2afc);
  }
  return 0;
}
