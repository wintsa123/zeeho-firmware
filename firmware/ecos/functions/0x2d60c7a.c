// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x3fffffff、0x1e214、0x8018，返回处理结果。
// 名称：FUN_ram_02d60c7a
// 地址：0x2d60c7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60c7a(uint param_1)

{
  int unaff_gp;

  if (param_1 < 0x3fffffff) {
    if (*(uint *)(*(int *)(unaff_gp + -0x1e214) + 0x8018) <= param_1) {
      return 1;
    }
    if (param_1 < *(uint *)(*(int *)(unaff_gp + -0x1e214) + 0x801c)) {
      return 2;
    }
  }
  return 0;
}
