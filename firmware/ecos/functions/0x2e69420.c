// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x22550、0x22230、0x21f10。
// 名称：FUN_ram_02e69420
// 地址：0x2e69420
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69420(int *param_1)

{
  int unaff_gp;

  if (param_1[2] == *(int *)(unaff_gp + -0x22550 + *param_1 * 4)) {
    *(code **)(unaff_gp + -0x22550 + *param_1 * 4) = FUN_ram_02e67e20;
    *(undefined4 *)(unaff_gp + -0x22230 + *param_1 * 4) = 0;
    *(undefined4 *)(unaff_gp + -0x21f10 + *param_1 * 4) = 0;
  }
  return;
}
