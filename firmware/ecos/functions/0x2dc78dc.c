// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac0、0xaa8、0xa6a，返回处理结果。
// 名称：FUN_ram_02dc78dc
// 地址：0x2dc78dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02dc78dc(void)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0xac0) == 0) || (*(int *)(unaff_gp + -0xac0) == 3)) {
    return *(undefined1 *)(unaff_gp + -0xaa8);
  }
  return *(undefined1 *)(unaff_gp + -0xa6a);
}
