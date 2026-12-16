// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0xfffffffd、0x801c，返回处理结果。
// 名称：FUN_ram_02d613ba
// 地址：0x2d613ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d613ba(undefined4 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) == 0) {
    return 0xfffffffd;
  }
  *param_1 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e214) + 0x801c);
  return 0;
}
