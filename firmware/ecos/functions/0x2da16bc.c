// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e339。
// 名称：FUN_ram_02da16bc
// 地址：0x2da16bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da16bc(void)

{
  int unaff_gp;

  if (*(byte *)(unaff_gp + -0x1e339) < 100) {
    *(byte *)(unaff_gp + -0x1e339) = *(byte *)(unaff_gp + -0x1e339) + 1;
  }
  return;
}
