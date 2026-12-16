// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db54c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1e478
// 地址：0x2d1e478
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e478(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x6bc0) == 0) || (*(int *)(param_1 + 8) != 0x1234)) {
    uVar1 = FUN_ram_02db54c8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x1e2c4) = *(undefined4 *)(param_1 + 0x14);
  }
  return 0;
}
