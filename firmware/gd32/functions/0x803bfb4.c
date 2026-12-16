// 功能：检查全局模式和输出编号，按条件调用 GPIO 逻辑通道分派例程。
// 名称：FUN_0803bfb4
// 地址：0x803bfb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803bfb4(uint param_1)

{
  if ((DAT_20007ef0 != '\x01') || (0x15 < param_1)) {
    FUN_0803bd38();
  }
  return;
}
