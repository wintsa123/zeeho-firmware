// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc64a
// 地址：0x2dcc64a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcc64a(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_2,*(code **)(param_1 + 0x10));
  return;
}
