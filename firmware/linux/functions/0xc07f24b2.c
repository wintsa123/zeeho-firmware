// 功能：为网络命名空间准备 IPv6 路由 sysctl 表：拷贝表模板并把各参数项绑定到 netns 字段，返回表指针。
// 名称：ipv6_route_sysctl_init
// 地址：0xc07f24b2
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_route_sysctl_init(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmemdup(&DAT_c0832938,0x18c,0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1 + 0x2e0;
    puVar1[10] = param_1 + 0x3f4;
    puVar1[0x13] = param_1 + 0x2e4;
    puVar1[0x1c] = param_1 + 0x2e8;
    puVar1[0x52] = param_1 + 0x2e8;
    puVar1[0x25] = param_1 + 0x2ec;
    puVar1[0x2e] = param_1 + 0x2f0;
    puVar1[0x37] = param_1 + 0x2f4;
    puVar1[0x40] = param_1 + 0x2f8;
    puVar1[7] = param_1;
    puVar1[0x49] = param_1 + 0x2fc;
    if (*(undefined **)(param_1 + 0x30) != &DAT_c0808774) {
      *puVar1 = 0;
    }
  }
  return;
}
