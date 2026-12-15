// 功能：为 IPv4 连接套接字填充 sockaddr_in：拷贝本地/对端地址与端口，并把地址族设为 AF_INET。
// 名称：inet_csk_addr2sockaddr
// 地址：0xc065a674
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_addr2sockaddr(undefined4 *param_1,undefined2 *param_2)

{
  *param_2 = 2;
  *(undefined4 *)(param_2 + 2) = *param_1;
  param_2[1] = *(undefined2 *)(param_1 + 3);
  return;
}
