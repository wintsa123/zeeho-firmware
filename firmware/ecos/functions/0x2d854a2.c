// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d854a2
// 地址：0x2d854a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d854a2(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  FUN_ram_02d1b5be(param_1);
  return 0;
}
