// 功能：初始化 64 字节任务栈帧，填入 xPSR、入口、任务返回处理地址和首个参数，低 32 字节留给 r4 至 r11。0x803e2ee 直接调用此入口。
// 名称：FUN_0803d628
// 地址：0x803d628
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803d628(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + -4) = 0x1000000;
  *(uint *)(param_1 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(param_1 + -0xc) = 0x803d5c9;
  *(undefined4 *)(param_1 + -0x20) = param_3;
  return param_1 + -0x40;
}
