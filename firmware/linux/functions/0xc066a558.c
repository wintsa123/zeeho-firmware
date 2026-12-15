// 功能：TCP 写超时错误收尾：递增 TIMEOUT 统计，将套接字错误码置为 ETIMEDOUT，并调用 tcp_done 结束连接。
// 名称：tcp_write_err
// 地址：0xc066a558
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_write_err(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x130);
  if (iVar1 == 0) {
    iVar1 = 0x6e;
  }
  *(int *)(param_1 + 300) = iVar1;
  (**(code **)(param_1 + 0x1b0))();
  tcp_done(param_1);
  _DAT_000000f8 = _DAT_000000f8 + 1;
  return;
}
