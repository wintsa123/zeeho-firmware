// 功能：将调用转交给 device_destroy。
// 名称：mtd_release
// 地址：0xc05a8004
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_release(int param_1)

{
  device_destroy(&DAT_c0822cac,*(int *)(*(int *)(param_1 + 0x4c) + 0x3c) << 1 | 0x5a00001);
  return;
}
