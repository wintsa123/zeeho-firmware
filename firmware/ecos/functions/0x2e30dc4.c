// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02d2787a，读写参数对象字段。
// 名称：FUN_ram_02e30dc4
// 地址：0x2e30dc4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e30dc4(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1ee14) = 0xffffffff;
  FUN_ram_02d277d6(unaff_gp + -0x209c0);
  FUN_ram_02d2787a(0x31,0);
  return;
}
