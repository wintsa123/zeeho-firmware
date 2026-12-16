// 功能：根据 0x2000167b 的通信模式选择两种轮询路径，模式 1 进入 0x801dd98。
// 名称：FUN_0801ddcc
// 地址：0x801ddcc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ddcc(void)

{
  if (DAT_2000167b == '\0') {
    if (DAT_20001560 == '\0') {
      FUN_0801dcb4();
    }
    else {
      DAT_2000167b = '\x01';
    }
  }
  else if (DAT_2000167b == '\x01') {
    FUN_0801dd98();
  }
  return;
}
