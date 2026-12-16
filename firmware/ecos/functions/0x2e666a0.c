// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：FUN_ram_02e666a0
// 地址：0x2e666a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e666a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  return;
}
