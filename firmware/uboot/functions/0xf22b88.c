// 功能：读取 0x9c0078e4 的位 0–12、0x9c0078e8 的位 0–12，依次以半字写入输出指针。
// 名称：FUN_00f22b88
// 地址：0xf22b88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22b88(ushort *param_1,ushort *param_2)

{
  *param_1 = (ushort)_DAT_9c0078e4 & 0x1fff;
  *param_2 = (ushort)_DAT_9c0078e8 & 0x1fff;
  return;
}
