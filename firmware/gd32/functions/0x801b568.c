// 功能：RS485 接收回调（表项 0x805becc）。直接转交给 0x80293ec，参数以调用点寄存器为准。
// 名称：FUN_0801b568
// 地址：0x801b568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801b568(void)

{
  FUN_080293ec();
  return;
}
