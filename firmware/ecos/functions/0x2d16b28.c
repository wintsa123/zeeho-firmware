// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ac78、0x1ac7c，返回处理结果。
// 名称：FUN_ram_02d16b28
// 地址：0x2d16b28
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16b28(int param_1)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x1ac78) == 0) && (*(int *)(unaff_gp + -0x1ac7c) == 0)) {
    *(int *)(unaff_gp + -0x1ac78) = param_1;
    *(int *)(unaff_gp + -0x1ac7c) = param_1;
  }
  else {
    *(int *)(*(int *)(unaff_gp + -0x1ac7c) + 0xc) = param_1;
    *(int *)(unaff_gp + -0x1ac7c) = param_1;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 0;
}
