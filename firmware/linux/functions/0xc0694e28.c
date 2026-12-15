// 功能：顺序包 unix 接收：套接字须处于已连接状态(1)，否则返回 -ENOTCONN；已连接时转数据报接收。
// 名称：unix_seqpacket_recvmsg
// 地址：0xc0694e28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_seqpacket_recvmsg(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x12) == '\x01') {
    uVar1 = unix_dgram_recvmsg();
    return uVar1;
  }
  return 0xffffff95;
}
