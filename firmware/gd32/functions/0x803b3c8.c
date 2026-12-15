// 功能：设置四组计时通道之一的累计秒数，返回编号是否越界。
// 名称：FUN_0803b3c8
// 地址：0x803b3c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803b3c8(uint param_1,undefined4 param_2)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009a5c) = param_2;
  }
  return param_1 >= 4;
}
