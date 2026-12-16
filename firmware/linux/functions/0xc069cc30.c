// 功能：返回 IPv6 链路属性所需空间：设备存在 inet6_dev 时返回 0x244，否则 0。
// 名称：inet6_get_link_af_size
// 地址：0xc069cc30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_get_link_af_size(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x1c4) != 0) {
    uVar1 = 0x244;
  }
  return uVar1;
}
