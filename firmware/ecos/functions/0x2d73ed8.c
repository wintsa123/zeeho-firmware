// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：FUN_ram_02d73ed8
// 地址：0x2d73ed8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73ed8(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x28))(*(undefined4 *)(param_2 + 0x2c),param_2,*(code **)(param_2 + 0x28));
  return;
}
