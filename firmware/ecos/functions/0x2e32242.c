// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed82、0x1ed81。
// 名称：FUN_ram_02e32242
// 地址：0x2e32242
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32242(undefined1 *param_1,undefined1 *param_2)

{
  int unaff_gp;

  *param_1 = *(undefined1 *)(unaff_gp + -0x1ed82);
  *param_2 = *(undefined1 *)(unaff_gp + -0x1ed81);
  return;
}
