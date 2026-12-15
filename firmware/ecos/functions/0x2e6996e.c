// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687c4，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6996e
// 地址：0x2e6996e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6996e(undefined4 param_1,int param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x387c) = 0;
  *(int *)(unaff_gp + 0x3880) = param_2;
  *(undefined4 *)(param_2 + 0x28) = 5;
  *(undefined4 *)(unaff_gp + 0x37ec) = 5;
  while (*(int *)(unaff_gp + -0x1e674) != 0) {
    FUN_ram_02e687c4();
  }
  return;
}
