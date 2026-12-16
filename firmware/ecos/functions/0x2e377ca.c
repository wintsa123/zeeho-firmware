// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e377ca
// 地址：0x2e377ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e377ca(uint param_1,undefined4 *param_2)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x800) == 0) {
    return 1;
  }
  if (param_1 < 3) {
    FUN_ram_02e3813e();
    *param_2 = *(undefined4 *)(*(int *)(unaff_gp + 0x800) + param_1 * 0x80 + 4);
    FUN_ram_02e38198(param_1);
    return 0;
  }
  return 1;
}
