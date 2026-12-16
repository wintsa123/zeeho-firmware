// 功能：计算 IPv4 路由默认通告 MSS（advmss）：取 dst metrics 的 advmss，未设置时用输出设备 MTU 减 40 字节并限制在 [0x100, 0xffd7] 范围内返回。
// 名称：ipv4_default_advmss
// 地址：0xc06505a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv4_default_advmss(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 0x1c);
  if (uVar1 == 0) {
    uVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x150) - 0x28;
    if (uVar1 < 0x100) {
      uVar1 = 0x100;
    }
    if (0xffd6 < uVar1) {
      uVar1 = 0xffd7;
    }
  }
  return uVar1;
}
