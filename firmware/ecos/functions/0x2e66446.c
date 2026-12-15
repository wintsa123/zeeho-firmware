// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66446
// 地址：0x2e66446
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66446(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x44) = param_2;
  }
  return;
}
