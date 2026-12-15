// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d76026，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d76528
// 地址：0x2d76528
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76528(uint *param_1)

{
  int iVar1;

  if (1 < *param_1) {
    return 0xfffffffc;
  }
  if ((*param_1 == 1) && (iVar1 = FUN_ram_02d76026(), iVar1 != 0)) {
    return 0xfffffff5;
  }
  if (1 < param_1[1]) {
    return 0xffffffee;
  }
  if (param_1[2] < 0xf) {
    return 0;
  }
  return 0xfffffff0;
}
