// 功能：关闭 RAWv6 socket：若协议为 RAW 则撤销 IPv6 路由器通告控制，随后公共释放 socket。
// 名称：rawv6_close
// 地址：0xc06aec00
// 组件：Linux
// 反编译器：Ghidra 12.2

void rawv6_close(int param_1)

{
  if (*(short *)(param_1 + 0xe) == 0xff) {
    ip6_ra_control(param_1,0xffffffff);
    sk_common_release(param_1);
    return;
  }
  sk_common_release(param_1);
  return;
}
