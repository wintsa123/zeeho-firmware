// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f848、0x1f840。
// 名称：FUN_ram_02e1c93c
// 地址：0x2e1c93c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c93c(int param_1)

{
  int unaff_gp;

  *(longlong *)(unaff_gp + 0x1f848) = (longlong)param_1 * 0x5a + *(longlong *)(unaff_gp + 0x1f840);
  return;
}
