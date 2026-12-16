// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2b28e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d20af8
// 地址：0x2d20af8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20af8(int param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x6bbc) != 0) {
    FUN_ram_02d2b28e(param_1 != 0);
  }
  *(int *)(unaff_gp + -0x6b90) = param_1;
  return 0;
}
