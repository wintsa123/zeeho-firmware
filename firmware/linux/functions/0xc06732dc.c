// 功能：比较 IPv4 接收源地址：根据套接字标志判断匹配限制，本地地址相同返回 1，双方非零且不同返回 0，任一方为零时按调用方给出的通配匹配结果返回。
// 名称：ipv4_rcv_saddr_equal
// 地址：0xc06732dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv4_rcv_saddr_equal(int param_1,int param_2,undefined4 param_3)

{
  if ((int)((uint)*(byte *)(param_2 + 0x13) << 0x1a) < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    return 1;
  }
  if (*(int *)(param_2 + 4) != 0 && *(int *)(param_1 + 4) != 0) {
    param_3 = 0;
  }
  return param_3;
}
