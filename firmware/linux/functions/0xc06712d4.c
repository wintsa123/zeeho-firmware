// 功能：原始套接字初始化：对非 UDP 直接返回；对协议号为 1 (ICMP?) 的 socket 清零偏移 0x260 处 4 字节的专用字段。
// 名称：raw_init
// 地址：0xc06712d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xe) == 1) {
    __memzero(param_1 + 0x260,4,param_3,1,param_4);
    return 0;
  }
  return 0;
}
