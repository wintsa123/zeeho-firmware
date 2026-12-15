// 功能：当 0x20007ef0 不为 1 时把通道和占空比转交给 PWM 更新例程。0x804291c 在盲区提示路径上使用两路输出。
// 名称：FUN_0803b758
// 地址：0x803b758
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b758(uint param_1,uint param_2)

{
  if (DAT_20007ef0 != '\x01') {
    FUN_0803b6d8(param_1,param_2);
  }
  return;
}
