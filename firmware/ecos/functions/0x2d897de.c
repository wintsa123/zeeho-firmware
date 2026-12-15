// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8967e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d897de
// 地址：0x2d897de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d897de(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  *param_1 = 0;
  iVar1 = FUN_ram_02d8967e();
  if ((iVar1 == 0) || (iVar1 = *(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8), iVar1 == 0)) {
    return 0;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x60);
  return 1;
}
