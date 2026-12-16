// 功能：打开以太网接口：若链路已连接则调用 eth_start 启动收发，并在关中断下调用 port_usb 的 open 回调，返回 0。
// 名称：eth_open
// 地址：0xc0615d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_open(int param_1)

{
  code *pcVar1;

  printk(&DAT_c0777e40,*(undefined4 *)(param_1 + 0x484),"eth_open");
  if (-1 < *(int *)(*(int *)(param_1 + 0x484) + 0x30) << 0x1d) {
    eth_start(param_1 + 0x480,0x24000c0);
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x480) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x480) + 0x98), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  enableIRQinterrupts();
  return 0;
}
