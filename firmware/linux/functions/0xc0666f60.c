// 功能：根据系统的 TCP 内存与 MSS 计算默认初始接收窗口大小。
// 名称：tcp_default_init_rwnd
// 地址：0xc0666f60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_default_init_rwnd(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_1 < 0x5b5) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = __udivsi3(0x7210,param_1,param_3,0x5b4,param_4);
    if (uVar1 < 2) {
      uVar1 = 2;
    }
  }
  return uVar1;
}
