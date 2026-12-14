// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x63fffa80。
// 名称：FUN_00f05544
// 地址：0xf05544
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f05544(uint param_1)

{
  if (param_1 < 0x20) {
    *(undefined4 *)(param_1 * 4 + -0x63fffa80) = 0;
  }
  return;
}
