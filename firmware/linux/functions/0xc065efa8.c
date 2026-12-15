// 功能：释放 TCP 套接字保存的 FASTOPEN 请求缓存。
// 名称：tcp_free_fastopen_req
// 地址：0xc065efa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_free_fastopen_req(int param_1)

{
  if (*(int *)(param_1 + 0x584) != 0) {
    kfree();
    *(undefined4 *)(param_1 + 0x584) = 0;
  }
  return;
}
