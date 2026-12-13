// 功能：功能未能确认；可见对 DAT_00f72c1c 执行掩码为 1 的按位异或操作。
// 名称：FUN_00f1c740
// 地址：0xf1c740
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1c740(void)

{
  DAT_00f72c1c = DAT_00f72c1c ^ 1;
  return;
}
