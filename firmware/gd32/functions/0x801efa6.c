// 功能：根据 0x801f2f0 传入的描述符字节 1 配置读卡器收发模式，输入零时经 0x803b5c4 清除寄存器 0x12 的最高位，非零经 0x803b5ac 置位。
// 名称：FUN_0801efa6
// 地址：0x801efa6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801efa6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0803b5c4(0x12,0x80,param_3,param_4,param_4);
  }
  else {
    FUN_0803b5ac(0x12,0x80);
  }
  return;
}
